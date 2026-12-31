// name: BSByteBuffer::ReplaceData  // src: GUESS (confidence: low) (frees the old buffer at +0x160, allocates size bytes via MemoryManager, copies src, stores size at +)
// Replaces the buffer at this+0x160 with a new allocation of a3 bytes, copies a2 into it, and records the size at +0x184.
#include "types/MemoryManager.h"
#include <windows.h>
#include <stddef.h>

// Opaque_14159ad80_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159ad80_buf;

// Opaque_14159ad80_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159ad80_src;

namespace {
// Struct_14159ad80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159ad80_self {
    unsigned char _pad_0[0x160];
    void* buffer;  // 160  src: GUESS (medium)
    unsigned char _pad_168[0x1C];
    unsigned int size;  // 184  src: GUESS (low)
};
static_assert(sizeof(Struct_14159ad80_self) == 0x188, "Struct_14159ad80_self layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240


extern "C" void sub_14159ad80(Struct_14159ad80_self* self /* src: GUESS (medium) */, const Opaque_14159ad80_src* src /* src: GUESS (high) */, unsigned int size /* src: GUESS (high) */) {
    try {
        if (src) {
            size_t byteCount = size;  // src: GUESS (medium)
            if (size) {
                Opaque_14159ad80_buf* newBuf = (Opaque_14159ad80_buf*)MemoryManager::Instance().Allocate(byteCount, 0, 0);  // src: GUESS (medium)
                Opaque_14159ad80_buf* oldBuf = (Opaque_14159ad80_buf*)self->buffer;  // src: GUESS (medium)
                self->buffer = newBuf;
                if (oldBuf) {
                    MemoryManager::Instance().Deallocate(oldBuf, 0);
                }
                Opaque_14159ad80_buf* buf = (Opaque_14159ad80_buf*)self->buffer;  // src: GUESS (medium)
                if (buf) {
                    crt_memcpy_s_0c240(buf, byteCount, src, byteCount);
                    self->size = size;
                }
            }
        }
    } catch (...) {
        throw;
    }
}
