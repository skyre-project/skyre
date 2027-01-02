// name: `anonymous namespace'::CastAliasSpellVisitor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of TESObjectREFRDef::IAliasFunctor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "types/_A0xf43600f6__CastAliasSpellVisitor.h"
#include "types/_nested.h"
#include "types/PermanentMagicFunctor.h"
#include "types/BGSRefAlias.h"
#include <windows.h>
struct TESForm;

extern "C" int PermanentMagicFunctor_func(void* functor /* src: GUESS (low) */, TESForm* element /* src: GUESS (low) */);  // 1405cfde0
extern "C" long long sub_1406da6d0(_A0xf43600f6__CastAliasSpellVisitor* self /* src: GUESS (low) */, BGSRefAlias* arg /* src: GUESS (low) */) {
    if (!arg->Find())
        return 1;
    PermanentMagicFunctor* magicFunctor = (PermanentMagicFunctor*)*(long long**)&self->unk08;  // src: GUESS (medium) (passed to PermanentMagicFunctor::func)
    clib::BSTArray<void>* listData = (clib::BSTArray<void>*)arg->Find();  // src: GUESS (medium) (array header: data ptr at +0, count at +0x10)
    unsigned count = listData->size;  // src: GUESS (medium)
    if (!count)
        return 1;
    long long* begin = (long long*)listData->data;  // src: GUESS (medium)
    long long* end = begin + count;  // src: GUESS (medium)
    if (begin != end) {
        do {
            if (PermanentMagicFunctor_func(magicFunctor, (TESForm*)*begin) != 1)
                break;
            ++begin;
        } while (begin != end);
    }
    return 1;
}
