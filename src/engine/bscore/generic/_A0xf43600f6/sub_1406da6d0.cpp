// name: `anonymous namespace'::CastAliasSpellVisitor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of TESObjectREFRDef::IAliasFunctor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "types/_A0xf43600f6__CastAliasSpellVisitor.h"
#include "types/BGSRefAlias.h"
#include <windows.h>
struct TESForm;

// Opaque_1406da6d0_magicFunctor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406da6d0_magicFunctor;

namespace {
// Struct_1406da6d0_listData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406da6d0_listData {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406da6d0_listData) == 0x18, "Struct_1406da6d0_listData layout");
}
extern "C" long long PermanentMagicFunctor_func(void* functor /* src: GUESS (low) */, TESForm* element /* src: GUESS (low) */);  // 1405cfde0
extern "C" long long sub_1406da6d0(_A0xf43600f6__CastAliasSpellVisitor* self /* src: GUESS (low) */, BGSRefAlias* arg /* src: GUESS (low) */) {
    if (!arg->Find())
        return 1;
    Opaque_1406da6d0_magicFunctor* magicFunctor = (Opaque_1406da6d0_magicFunctor*)*(long long**)&self->unk08;  // src: GUESS (medium) (passed to PermanentMagicFunctor::func)
    Struct_1406da6d0_listData* listData = (Struct_1406da6d0_listData*)arg->Find();  // src: GUESS (medium) (array header: data ptr at +0, count at +0x10)
    unsigned count = listData->count;  // src: GUESS (medium)
    if (!count)
        return 1;
    long long* begin = (long long*)listData->entries;  // src: GUESS (medium)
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
