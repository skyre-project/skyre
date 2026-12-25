// BGSBttDB__DBTraits: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBttDB__DBTraits.h
#include "types/BGSBttDB__DBTraits.h"
#include <windows.h>
namespace {
// Struct_14050a800_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050a800_objSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14050a800_objSlot) == 0x8, "Struct_14050a800_objSlot layout");
}
namespace {
// Struct_14050a800_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050a800_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x30];          // 20
    unsigned char unk50[0x1];           // 50 only its address is used: extent unknown
};
static_assert(sizeof(Struct_14050a800_obj) == 0x58, "Struct_14050a800_obj layout");
}
extern "C" void BSResourceEntryArray_Clear_0d310(void* self);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" void BSResource_EntryArray_Clear_0d250(void* self);

// sub_14050a800  name: BGSBttDB::DBTraits::Destroy  // src: FO4_PDB (?Destroy@DBTraits@BGSBttDB@@SAXAEAPEAVBGSDistantTreeBlock@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 6.0)
// sub_14050a800: tear down object at *a1 (member cleanups, size 0x88 free via thunk), then null *a1
// static
void BGSBttDB__DBTraits::Destroy(void* objSlot__p) {
    SKD_FN(14050a800);
    Struct_14050a800_objSlot* objSlot /* src: GUESS (high) */ = (Struct_14050a800_objSlot*)objSlot__p;
    Struct_14050a800_obj* obj = (Struct_14050a800_obj*)objSlot->unk00;  // src: GUESS (medium) object pointed to by the slot
    if (obj) {
        BSResourceEntryArray_Clear_0d310(&obj->unk50);
        BSResource_EntryArray_Clear_0d250(&obj->unk20);
        if (obj->unk00) {
            BSTArrayHeapAllocator_Deallocate(obj);
            obj->unk10 = 0;  // clear the member flag after the release call
        }
        BSTArrayBase_dtor_e0ca0(&obj->unk10);
        BSTArrayHeapAllocator_dtor(obj);
        operator_delete_sized(obj, 0x88);  // free the 0x88-byte object
        objSlot->unk00 = 0;
    } else {
        objSlot->unk00 = 0;
    }
}
