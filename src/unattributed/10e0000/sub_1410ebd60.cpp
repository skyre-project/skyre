// name: hkpCompressedMeshShapeBuilder::MappingTree::DeletingDtor  // src: GUESS (confidence: medium) (destroys the two child trees, then frees 0x20 bytes; the shape builder deletes its mapping tree so)
// sub_1410ebd60: flag-driven post-process of object a1 (TLS-vtable dispatch or sub_141177a80), returns a1
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410ebd60_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ebd60_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410ebd60_tlsData) == 0x60, "Struct_1410ebd60_tlsData layout");
}

namespace {
struct Struct_1410ebd60_self;
}

namespace {
// Struct_1410ebd60_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be MappingTree (confidence: medium), field names from there)
struct Struct_1410ebd60_self {
    void* triangles;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    Struct_1410ebd60_self* left;       // 10
    Struct_1410ebd60_self* right;       // 18
};
static_assert(sizeof(Struct_1410ebd60_self) == 0x20, "Struct_1410ebd60_self layout");
}
extern "C" void UhkContainerHeapAllocator_FreeBuffer(void* p);  // 1410eb920
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_1410ebd60(Struct_1410ebd60_self* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (high) */) {
    UhkContainerHeapAllocator_FreeBuffer(self);  // src: GUESS (low)
    // flags bit 0 selects the release path; bit 2 picks the direct sized free
    if ((flags & 1) != 0) {
        if ((flags & 4) != 0) {
            crt_global_delete(self, 0x20);
        } else if (self) {
            hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) thread-local context block
            void* handler = tlsData->heap;  // src: GUESS (low) vtable-dispatched sink
            ((hkMemoryAllocator*)handler)->blockFree(self, 0x20);
            return self;  // src: GUESS (low)
        }
    }
    return self;  // src: GUESS (low)
}
