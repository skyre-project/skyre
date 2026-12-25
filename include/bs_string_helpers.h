// bs_string_helpers.h -- BSString-style {char* data; u16 len; u16 cap} helpers used by several h8 TUs.
// The inline length / Set / Append shapes mirror what retail's BSString methods compile to.
#pragma once
#include "mem_tag_aligned_stl_free.h"

struct BSStr { char* data; unsigned short len; unsigned short cap; };

extern "C" {
void  MemoryManager_Deallocate_de6a0(void* mm, void* p, int);                                      // MemoryManager::Free
void  crt_memmove_s_0c1d0(void* dst, unsigned dstsz, const void* src, unsigned long long cnt);    // memcpy_s-like
void  crt_memcpy_s_0c240(void* dst, unsigned long long dstsz, const void* src, unsigned long long cnt);    // memmove_s-like
void  BSString_Set_0d710(BSStr* s, const void* src, unsigned n);                       // BSString::Realloc / Set(src, n)
}

// "len == 0xffff means unknown: rescan" length. The data pointer is reloaded every iteration
// (a char* store can alias it).
static __forceinline unsigned long long BSLen(BSStr* s) {
    if (s->len == 0xffff) {
        unsigned long long n = (unsigned long long)-1;
        do { n++; } while (s->data[n] != 0);
        return n;
    }
    return s->len;
}

static __forceinline void MMFree(void* p) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
}

extern "C" const char DAT_141b58020[];   // "" (shared empty literal)

// BSString::Set("") as retail inlines it: make sure a 1-byte buffer exists, copy the empty string
// in (overlap-aware), terminate, publish the length, release the old buffer if it was replaced.
static __forceinline void BSClear(BSStr* str) {
    unsigned n = 0;
    char* old = str->data;
    unsigned short cap = str->cap;
    char* p = old;
    if (cap == 0) {
        p = (char*)MMAlloc(1);
        str->data = p;
        bool ok = p != 0;
        cap = ok;
        str->cap = cap;
        if (!ok) n = 0xffffffff;
    }
    if (p != 0) {
        if (cap == 0) {
            str->len = 0;
        } else {
            if (p > DAT_141b58020 && p <= DAT_141b58020 + n) {
                crt_memmove_s_0c1d0(p, cap, DAT_141b58020, n);
            } else if (p != DAT_141b58020) {
                crt_memcpy_s_0c240(p, cap, DAT_141b58020, n);
            }
            str->data[n] = 0;
            str->len = n < 0x10000 ? (unsigned short)n : 0xffff;
            p = str->data;
        }
        if (old != p && old != 0)
            MMFree(old);
    }
}
