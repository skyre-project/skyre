// pex4_common.h -- shared externs for the pex4 (compiled-Papyrus loader: states/functions/table inserts) reconstructions.
#pragma once
#include <intrin.h>
extern "C" void  BSFixedString_Release(void*);  // 140eb1100: ~BSFixedString
extern "C" void  BSFixedString_ctor_b1040(void*, void*);  // 140eb1040: BSFixedString copy-construct (dst, src*)
extern "C" void  BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0: BSFixedString assign (dst, src*)
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0: empty BSFixedString singleton
extern "C" void  BSCRC32_CRC_8Bytes(unsigned*, unsigned long long);  // 140ce25f0: hash of a pooled-string handle
extern "C" void  ScrapHeap_Deallocate(void*, void*);  // 140cdfc60: heap free (heap, ptr)
extern "C" void* ScrapHeap_Allocate(void*, unsigned long long, int);  // 140cdf660: heap alloc (heap, size, align)
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MemoryManager lazy init
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(void*, int);  // 140cdd7e0: MemoryManager: get heap
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int   DAT_14369ac98;
