// CombatInventoryItemComposite: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemComposite.h
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatInventoryItem.h"
#include "types/CombatInventoryItemComposite.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
struct TESForm;
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
// sub_14082f1e0: CII-style dtor-flag wrapper; run member teardown, then conditionally free (size 0x38) and return self.
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(void* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14082d0a0  name: CombatInventoryItemComposite::SaveGame  // src: LE_MAP (?SaveGame@CombatInventoryItemComposite@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatInventoryItemComposite)
// Calls sub_14082cf00((CombatInventoryItem*)self, buf), then tail-calls sub_140639b00(buf, self->unk30).
void CombatInventoryItemComposite::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14082d0a0);
    this->CombatInventoryItem::SaveGame(apSaveGameBuffer);
    return BGSSaveGameBuffer_SaveFormID_39b00(apSaveGameBuffer, (unsigned long long)this->secondaryItem, 0);
}

// sub_14082d0e0  name: CombatInventoryItemComposite::LoadGame  // src: LE_MAP (?LoadGame@CombatInventoryItemComposite@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatInventoryItemComposite)
// sub_14082d0e0: call init on (a1,a2), fill key via sub_140637ab0(a2,&key), store sub_1401e5860(key) at a1+0x30.
void CombatInventoryItemComposite::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14082d0e0);
    this->CombatInventoryItem::LoadGame(apLoadGameBuffer);
    unsigned key = 0;  // src: GUESS (medium) -- filled by sub_140637ab0 from str
    apLoadGameBuffer->ReadTag3((int*)&key);
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) -- lookup result (TESForm::LookupByID)
    this->secondaryItem = form;
    return;  // src: GUESS (low)
}

// sub_14082d130  name: CombatInventoryItemComposite::GetDescription  // src: LE_MAP (?GetDescription@CombatInventoryItemComposite@@UBEXPADI@Z, matched by vtable slot 0x14 of CombatInventoryItemComposite +1 more)
// sub_14082d130: formats "%s/%s" into dst using two virtual name getters (vtbl+0x190) on this+0x30 and this+0x10.
int CombatInventoryItemComposite::GetDebugName(char* apBuffer /* name src: FO4_PDB */, unsigned int auiBufferSize /* name src: FO4_PDB */) {
    SKD_FN(14082d130);
    void* obj = this->secondaryItem;
    TESForm* form = this->item;  // src: GUESS (low)
    // obj's vtbl slot 0x190 returns a name string (its class is not known yet)
    const char* objName = (*(const char* (**)(void*))(*(char**)obj + 0x190))(obj);  // src: GUESS (low)
    const char* itemEditorID = form->GetFormEditorID();  // src: GUESS (medium)
    return crt_sprintf_s_18990(apBuffer, auiBufferSize, "%s/%s", itemEditorID, objName);
}

// sub_14082f1e0  name: CombatInventoryItemComposite::~CombatInventoryItemComposite  // src: GUESS (confidence: medium) (slot 0 of composite vtable; calls base dtor then frees 0x38 bytes when flag bit 0 set)
// sub_14082f1e0: CII-style dtor-flag wrapper; run member teardown, then conditionally free (size 0x38) and return self.
CombatInventoryItemComposite* CombatInventoryItemComposite::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(14082f1e0);
    CII* self = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 of flag requests freeing the 0x38-byte object
    if ((flag & 1) != 0)
        operator_delete_sized(self, 0x38);
    return (CombatInventoryItemComposite*)self;
}
