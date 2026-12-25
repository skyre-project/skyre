// name: hkArray<hkTwoStringPtrsAndRef>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (destroys the 0x18-byte elements, frees the block and, with bit 0 of the flags, the array object itself)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears and frees an Arr-like container (24-byte elements, pooled buffer), then releases the buffer via flag-selected path.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

struct RefObj;

namespace {
struct Arr {
    void* data;
    int count;
    int cap;
};
}  // namespace

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p, void* a2, void* a3);  // 140aa77d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

extern "C" Arr* sub_140b2f2e0(Arr* self, char flags, void* unusedArg /* src: GUESS (low) */) {
    (void)unusedArg;
    long long lastIndex = (long long)self->count - 1;
    long long remaining = lastIndex;
    if (lastIndex >= 0) {
        long long* cursor = (long long*)(&((unsigned long long*)self->data)[(lastIndex + 2 * (lastIndex + 1))]);
        do {
            if (*cursor)
                hkReferencedObject_RemoveReference((RefObj*)*cursor);
            *cursor = 0;
            ((void (*)(void*))hkStringPtr_dtor)(cursor - 1);
            ((void (*)(void*))hkStringPtr_dtor)(cursor - 2);
            cursor -= 3;
            --remaining;
        } while (remaining >= 0);
    }
    int cap = self->cap;
    self->count = 0;
    if (cap >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->data, 0x18u * ((unsigned)cap & 0x3fffffffu));
    }
    self->data = 0;
    self->cap = 0x80000000;
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = (hkMemoryAllocator*)(void*)tv->heap;
            obj->blockFree(self, 0x10);
            return self;
        }
        ((void (*)(Arr*, int))crt_global_delete)(self, 0x10);
    }
    return self;
}
