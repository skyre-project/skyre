// name: hkLocalArray<hkStringPtr>::~hkLocalArray  // src: GUESS (confidence: high) (destroys the strings, gives the block back to the thread's hkLifoAllocator, then destroys the array part)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a pointer array: releases elements, recycles the TLS-bucket buffer or frees the heap block, resets the header.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_HeadReset_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HeadReset_self {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
}

namespace {
// Struct_140bd8d80_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd8d80_unk00_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140bd8d80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8d80_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int capacity;                          // 0C  src: GUESS (low)
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bd8d80_a1) == 0x20, "Struct_140bd8d80_a1 layout");
}

namespace {
// Struct_140bd8d80_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8d80_tls {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140bd8d80_tls) == 0x30, "Struct_140bd8d80_tls layout");
}

extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkLifoAllocator_slowBlockFree(void* tls, void* base, int size);  // 140aa3430
extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1420bce08[];

namespace {
struct HeadReset {
    char* self;
    __forceinline ~HeadReset() {
        *(char**)self = 0;
        ((Struct_HeadReset_self*)self)->unk0C = 0x80000000u;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bd8d80(Struct_140bd8d80_a1* self) {
    HeadReset g = {(char*)self};
    char* unk10 = (char*)self->unk10;
    char* unk00 = (char*)self->unk00;
    if (unk10 == unk00) {
        int remaining = self->unk08 - 1;
        if (remaining >= 0) {
            char* cursor = (char*)&((Struct_140bd8d80_unk00_el*)unk00)[remaining];
            do {
                hkStringPtr_dtor(cursor);
                cursor -= 8;
                --remaining;
            } while (remaining >= 0);
            unk10 = (char*)self->unk10;
        }
        self->unk08 = 0;
    }
    int unk18 = self->unk18;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (8 * unk18 + 0x7F) & -128;
    int size = (alignedSize + 0xF) & -16;
    if (alignedSize > tls->stack.slabSize ||
        unk10 + size != (char*)tls->stack.cur ||
        (char*)tls->stack.firstNonLifoEnd == unk10) {
        hkLifoAllocator_slowBlockFree(tls, unk10, size);
    } else {
        tls->stack.cur = unk10;
    }
    int lastIndex = self->unk08 - 1;
    if (lastIndex >= 0) {
        char* cursor = (char*)&((unsigned long long*)self->unk00)[lastIndex];
        do {
            hkStringPtr_dtor(cursor);
            cursor -= 8;
            --lastIndex;
        } while (lastIndex >= 0);
    }
    self->unk08 = 0;
    long long result = (long long)tls;
    int cap = self->capacity;
    if (cap >= 0) {
        result = ((long long (*)(hkMemoryAllocator*, void*, int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk00, 8 * (cap & 0x3FFFFFFF));
    }
    return result;
}
