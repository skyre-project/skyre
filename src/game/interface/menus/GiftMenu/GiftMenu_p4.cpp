// GiftMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GiftMenu.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with GiftMenu.cpp.
#include "types/GiftMenu.h"
#include "types/FxDelegateArgs.h"
#include "types/InventoryEntryData.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct FxDelegateArgs;
struct InventoryEntryData;
struct ItemList;
// Opaque_14092fa10_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092fa10_slot;
namespace {
// Struct_14092fa10_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14092fa10_inner {
    unsigned char _pad_0[0x48];
    void* itemList;                        // 48  src: GUESS (low) (field of GiftMenu)
    void* itemCard;                        // 50  src: GUESS (low) (field of GiftMenu)
};
static_assert(sizeof(Struct_14092fa10_inner) == 0x58, "Struct_14092fa10_inner layout");
}
extern "C" char DAT_14196f5d8[];
extern "C" void GFxValue_ctor_75550(void*);
extern "C" void GFxValue_Release(void*);
extern "C" InventoryEntryData* ItemList_GetSelectedEntry(ItemList*);
extern "C" void ItemCard_SetItem(void*, void*, bool);
extern "C" long long FxDelegateArgs_Respond(FxDelegateArgs*, void*);
extern "C" long long* GFxValue_assign(void* a, void* b);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
// 1415a7fc4
namespace {
struct ArrGuard {
    long long* p;
    ~ArrGuard() { CRT_EHVectorDestructorIterator(p, 0x18, 2, GFxValue_Release); }
};
}

// sub_14092fa10  name: GiftMenu::RequestItemCardInfo  // src: EXE (FxDelegate callback "RequestItemCardInfo" registered by sub_14092f6b0, vtable slot of that class)
// Builds a 2-element 0x18-byte array on the stack, conditionally runs a handler on this->[0x18], then destroys the array.
void GiftMenu::RequestItemCardInfo() {
    SKD_FN(14092fa10);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    // Work only when the sub-object at self+0x18 is present.
    Struct_14092fa10_inner* inner = (Struct_14092fa10_inner*)*(char**)&self->_handler;  // src: GUESS (medium)
    if (inner) {
        void** vtblPtr = (void**)FxResponseArgs_1_vftable;  // src: GUESS (low)
        long long slots[6];  // src: GUESS (medium)
        EHVectorConstructorIterator(slots, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release);
        ArrGuard guard = {slots};  // src: GUESS (high)
        unsigned int index = 1;  // src: GUESS (medium)
        InventoryEntryData* handle = ItemList_GetSelectedEntry((ItemList*)inner->itemList);  // src: GUESS (low)
        if (handle) {
            ItemCard_SetItem(inner->itemCard, handle, 0);
            if (index <= 1) {
                Opaque_14092fa10_slot* slot = (Opaque_14092fa10_slot*)&slots[3 * index++];  // src: GUESS (medium)
                GFxValue_assign(slot, inner->itemCard);
            }
            FxDelegateArgs_Respond(self, &vtblPtr);
        }
    }
}
