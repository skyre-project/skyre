// SpellItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpellItem.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SpellItem.cpp.
#include "types/SpellItem.h"
namespace {
template <unsigned Off, typename R, typename... A>
inline R vcall(void* o, A... a) {
    return reinterpret_cast<R (*)(void*, A...)>((*static_cast<void***>(o))[Off / 8])(o, a...);
}
}
extern "C" {
void BGSMenuDisplayObject_InitComponent(void* a, void* b);
void BGSEquipType_InitComponent(void* a, void* b);
unsigned long long BGSDefaultObjectManager_GetDefaultObject(int v);
unsigned long long TESForm_GetFile(void* self, int which);
void TESForm_AddCompileIndex(int* id, unsigned long long ctx);
unsigned long long TESForm_GetFormByNumericID(int id);
void* RTDynamicCast_a97da(void* obj, long long off, void* src, void* dst, int isref);  // __RTDynamicCast
extern char desc_1420db9f8[];  // TESForm
extern char desc_1420dc168[];  // BGSPerk
}

// sub_140155260  name: SpellItem::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140155260 (SkyrimSE.exe 1.7.104.0): if flag bit3 of +0x10 clear: refresh sub-objects at +0x90/+0xa0, ensure the +0x90 object has a default entry (sub_140154440(0x15)), then re-resolve the form at +0xe0 (RTTI cast to BGSPerk)
void SpellItem::InitItemImpl() {
    SKD_FN(140155260);
    if ((this->formFlags >> 3 & 1) != 0) return;
    this->MagicItem::InitItemImpl();
    BGSMenuDisplayObject_InitComponent(&static_cast<BGSMenuDisplayObject&>(*this), this);
    BGSEquipType_InitComponent(&static_cast<BGSEquipType&>(*this), this);
    long long entry = vcall<0x20, long long>(&static_cast<BGSEquipType&>(*this));  // src: GUESS (low)
    if (entry == 0) {
        entry = *(long long*)&static_cast<BGSEquipType&>(*this);
        unsigned long long value = BGSDefaultObjectManager_GetDefaultObject(0x15);  // src: GUESS (low)
        vcall<0x28, void>(&static_cast<BGSEquipType&>(*this), value);
    }
    unsigned long long value = (unsigned long long)this->data.castingPerk;  // src: GUESS (low)
    int uiID /* name src: FO4_PDB */ = value;  // name was: formId (GUESS medium)
    if (uiID != 0) {
        value = TESForm_GetFile(this, -1);
        TESForm_AddCompileIndex(&uiID, value);
        value = TESForm_GetFormByNumericID(uiID);
        value = (unsigned long long)RTDynamicCast_a97da((void*)value, 0, desc_1420db9f8, desc_1420dc168, 0);
    }
    *(unsigned long long*)&this->data.castingPerk = value;
}
