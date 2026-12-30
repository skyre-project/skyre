// name: `anonymous namespace'::Writer::~Writer_Base  // src: GUESS (confidence: high) (destructor body: called only by `anonymous namespace'::Writer::~Writer; frees its arrays and ends in the base class's part)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6acb0: iterate a1->array (count a1->+0x20) doing per-entry TLS-object dispatch, then free/reset the array and tail-call sub_140c6baa0.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c6acb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6acb0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
    int unk20;                          // 20
    int unk24;                          // 24
};
static_assert(sizeof(Struct_140c6acb0_a1) == 0x28, "Struct_140c6acb0_a1 layout");
}

extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void hkRefPtr_Release(void*);  // 140c5aa10
extern "C" long long hkMapBase_clearAndDeallocate_6baa0(void*, void*);  // 140c6baa0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c6acb0(Struct_140c6acb0_a1* self) {
    int index = 0;
    if (self->unk20 > 0) {
        long long offset = 0;
        do {
            char* unk18 = (char*)self->unk18;
            void* slotPtr = *(void**)(unk18 + offset);
            if (slotPtr) {
                hkRefPtr_Release(*(void**)((char*)self->unk18 + offset));
                hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* obj = Value->heap;
                obj->blockFree(slotPtr, 8);
            }
            ++index;
            offset += 8;
        } while (index < self->unk20);
    }
    int unk24 = self->unk24;
    self->unk20 = 0;
    if (unk24 >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerTempAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc, self->unk18,
                                                                                                                                          (unk24 & 0x3fffffff) * 8);
    }
    self->unk18 = 0;
    self->unk24 = 0x80000000;
    return hkMapBase_clearAndDeallocate_6baa0(&self->unk08, hkContainerHeapAllocator_s_alloc);
}
