// REFR_LOCK: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/REFR_LOCK.h
#include "types/REFR_LOCK.h"
#include "types/TESObjectREFR.h"
#include <math.h>
#include "global_names.h"  // global names
struct Actor;
extern "C" char DAT_142077400[];
extern "C" float DAT_1420772e0;
extern "C" char* DAT_143230778;
extern "C" void Actor_GetLevel(Actor* a);  // 1406797a0
struct PlayerCharacter;
struct Obj;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0

// sub_140180cd0  name: REFR_LOCK::GetLevel  // src: FO4_PDB (REFR_LOCK::GetLevel, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140180cd0: byte-at-[rcx] + float-scaled u16 from callee, clamped to 99
unsigned int REFR_LOCK::GetLevel(TESObjectREFR* apOwner /* name src: FO4_PDB */) {
    SKD_FN(140180cd0);
    int level = (unsigned char)this->baseLevel;  // src: GUESS (medium) level byte at offset 0
    unsigned short calcLevel;  // src: GUESS (medium) bonus source level
    if ((char)level != *(char*)iLockLevelMaxImpossible && (this->flags & 4) != 0) {
        // refr set: use its calc level; otherwise fall back to the global player level
        if (apOwner)
            calcLevel = apOwner->GetCalcLevel(false);
        else
            calcLevel = ((unsigned short (*)(char*))Actor_GetLevel)(g_pPlayer);
        level += (int)fLeveledLockMult * calcLevel;
        if (level > 0x63)
            return 0x63;
    }
    return level;
}

// sub_140180d60  name: REFR_LOCK::IsBroken  // src: FO4_PDB (order: between 140180d30 and 140181060; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 79)
// sub_140180d60: calls sub_14038cff0(0x10, global, &v); returns a1->[0x14] >= (|v| > 1e-4f ? 2 : 1)
bool REFR_LOCK::IsBroken() {
    SKD_FN(140180d60);
    float value = 0.0f;  // src: GUESS (medium) filled by BGSEntryPoint::HandleEntryPoint (id 0x10)
    BGSEntryPoint_HandleEntryPoint(0x10, (Obj*)(*(PlayerCharacter**)&g_pPlayer), &value);
    unsigned minRank = (unsigned)(fabsf(value) > 0.0001f) + 1;  // src: GUESS (medium) 2 if value is non-zero, else 1
    return this->numTries >= minRank;
}
