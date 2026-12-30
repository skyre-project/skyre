// name: GFxDisplayList::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.621; declared void GFxDisplayList::Clear(void))
#include "types/Struct_140d3b710.h"

namespace {
// Struct_140d3a740_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3a740_slot {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
};
}

namespace {
// Struct_140d3a740_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3a740_a1_2 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140d3a740_a1_2) == 0x20, "Struct_140d3a740_a1_2 layout");
}

namespace {
// Struct_140d3a740_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3a740_a1 {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140d3a740_a1) == 0x20, "Struct_140d3a740_a1 layout");
}

extern "C" void GArrayDataBase_GFxDisplayList_DisplayEntry_Resize(Struct_140d3b710* self, unsigned long long n);  // 140d3b7b0

extern "C" void sub_140d3a740(Struct_140d3b710* displayList /* src: GUESS (high) */) {
    unsigned long long n = displayList->entryCount;
    unsigned long long i = 0;
    while (i < n) {
        void** slot = (void**)(&((unsigned long long*)displayList->entries)[i]);
        (*(void (**)(void*))(*(char**)*slot + 0x110))(*slot);
        ++i;
        ((Struct_140d3a740_slot*)(*slot))->unk30 = 0;
    }
    (((Struct_140d3a740_a1_2*)displayList)->unk18) = 0;
    GArrayDataBase_GFxDisplayList_DisplayEntry_Resize(displayList, 0);
}
