// name: JournalStats_AddFavoriteName  // src: GUESS (confidence: medium) (for the statistics of the favourite weapon, spell and shout adds the name of the most used one)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resolves a form's string through per-type lookups and emits it into a1->[8]+8 via sub_140905790.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/_A0x5c8159ce__GetMiscStatInfoFunc.h"

extern "C" void* DAT_1431a51c8;
extern "C" void* DAT_1431a5210;
extern "C" void* DAT_1431a5188;
extern "C" void* DAT_1431a51d0;
extern "C" char DAT_1420bc698[];
extern "C" char DAT_1420bc6b8[];
extern "C" char DAT_1420bc6d8[];
extern "C" char* DAT_1420abdf8;

extern "C" void* JournalStats_GetMostFrequentForm(void* self);  // 1409a4d40
extern "C" void* JournalStats_GetMostFrequentItem(void* self);  // 1409a51a0
extern "C" void* FindMostFrequentValue(void* self);  // 1409a4f70
extern "C" unsigned int GetMostCommonPackageType(void* self);  // 1409a5410
extern "C" char* ActorValueList_GetActorValueName(unsigned int id);  // 140442fd0
extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460
extern "C" unsigned long long GFxValueArray_PushBack(char* a1, char* a2);  // 140905790
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct Rec {
    void* v;
    int f;
    char* s;
    Rec(char* p) : v(0), f(4), s(p) {}
    ~Rec() {
        if ((f & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease(v, (char*)this, (int*)s);
    }
};

__forceinline void emit(char* a1, char* s) {
    Rec g(s);
    GFxValueArray_PushBack((char*)((_A0x5c8159ce__GetMiscStatInfoFunc*)a1)->statListOwner + 8, (char*)&g);
}
}

extern "C" char sub_1409a56a0(char* outText /* src: GUESS (medium) */, void** namePtr /* src: GUESS (medium) */) {
    char r = 0;
    void* nameString = *namePtr;
    if (nameString == TESTrackedEvents_strFavoriteWeapon || nameString == TESTrackedEvents_strFavoriteSpell || nameString == TESTrackedEvents_strFavoriteShout) {
        void* mostFrequentValue = 0;
        if (nameString == TESTrackedEvents_strFavoriteWeapon)
            mostFrequentValue = JournalStats_GetMostFrequentForm(g_FavoriteItemHandler_TESObjectWEAP_WeaponAttack_Event);
        else if (nameString == TESTrackedEvents_strFavoriteSpell)
            mostFrequentValue = JournalStats_GetMostFrequentItem(g_FavoriteItemHandler_MagicItem_SpellAttack_Event);
        else
            mostFrequentValue = FindMostFrequentValue(g_FavoriteItemHandler_TESShout_ShoutAttack_Event);
        char* s = (char*)TESForm_GetFullName(mostFrequentValue);
        if (s && *s)
            emit(outText, s);
        else
            emit(outText, sNone);
        r = 1;
        nameString = *namePtr;
    }
    if (nameString != TESTrackedEvents_strFavoriteSchool)
        return r;
    unsigned int id = GetMostCommonPackageType(g_FavoriteItemHandler_MagicItem_SpellAttack_Event);
    char* s = ActorValueList_GetActorValueName(id);
    if (s && *s)
        emit(outText, s);
    else
        emit(outText, sNone);
    return 1;
}
