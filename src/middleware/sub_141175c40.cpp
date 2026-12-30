// name: BSResource_AllocateStream_Tagged  // src: GUESS (confidence: low) (Refcounted lookup/allocate under TLS tag 0x47 with vtable update; returns saved TLS word)
// locals: src: GUESS (confidence: medium) (named from their use)
// Refcounted lookup/allocate under TLS tag 0x47 with vtable update; returns saved TLS word.
#include "types/BSResourceLoadContext.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" int* ScaleformFile_GetDefaultFile();  // 141177190

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_141175c40(BSResourceLoadContext* resourceLoadContext, volatile int** streamPtr /* src: GUESS (medium) */, unsigned long long unusedArg /* src: GUESS (low) */, void** src /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    unsigned* tagSlot = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
    TagScope t(tagSlot, 0x47);
    unsigned long long saved = 0;
    int* block = ScaleformFile_GetDefaultFile();
    volatile int* stream = *streamPtr;
    _m_prefetchw(stream + 4);
    int oldFlags;
    do {
        oldFlags = stream[4];
    } while (oldFlags != _InterlockedCompareExchange((volatile long*)(stream + 4), oldFlags | 8, oldFlags));
    if (!(*(int (**)(volatile int*))(*(char**)stream + 8))(stream)) {
        saved = 0;
        unsigned byteCount = ((unsigned*)*streamPtr)[2];
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* r = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, (unsigned long long)byteCount + 0x10, 0, 0);
        block = (int*)r;
        if (r) {
            *(unsigned*)r = byteCount;
            BSFixedString_ctor_b1040((void**)r + 1, src);
        } else {
            block = nullptr;
        }
        int* heldStream = nullptr;
        if (block && *block)
            heldStream = block + 4;
        volatile int* failedStream = *streamPtr;
        if (!(failedStream[4] & 1)) {
            (*(void (**)(volatile int*, int*, unsigned long long, void*))(*(char**)failedStream + 0x30))(failedStream, heldStream, byteCount, &saved);
            failedStream = *streamPtr;
        }
        _m_prefetchw(failedStream + 4);
        int currentFlags;
        do {
            currentFlags = failedStream[4];
        } while (currentFlags != _InterlockedCompareExchange((volatile long*)(failedStream + 4), currentFlags & 0xFFFFFFF1, currentFlags));
        (*(void (**)(volatile int*))(*(char**)failedStream + 0x10))(failedStream);
        *(unsigned*)block = saved;
    }
    out[5] = block;
    return t.old;
}
