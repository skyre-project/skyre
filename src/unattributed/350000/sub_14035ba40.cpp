// name: AdvancePCLevel_Execute  // src: EXE (script command table entry 142082d20 "AdvancePCLevel": its execute function)
// sub_14035ba40: if DAT_143230778 non-null, sub_1401dd430(obj+0x40+0x30, (u16)(sub_1406797a0(obj)+1)); returns 1
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct Actor;
struct TESActorBaseData;

namespace {
// Struct_14035ba40_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035ba40_subObj {
    unsigned char _pad_0[0x30];
    unsigned char actorData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14035ba40_subObj) == 0x38, "Struct_14035ba40_subObj layout");
}
struct PlayerCharacter;
extern "C" void TESActorBaseData_SetLevel(TESActorBaseData* a, void* b);  // 1401dd430
extern "C" void Actor_GetLevel(Actor* a);  // 1406797a0
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_14035ba40() {
    TESObjectREFR* refr = (TESObjectREFR*)g_pPlayer;  // src: GUESS (medium)
    if (refr) {
        Struct_14035ba40_subObj* subObj = (Struct_14035ba40_subObj*)*(char**)&refr->data.objectReference;  // src: GUESS (low)
        // Actor::GetLevel(refr) is called through a cast; the result is bumped by one before use.
        unsigned short nextLevel = ((unsigned short (*)(char*))Actor_GetLevel)((char*)refr);  // src: GUESS (medium)
        nextLevel++;
        TESActorBaseData_SetLevel((TESActorBaseData*)&subObj->actorData, (char*)(size_t)nextLevel);
    }
    return 1;
}
