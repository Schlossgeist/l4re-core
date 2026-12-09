#pragma once
/**
 * \file
 * \brief   Auxiliary definitions
 */
/*
 * (c) 2008-2009 Adam Lackorzynski <adam@os.inf.tu-dresden.de>,
 *               Alexander Warg <warg@os.inf.tu-dresden.de>,
 *               Björn Döbel <doebel@os.inf.tu-dresden.de>
 *     economic rights: Technische Universität Dresden (Germany)
 *
 * License: see LICENSE.spdx (in this directory or the directories above)
 */

#include <l4/sys/types.h>

/**
 * \defgroup api_l4aux Auxiliary data
 * \ingroup api_l4re
 * \internal
 */

/**
 * \brief Flags for program loading
 * \ingroup api_l4aux
 * \internal
 */
enum l4re_aux_ldr_flags_t
{
  L4RE_AUX_LDR_FLAG_EAGER_MAP    = 0x1,
  L4RE_AUX_LDR_FLAG_ALL_SEGS_COW = 0x2,
  L4RE_AUX_LDR_FLAG_PINNED_SEGS  = 0x4,

  /*
   * MPU residency classes of the regions of the program on NoMMU systems: a
   * field of two bits each for the text segments (non-writable), the data
   * segments (writable) and the stack, see l4re_aux_ldr_mpu_t.
   */
  L4RE_AUX_LDR_FLAG_MPU_TEXT_SHIFT  = 3,
  L4RE_AUX_LDR_FLAG_MPU_DATA_SHIFT  = 5,
  L4RE_AUX_LDR_FLAG_MPU_STACK_SHIFT = 7,
};

/**
 * \brief MPU residency classes in the loader flags, see
 *        L4Re::Rm::F::Mpu_residency_mask
 * \ingroup api_l4aux
 * \internal
 */
enum l4re_aux_ldr_mpu_t
{
  L4RE_AUX_LDR_MPU_DEFAULT = 0, /**< Keep the default class */
  L4RE_AUX_LDR_MPU_LOW     = 1, /**< Residency class low */
  L4RE_AUX_LDR_MPU_HIGH    = 2, /**< Residency class high */
  L4RE_AUX_LDR_MPU_PINNED  = 3, /**< Pin the regions */
  L4RE_AUX_LDR_MPU_MASK    = 3, /**< Mask of a field */
};

/**
 * \brief Auxiliary descriptor
 * \ingroup api_l4aux
 * \internal
 */
typedef struct l4re_aux_t
{
  char const *    binary;    /**< Binary name */
  l4_cap_idx_t    kip_ds;    /**< Data space of the KIP */
  l4_umword_t     dbg_lvl;   /**< Debug levels for l4re */
  l4_umword_t     ldr_flags; /**< Flags for l4re, see \a l4re_aux_ldr_flags_t */
  l4_addr_t       ldr_base;  /**< Load offset of executable */
} l4re_aux_t;

