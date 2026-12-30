// CombatInventoryItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItem.h
#include "types/BGSSaveLoadGame.h"
#include "types/TESBoundObject.h"
#include <intrin.h>
#include "types/CombatInventoryItem.h"
#include <new>
#include "combat_inventory_item_model.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_14082cd30_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082cd30_item {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_14082cd30_item) == 0x20, "Struct_14082cd30_item layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141947468[];
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" void CombatObject_SaveGame();  // 140854f80
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* from, long zero, void* to_from, void* to_to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e93c8[];
extern "C" __declspec(dllimport) int strcpy_s(char*, size_t, const char*);

// sub_14082cbf0  name: CombatInventoryItem::CombatInventoryItem  // src: GUESS (confidence: high) (sets vtables and refcount base init, stores obj and weight, and its named caller is the Torch subcla)
// CombatInventoryItem ctor: NiRefObject base init, store obj+weight, conditionally notify via sub_14063f540.
CombatInventoryItem* CombatInventoryItem::Construct_14082cbf0(TESBoundObject* obj /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(14082cbf0);
    CombatInventoryItem* self /* src: GUESS (high) */ = this;
    *(void* volatile*)self = NiRefObject_vftable;
    self->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)self = CombatInventoryItem_vftable;
    // store the object and its weight
    self->item = obj;
    self->itemScore = weight;
    self->itemSlot.unk00 = 0;
    self->itemSlot.unk08 = 0;
    // notify only for a stored object of type 0x2e that passes the check and is not flagged
    TESBoundObject* storedObj = (TESBoundObject*)self->item;  // src: GUESS (medium)
    if (storedObj && storedObj->formType == 0x2e && TESForm_IsCreated(storedObj) &&
        (!pSaveLoadGame || (((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags & 2) == 0)) {
        BGSCreatedObjectManager_IncrementRef(BGSCreatedObjectManager_pInstance, self->item);
    }
    return self;
}

// sub_14082cc90  name: CombatInventoryItem::CombatInventoryItem  // src: FO4_PDB (??0CombatInventoryItem@@QEAA@AEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 9.1)
// sub_14082cc90 -- CombatInventoryItem copy ctor: inline NiRefObject base ctor (vtbl 1417fffb8, refs=0,
// ++live-object counter), derived vtbl 141947468, copy item ptr/+0x18/16 bytes at +0x20; if the item's
// type byte (+0x1a) == '.' and the world flag permits, call the add-ref hook sub_14063f540(DAT_14219e588,item).
CombatInventoryItem* CombatInventoryItem::Construct_14082cc90(void* src__p) {
    SKD_FN(14082cc90);
    const CII* src = (const CII*)src__p;
    new ((void*)this) CII(*src);
    return this;
}

// sub_14082cd30  name: CombatInventoryItem::~CombatInventoryItem  // src: GUESS (confidence: high) (dtor body: resets vtbl, releases item ref, tail-calls base dtor)
// sub_14082cd30 -- CombatInventoryItem::~CombatInventoryItem body: reset vtbl, if item type byte == '.'
// and the world flag (bitfield bit1 @ +0x340) permits, release hook sub_14063f650(DAT_14219e588,item);
// then base dtor sub_140854f30(this) (tail call).
void CombatInventoryItem::Destruct() {
    SKD_FN(14082cd30);
    CombatInventoryItem* self = this;
    (*(const void**)self) = vtbl_141947468;
    try {
        if (self->item != nullptr && *((char*)((Struct_14082cd30_item*)self->item)->formType) == '.' && TESForm_IsCreated(self->item)) {  // retail: rcx = item
            BGSSaveLoadGame* worldState = (BGSSaveLoadGame*)pSaveLoadGame;  // src: GUESS (medium)
            if (worldState == 0 || ((*(volatile unsigned int*)&worldState->globalFlags >> 1) & 1) == 0)
                BGSCreatedObjectManager_DecrementRef(BGSCreatedObjectManager_pInstance, self->item);  // BGSCreatedObjectManager::DecrementRef
        }
    } catch (...) { throw; }
    NiRefObject_dtor_54f30(self);
}

// sub_14082cea0  name: CombatInventoryItem::CheckShouldEquip  // src: COMMONLIB (vtable slot 0xf: virtual bool CheckShouldEquip(CombatController* a_controller))
// sub_14082cea0: returns !(low byte of sub_140561300(a2))
bool CombatInventoryItem::CheckShouldEquip(char* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(14082cea0);
    return (unsigned char)CombatController_IsFleeing(apCombatController) == 0;
}

// sub_14082cf00  name: CombatInventoryItem::SaveGame  // src: COMMONLIB (vtable slot 0x3: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_14082cf00: calls nullsub, then copies two qword fields and two 4-byte blocks via helpers.
void CombatInventoryItem::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14082cf00);
    CombatObject_SaveGame();
    apSaveGameBuffer->WriteTag3((unsigned long long)this->item);
    apSaveGameBuffer->SaveDataEndian((unsigned long long*)this + 3, 4u);
    apSaveGameBuffer->WriteTag3(((unsigned long long*)this)[4]);
    apSaveGameBuffer->SaveDataEndian((unsigned long long*)this + 5, 4u);
}

// sub_14082cf80  name: CombatInventoryItem::LoadGame  // src: COMMONLIB (vtable slot 0x4: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// Reads two keyed fields into self (+0x10/+0x18 and +0x20/+0x28), the second key cast via RTTI.
void CombatInventoryItem::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(14082cf80);
    CombatObject_LoadGame();
    unsigned formKey = 0;  // src: GUESS (medium) first keyed read, resolved to the item form
    buf->ReadTag3((int*)&formKey);
    this->item = TESForm_GetFormByNumericID(formKey);
    buf->LoadDataEndian(&this->itemScore, 4u);  // itemScore
    formKey = 0;
    buf->ReadTag3((int*)&formKey);
    TESForm* keyForm = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) second key's form, input to RTTI cast
    *(void**)&this->itemSlot = RTDynamicCast_a97da(keyForm, 0, TESForm_TypeDescriptor, BGSEquipSlot_TypeDescriptor, 0);
    buf->LoadDataEndian(&this->itemSlot.unk08, 4u);
}

// sub_14082d040  name: CombatInventoryItem::GetDescription  // src: COMMONLIB (vtable slot 0x14: virtual void GetDescription(const char* a_dest, std::uint32_t a_size))
int CombatInventoryItem::GetDescription(char* dst, unsigned int destSize /* src: GUESS (high) */) {
    SKD_FN(14082d040);
    TESForm* form = this->item;  // src: GUESS (medium)
    const char* editorID = form->GetFormEditorID();  // src: GUESS (medium)
    return strcpy_s(dst, destSize, editorID);
}

// sub_14082ce50  name: CombatInventoryItem::GetEquipType  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
void CombatInventoryItem::GetEquipType() {
    SKD_FN(14082ce50);
    void*** a = (void***)this;
    ((void (*)(void*))((const CombatInventoryItem_vtbl*)(*a))->GetType)(a);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_14082cef0  name: CombatInventoryItem::IsValid  // src: COMMONLIB (vtable slot 0x13)
bool CombatInventoryItem::IsValid() {
    SKD_FN(14082cef0);
    return this->item != nullptr;
}
