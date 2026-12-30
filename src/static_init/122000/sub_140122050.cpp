// name: OfflineLoadOrder::~OfflineLoadOrder  // src: GUESS (confidence: medium) (resets vtable, frees entry array, then optional sized delete flag bit 1, size 0xb0)
// sub_140122050: OfflineLoadOrder ctor/teardown; clears entry array, optional sized delete (flags&1).
#include "types/UI_element.h"
#include "types/OfflineLoadOrder.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140122050_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140122050_base {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140122050_base) == 0x10, "Struct_140122050_base layout");
}

extern "C" char DAT_141b58ea0[];

extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void ReleaseEntryArray_0bf00(void* holder);  // 14010bf00
extern "C" void operator_delete_sized(void* self, unsigned size);  // 1415a743c

extern "C" void* sub_140122050(OfflineLoadOrder* self, char freeFlag /* src: GUESS (medium) */) {
    *(void**)self = OfflineLoadOrder_vftable;
    Sizing_mpSizer_DeleteAllChildren((char*)self->bottomBar);
    Struct_140122050_base* base = (Struct_140122050_base*)self->unk98.data;
    if (base) {
        unsigned long long n = self->unk98.size;
        if (n) {
            char* b = (char*)&base->controlBlock;
            do {
                if (*(void**)b)
                    SharedPtrControlBlock_Decref(*(void**)b);
                b += 0x10;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&self->unk98);
        self->unk98.size = 0;
    }
    ReleaseEntryArray_0bf00((char*)&self->unk98);
    self->UI_element::Destruct();
    if (freeFlag & 1)
        operator_delete_sized((char*)self, 0xb0);
    return (char*)self;
}
