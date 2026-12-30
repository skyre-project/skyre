// name: LoadOrder::dtor_deleting  // src: COMMUNITY (CrashLogger; the code agrees: writes LoadOrder vtable, destroys members, frees 0xC8)
// locals: src: GUESS (confidence: medium) (named from their use)
// LoadOrder-style teardown: resets vtable, frees entry array at +0xb0, releases +0x78, optional free (flags&1).
#include "polymorphic_object.h"
#include "types/UI_element.h"
#include "types/LoadOrder.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401330c0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401330c0_v4 {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401330c0_v4) == 0x10, "Struct_1401330c0_v4 layout");
}
extern "C" char DAT_141b5a138[];
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void ReleaseEntryArray_0bf00(void* p);  // 14010bf00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0

extern "C" void* sub_1401330c0(LoadOrder* self, char flags) {
    *(void**)self = (void*)LoadOrder_vftable;
    Sizing_mpSizer_DeleteAllChildren((char*)self->bottomBar);
    Struct_1401330c0_v4* entries = (Struct_1401330c0_v4*)(*(void**)&self->unkB0);
    if (entries) {
        unsigned int size = self->unkB0.size;
        if (size) {
            void** unk08 = (void**)&entries->controlBlock;
            unsigned int remaining = size;
            do {
                if (*unk08)
                    SharedPtrControlBlock_Decref(*unk08);
                unk08 += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&self->unkB0);
        self->unkB0.size = 0;
    }
    ReleaseEntryArray_0bf00((char*)&self->unkB0);
    void** unk78 = (void**)self->enabledCountText;
    if (unk78)
        ((PolymorphicObject*)unk78)->DeletingDtor(1);
    self->UI_element::Destruct();
    if (flags & 1)
        operator_delete_sized((char*)self, 0xC8);
    return (char*)self;
}
