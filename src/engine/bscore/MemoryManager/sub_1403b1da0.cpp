// name: SetKeyAndReallocBuffer  // src: GUESS (confidence: low) (stores key, counts non-empty slots, frees and reallocates n*4 bytes, then memsets)
#include "types/MemoryManager.h"
#include "types/Struct_1403b07c0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "skd_ints.h"

// Opaque_1403b1da0_np: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_1403b1da0_np;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14209a6d0[];
extern "C" void* DAT_14209c3c0[];

namespace {
struct Scope {
    ~Scope() {}
};
}

// Store 16-bit key, count non-empty slots, reset/reallocate 4-byte-per-entry buffer and zero it.
extern "C" void* sub_1403b1da0(Struct_1403b07c0* self, unsigned short key /* src: GUESS (medium) */) {
    Scope s;
    self->type = key;
    int cnt = 0;  // src: GUESS (medium)
    u64 i = 0;  // src: GUESS (medium)
    char** slot = (char**)g_pszStart + g_SetKeyAndReallocBuffer_data[0xA * (unsigned char)key];  // src: GUESS (medium)
    do {
        if (!**slot)
            break;
        ++cnt;
        ++i;
        slot += 10;
    } while (i < 5);
    self->frameCount = cnt;
    Opaque_1403b1da0_np* p = (Opaque_1403b1da0_np*)self->times;  // src: GUESS (medium)
    if (p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, 0);
    }
    int n = self->frameCount;  // src: GUESS (medium)
    if (n) {
        u64 hi;  // src: GUESS (low)
        unsigned long long lo = _umul128(n, 4ULL, &hi);  // src: GUESS (low)
        u64 sz = hi ? ~0ULL : lo;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1403b1da0_np* np = (Opaque_1403b1da0_np*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);  // src: GUESS (medium)
        self->times = np;
        return crt_memset(np, 0, (unsigned long long)(self->frameCount) * 4ULL);
    }
    self->times = 0;
    return 0;
}
