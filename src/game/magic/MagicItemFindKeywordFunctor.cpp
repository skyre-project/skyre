// MagicItemFindKeywordFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItemFindKeywordFunctor.h
#include "types/EffectSetting.h"
#include "types/BGSKeywordForm.h"
#include "types/BGSKeyword.h"
#include "types/MagicItemFindKeywordFunctor.h"
#include "types/Effect.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e32a0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140152790  name: MagicItemFindKeywordFunctor::~MagicItemFindKeywordFunctor  // src: COMMONLIB (vtable slot 0x0: ~MagicItemFindKeywordFunctor() override)
// MagicItemTraversalFunctor scalar deleting dtor: set vtable; if (flags & 1) free(this, 0x20); return this.
MagicItemFindKeywordFunctor* MagicItemFindKeywordFunctor::DeletingDtor(unsigned char flags) {
    SKD_FN(140152790);
    *(void**)this = MagicItemTraversalFunctor_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140153250  name: MagicItemFindKeywordFunctor::MatchCondition  // src: COMMONLIB (vtable slot 0x2: bool MatchCondition(Effect* a_effect) override)
// Null-guarded virtual call: returns vtbl[+0x20](a2->+0x10 +0x40, a1->+0x18) as bool.
bool MagicItemFindKeywordFunctor::MatchCondition(Effect* effect) {
    SKD_FN(140153250);
    if (!effect)
        return false;
    BGSKeywordForm* obj = (BGSKeywordForm*)&static_cast<BGSKeywordForm&>(*(EffectSetting*)effect->baseEffect);
    BGSKeyword* arg = this->keyword;
    return (unsigned char)obj->HasKeyword(arg) != 0;
}
