// name: hkArray<hkStringPtr>::`scalar deleting destructor'  // src: GUESS (confidence: high) (destroys the strings, frees the block and, with bit 0 of the flags, the array object itself)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a pooled array: releases elements, frees storage, resets header, optionally runs a TLS-based dtor path.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b1d3b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140b1d3b0_a1 {
    long long data;                    // 00
    int size;                          // 08
    int capacityAndFlags;                          // 0C
};
static_assert(sizeof(Struct_140b1d3b0_a1) == 0x10, "Struct_140b1d3b0_a1 layout");
}

extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

extern "C" long long* sub_140b1d3b0(Struct_140b1d3b0_a1* self, char flags) {
    int remaining = self->size - 1;
    if (remaining >= 0) {
        char* cursor = (char*)&((unsigned long long*)self->data)[remaining];
        do {
            hkStringPtr_dtor(cursor);
            cursor -= 8;
            --remaining;
        } while (remaining >= 0);
    }
    int unk0C = self->capacityAndFlags;
    self->size = 0;
    if (unk0C >= 0) {
        char* obj = hkContainerHeapAllocator_s_alloc;
        void** vt = *(void***)obj;
        ((void (*)(void*, void*, unsigned))vt[4])(obj, (void*)self->data, (unsigned)(unk0C & 0x3fffffff) << 3);
    }
    self->data = 0;
    self->capacityAndFlags = 0x80000000u;
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* obj = tv->heap;
            void** vt = *(void***)obj;
            ((void (*)(void*, long long*, int))vt[2])(obj, (long long*)self, 16);
            return (long long*)self;
        }
        ((void (*)(long long*, int))crt_global_delete)((long long*)self, 16);
    }
    return (long long*)self;
}
