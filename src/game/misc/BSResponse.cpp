// BSResponse: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResponse.h
#include "polymorphic_object.h"
#include "types/BSResponse.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407c8250_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c8250_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407c8250_refObj) == 0x10, "Struct_1407c8250_refObj layout");
}

namespace {
// Struct_1407c8250_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c8250_self {
    void* _refCount;  // 00  src: GUESS (low) (field of BSResponse)
    unsigned char _pad_8[0x10];
    unsigned char entryArray[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c8250_self) == 0x20, "Struct_1407c8250_self layout");
}

namespace {
// Struct_1407c8040_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c8040_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407c8040_refObj) == 0x10, "Struct_1407c8040_refObj layout");
}
extern "C" char DAT_141937b18[];
extern "C" char DAT_141937b08[];
extern "C" long long BSResource_ClearEntryArray_c8140(void*);  // 1407c8140
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407c8040  name: BSResponse::~BSResponse  // src: GUESS (confidence: medium) (rebases vptr twice, releases refcounted member at +0x40, calls member dtor at +0x18)
void** BSResponse::Destruct() {
    SKD_FN(1407c8040);
    ((void**)this)[0] = BSResponse_BSFixedStringCI_Actor_BSFixedStringCI_DoNothingUnhandledPolicy_vftable;
    Struct_1407c8040_refObj* refObj = (Struct_1407c8040_refObj*)((void**)this)[8];  // src: GUESS (medium) refcounted object at +0x40
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    BSResource_ClearEntryArray_c8140((void**)this + 3);
    ((void**)this)[0] = DoNothingUnhandledPolicy_BSFixedStringCI_vftable;
    return (void**)DoNothingUnhandledPolicy_BSFixedStringCI_vftable;
}

// sub_1407c8250  name: BSResponse<BSFixedStringCI,Actor,BSFixedStringCI,DoNothingUnhandledPolicy>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSResponse@VBSFixedStringCI@@VActor@@V1@VDoNothingUnhandledPolicy@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSResponse@VBSFixedStringCI@@VActor@@V1@VDoNothingUnhandledPolicy@@)
// sub_1407c8250: BSResponse<BSFixedStringCI,Actor,...> deleting-capable dtor (size 0x48 free)
BSResponse* BSResponse::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1407c8250);
    Struct_1407c8250_self* self = (Struct_1407c8250_self*)this;  // src: GUESS (high)
    self->_refCount = BSResponse_BSFixedStringCI_Actor_BSFixedStringCI_DoNothingUnhandledPolicy_vftable;
    // refcounted object at +0x40; drop our reference, destroy it when the count hits zero
    Struct_1407c8250_refObj* refObj = (Struct_1407c8250_refObj*)this->backupResponse;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    BSResource_ClearEntryArray_c8140(&self->entryArray);
    self->_refCount = DoNothingUnhandledPolicy_BSFixedStringCI_vftable;
    // bit 0 requests freeing the 0x48-byte block
    if ((freeFlag & 1) != 0)
        operator_delete_sized(self, 0x48);
    return (BSResponse*)self;
}
