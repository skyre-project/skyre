// name: BSString::Assign  // src: GUESS (confidence: medium) (frees old buffer at self+0x60, allocates count bytes, copies src, stores size at +0x68)
// Replaces the heap buffer at self+0x60 with a fresh copy of src (n bytes), recording size at self+0x68.
#include "types/Struct_1405ff910.h"
#include <stddef.h>
#include "types/MemoryManager.h"

// Opaque_1405ff910_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ff910_src;


#include <stdint.h>
#include "free_global_block.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst /* src: GUESS (high) */, unsigned long long dstSize /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, unsigned long long count /* src: GUESS (high) */);  // 14010c240

extern "C" void sub_1405ff910(Struct_1405ff910* self /* src: GUESS (medium) */, const Opaque_1405ff910_src* src /* src: GUESS (medium) */, size_t count /* src: GUESS (high) */) {
    char* heapBuf = (char*)self->buffer;  // src: GUESS (medium)
    if (heapBuf) {
        FreeGameBlock(heapBuf);
        self->buffer = 0;
    }
    if (count) {
        void* newBuf = MemoryManager::Instance().Allocate(count, 0, false);  // src: GUESS (medium)
        self->buffer = newBuf;
        crt_memcpy_s_0c240(newBuf, count, src, count);
        self->unk68 = count;
    }
}
