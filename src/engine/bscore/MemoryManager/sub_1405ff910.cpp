// name: BSString::Assign  // src: GUESS (confidence: medium) (frees old buffer at self+0x60, allocates count bytes, copies src, stores size at +0x68)
// Replaces the heap buffer at self+0x60 with a fresh copy of src (n bytes), recording size at self+0x68.
#include "types/Struct_1405ff910.h"
#include <stddef.h>
#include "types/MemoryManager.h"

// Opaque_1405ff910_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ff910_src;

extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst /* src: GUESS (high) */, unsigned long long dstSize /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, unsigned long long count /* src: GUESS (high) */);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void sub_1405ff910(Struct_1405ff910* self /* src: GUESS (medium) */, const Opaque_1405ff910_src* src /* src: GUESS (medium) */, size_t count /* src: GUESS (high) */) {
    char* heapBuf = (char*)self->unk60;  // src: GUESS (medium)
    if (heapBuf) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(heapBuf, false);
        self->unk60 = 0;
    }
    if (count) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* newBuf = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, count, 0, false);  // src: GUESS (medium)
        self->unk60 = newBuf;
        crt_memcpy_s_0c240(newBuf, count, src, count);
        self->unk68 = count;
    }
}
