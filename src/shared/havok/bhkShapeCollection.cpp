// bhkShapeCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkShapeCollection.h
#include "types/bhkShape.h"
#include "types/bhkShapeCollection.h"
#include "types/bhkSerializable.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410c9b90_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c9b90_holder {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c9b90_holder) == 0x28, "Struct_1410c9b90_holder layout");
}

namespace {
// Struct_1410c9b90_referencedObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c9b90_referencedObject {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c9b90_referencedObject) == 0x28, "Struct_1410c9b90_referencedObject layout");
}

namespace {
// Struct_1410c9b90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c9b90_entry {
    unsigned char _pad_0[0x10];
    void* shape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410c9b90_entry) == 0x18, "Struct_1410c9b90_entry layout");
}
extern "C" void bhkShapeCollection_dtor_c9b50(bhkShape*);  // 1410c9b50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a7faf0[];
extern "C" int DAT_143338b50;
extern "C" void** bhkShape_dtor_82e30(bhkShape* self);  // 141082e30
extern "C" bool bhkShape_CanShare(bhkShape* self /* src: GUESS (medium) */, void* query /* src: GUESS (low) */);  // 141082ee0

// sub_141069b10  name: bhkShapeCollection::~bhkShapeCollection  // src: COMMONLIB (vtable slot 0x0: ~bhkShapeCollection() override)
bhkShapeCollection* bhkShapeCollection::DeletingDtor_141069b10(bool flag /* src: GUESS (medium) */) {
    SKD_FN(141069b10);
    bhkShapeCollection_dtor_c9b50(this);
    // deleting-destructor variant: free the 0x28-byte object after the base teardown
    if (flag) {
        operator_delete_sized(this, 0x28);
    }
    return this;
}

// sub_1410c9b50  name: bhkShapeCollection::~bhkShapeCollection  // src: GUESS (confidence: high) (sets the class's vtable, calls the base destructors and counts the instances down; the derived shapes' destructors end with it)
// bhkShapeCollection deleting-chain dtor thunk: set vtable, base dtor, --counter, tail-call sub_141082e30.
void** bhkShapeCollection::DeletingDtor_1410c9b50(long long unused /* src: GUESS (low) */) {
    SKD_FN(1410c9b50);
    bhkShape* self /* src: GUESS (high) */ = this;
    *((void**)self) = bhkShapeCollection_vftable;
    try {
        self->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkListShape_ctor_count;
    return bhkShape_dtor_82e30(self);
}

// sub_1410c9b90  name: bhkShapeCollection::CanShare  // src: LE_MAP (by vtable slot, confidence: high: slot 0x35 of bhkShape; 4 of 4 other sourced functions in this slot have the name)
// sub_1410c9b90: iterate indices of a1->[+0x10]+0x20 container, query each item and invoke its +0x1A8 virtual on a2.
__int64 bhkShapeCollection::CanShare(float* query /* src: GUESS (low) */) {
    SKD_FN(1410c9b90);
    unsigned char found = bhkShape_CanShare(this, query);  // src: GUESS (medium) first pre-check result
    if (!found) return 0;
    unsigned itemIndex;  // src: GUESS (medium) container iteration index
    {
        char* items = (char*)((Struct_1410c9b90_referencedObject*)this->referencedObject)->shapeContainer;  // src: GUESS (low) item container at +0x10 +0x20
        itemIndex = (*(unsigned (**)(void*))(*(char**)items + 0x10))(items);
    }
    while (itemIndex != 0xFFFFFFFFu) {
        if (!found) break;
        char scratch[512];  // src: GUESS (low) scratch buffer for the item lookup
        Struct_1410c9b90_holder* holder = (Struct_1410c9b90_holder*)this->referencedObject;  // src: GUESS (low) owner of the item container
        if (holder) {
            char* items = (char*)&holder->shapeContainer;  // src: GUESS (low) item container of holder
            Struct_1410c9b90_entry* entry = (Struct_1410c9b90_entry*)(*(void* (**)(void*, unsigned, void*))(*(char**)items + 0x28))(items, itemIndex, scratch);  // src: GUESS (low) item for current index
            if (entry) {
                char* shape = (char*)entry->shape;  // src: GUESS (low) shape held by entry
                if (shape)
                    found = (*(unsigned char (**)(void*, float*))(*(char**)shape + 0x1A8))(shape, query);
            }
        }
        char* items = (char*)((Struct_1410c9b90_referencedObject*)this->referencedObject)->shapeContainer;  // src: GUESS (low) item container for next index
        itemIndex = (*(unsigned (**)(void*, unsigned))(*(char**)items + 0x18))(items, itemIndex);
    }
    return found;  // src: GUESS (low) combined query result
}
