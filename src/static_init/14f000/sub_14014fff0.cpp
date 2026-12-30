// name: MagicItem::MagicItem  // src: FO4_PDB (MagicItem::MagicItem, vtref sim 0.78)
// sub_14014fff0: MagicItem-derived object constructor (base ctor, member ctors, vptr stores, zero-init tail).
#include "types/TESBoundObject.h"
#include "types/MagicItem.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14014fff0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is MagicItem, field names from there)
struct Struct_14014fff0_a1 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    char* fullName;                        // 30  src: GUESS (medium)
    unsigned char fullNameText[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* keywordForm;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    unsigned char effects[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned char effectCount[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14014fff0_a1) == 0x70, "Struct_14014fff0_a1 layout");
}

extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417e2ea0[];
extern "C" char DAT_1417e3230[];
extern "C" char DAT_1417e3268[];

extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" char* BGSKeywordForm_ctor(char* a);  // 1401d85e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

extern "C" char* sub_14014fff0(Struct_14014fff0_a1* self /* src: GUESS (medium) */)
{
    MagicItem* const self_ = (MagicItem*)self;
    self_->TESBoundObject::Construct();
    self->fullName = TESFullName_vftable;
    BGSLocalizedString_ctor((char*)&self->fullNameText);
    BGSKeywordForm_ctor((char*)&self->keywordForm);
    self->vtbl = MagicItem_vftable;
    self->fullName = MagicItem_vftable_TESFullName;
    self->keywordForm = MagicItem_vftable_BGSKeywordForm;
    BSTArrayHeapAllocator_ctor((char*)&self->effects);
    BSTArrayBase_ctor((char*)&self->effectCount);
    self_->hostileCount = 0;
    *(long long*)&self_->avEffectSetting = 0;
    *(int*)&self_->preloadCount = 0;
    *(long long*)&self_->preloadedItem = 0;
    return (char*)self;
}
