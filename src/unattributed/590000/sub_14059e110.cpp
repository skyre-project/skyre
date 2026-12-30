// name: CreateImage  // src: GUESS (confidence: medium) (Allocates width, height and four-byte pixels, copied when given; the blurred picture maker builds its images so)
// sub_14059e110: allocate {w,h,data} header with rand()-filled (or copied) 4*w*h byte buffer
#include "types/MemoryManager.h"
#include "skd_ints.h"

// Opaque_14059e110_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14059e110_buffer;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_14059e110_header: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059e110_header {
    int width;                          // 00  src: GUESS (medium)
    int height;                          // 04  src: GUESS (medium)
    void* buffer;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14059e110_header) == 0x10, "Struct_14059e110_header layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" __declspec(dllimport) int rand(void);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* sub_14059e110(int w /* src: GUESS (medium) */, int h /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14059e110_header* header = (Struct_14059e110_header*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) header block
    s64 i = 0;  // src: GUESS (medium) byte index for fill loop
    if (header) {
        header->buffer = 0;
        header->width = w;
        header->height = h;
        int size = 4 * h * w;  // src: GUESS (medium) byte count, 4 bytes per pixel
        if (size > 0) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            header->buffer = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)(long long)size, 0, 0);  // src: GUESS (low)
            if (size > 0LL) {
                do {
                    *((char*)header->buffer + i) = rand();
                    ++i;
                } while (i < size);
            }
        }
    } else {
        header = 0;
    }
    if (src) {
        Opaque_14059e110_buffer* buffer = (Opaque_14059e110_buffer*)header->buffer;  // src: GUESS (medium) pixel data pointer
        if (buffer)
            crt_memcpy(buffer, src, (unsigned long long)(long long)(4 * h * w));
    }
    return header;  // src: GUESS (low)
}
