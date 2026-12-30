// name: hkMemoryTrack::clear  // src: HAVOK_SDK (between matched neighbours of the same object 0.676; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMemoryTrack::clear(void))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1420bce08[];

namespace {
struct Buf {
    unsigned int tag;                   // +0x00
    unsigned int copy;                  // +0x04
    void* zero8;                        // +0x08
    void** arr;                         // +0x10
    int count;                          // +0x18
    unsigned int cap;                   // +0x1c
};

}  // namespace
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140ab60b0(Buf* track /* src: GUESS (low) */) {
    int i = 0;
    if (track->count > 0) {
        long long off = 0;
        do {
            unsigned int v4 = track->tag;
            char* block = (char*)(*(void**)((char*)track->arr + off));
            hkMemoryRouter* val = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = val->heap;
            obj->blockFree(block, v4);
            ++i;
            off += 8;
        } while (i < track->count);
    }
    int capacity = track->cap;
    track->count = 0;
    if (capacity >= 0) {
        hkMemoryAllocator* g = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)g)->bufFree)(g, track->arr, 8 * (capacity & 0x3fffffff));
    }
    track->arr = 0;
    track->cap = 0x80000000u;
    unsigned int result = track->tag;
    track->copy = result;
    track->zero8 = 0;
    return result;
}
