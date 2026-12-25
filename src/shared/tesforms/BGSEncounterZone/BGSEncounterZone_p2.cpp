// BGSEncounterZone: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEncounterZone.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSEncounterZone.cpp.
#include "types/BGSLocation.h"
#include "types/BGSEncounterZone.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
struct Calendar;
struct PlayerCharacter;
extern "C" unsigned char TESObjectCELL_CheckShouldReset(unsigned int, unsigned int, unsigned int);  // 1402c4080
extern "C" unsigned int TESObjectCELL_GetDetachTime(void* a);  // 1402be600
extern "C" unsigned short Actor_GetLevel(void*);  // 1406797a0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_14207b5f8;
extern "C" void* DAT_1431a5728;
extern "C" void* DAT_1421a05d0;
extern "C" long long Calendar_GetHoursPassed(Calendar* g);  // 140646040

// sub_14028f920  name: BGSEncounterZone::SetAttachTime  // src: FO4_PDB (BGSEncounterZone::SetAttachTime, Diaphora partial match (Same KOKA hash and constants, ratio 0.842), agrees with candidate rank 1)
// sub_14028f920: store arg at +0x3c, conditional store at +0x40 via sub_1402c4080, tail-call vfunc +0x50.
__int64 BGSEncounterZone::SetAttachTime(unsigned int newValue /* src: GUESS (low) */) {
    SKD_FN(14028f920);
    BGSLocation* location = this->data.location;
    unsigned int locCleared = 0;  // src: GUESS (low) -- cleared flag of the linked location, 0 if none
    this->gameData.attachTime = newValue;
    if (location)
        locCleared = *(unsigned char*)&location->cleared;
    if (TESObjectCELL_CheckShouldReset(newValue, this->gameData.detachTime, locCleared))
        this->gameData.resetTime = newValue;
    // vtbl slot 0x0A (+0x50) is AddChange; cast kept so the tail call stays the same
    return ((__int64 (*)(void*, unsigned int))(*(BGSEncounterZone_vtbl**)(this))->AddChange)(this, 0x80000000u);
}

// sub_14028f980  name: BGSEncounterZone::ShouldCellRecalc  // src: FO4_PDB (order: between 14028f920 and 14028fb20; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 43, here 44)
bool BGSEncounterZone::ShouldCellRecalc(TESObjectCELL* key /* src: GUESS (low) */) {
    SKD_FN(14028f980);
    return this->gameData.resetTime && TESObjectCELL_GetDetachTime(key) < this->gameData.resetTime;
}

// sub_14028f9e0  name: BGSEncounterZone::GetCalcedZoneLevel  // src: FO4_PDB (?GetCalcedZoneLevel@BGSEncounterZone@@QEAAGXZ, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 9.9)
// sub_14028f9e0 -- compute a 16-bit value: interpolate between byte min (+0x31) and a queried level, clamp to byte max (+0x33).
unsigned BGSEncounterZone::GetCalcedZoneLevel() {
    SKD_FN(14028f9e0);
    unsigned short level = Actor_GetLevel(g_pPlayer);  // src: GUESS (medium) queried actor level
    unsigned value = level;  // src: GUESS (medium) working value, starts as level
    unsigned char minLevel = this->data.minLevel;  // src: GUESS (medium) floor byte of the zone
    if (level < minLevel) {
        // Flag bit 1 of the byte at +0x32 decides whether the floor still applies.
        if ((((unsigned)(int)(signed char)this->data.flags >> 1) & 1) == 0) value = (unsigned short)minLevel;
    } else {
        value = (unsigned)(int)((float)(int)((unsigned)level - (unsigned)minLevel) * fLevelScalingMult + (float)minLevel);
    }
    unsigned char maxLevel = this->data.maxLevel;  // src: GUESS (medium) cap byte of the zone
    if (maxLevel != 0) {
        unsigned clamped = maxLevel;  // src: GUESS (low) clamp candidate
        if ((unsigned short)value <= (unsigned short)maxLevel) clamped = value & 0xffff;
        return clamped;  // src: GUESS (low)
    }
    return value & 0xffff;
}

// sub_14028fa70  name: BGSEncounterZone::DetermineLevel  // src: LE_MAP (?DetermineLevel@BGSEncounterZone@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14028fa70: if word[+0x44]==0, recompute clamped value into word[+0x44] and tail-call vfunc[0x50](this,0x80000000).
void BGSEncounterZone::DetermineLevel() {
    SKD_FN(14028fa70);
    if (this->gameData.zoneLevel == 0) {
        unsigned level = Actor_GetLevel(g_pPlayer);  // src: GUESS (medium) actor level, from Actor::GetLevel
        unsigned minLevel = *(unsigned char*)&this->data.minLevel;  // src: GUESS (medium)
        if ((unsigned short)level >= (unsigned short)minLevel) {
            level = (unsigned)(int)((float)(int)((unsigned short)level - minLevel) * fLevelScalingMult + (float)minLevel);
        } else if ((((signed char)this->data.flags) >> 1 & 1) == 0) {
            level = minLevel;
        }
        unsigned char maxLevelByte = this->data.maxLevel;  // src: GUESS (medium)
        if (maxLevelByte) {
            unsigned short clamped = maxLevelByte;  // src: GUESS (medium)
            if (clamped >= (unsigned short)level)
                clamped = level;
            level = clamped;
        }
        const BGSEncounterZone_vtbl* vtbl = (*(BGSEncounterZone_vtbl**)(this));  // src: GUESS (high)
        this->gameData.zoneLevel = level;
        // vtbl slot 0x50 / 8 = 0x0A: AddChange(this, 0x80000000)
        this->AddChange(0x80000000u);
    }
}

// sub_14028fb20  name: BGSEncounterZone::ShouldReset  // src: FO4_PDB (BGSEncounterZone::ShouldReset, exact hash of the masked bytes, unique on both sides)
// sub_14028fb20 -- if p == DAT_1431a5728 -> true. if p.flags32 bit0 -> false. if p->+0x44 == 0 -> true.
// else tail-call sub_1402c4080(sub_140646040(DAT_1421a05d0), p->+0x38, p->+0x28->+0xec byte or 0).
bool BGSEncounterZone::ShouldReset() {
    SKD_FN(14028fb20);
    if (((char*)this) == (char*)BGSEncounterZone_pNoZone)
        return true;
    if (this->data.flags & 1)
        return false;
    if (this->gameData.zoneLevel == 0)
        return true;
    unsigned char flag = 0;  // src: GUESS (medium) -- cleared byte of the linked location
    BGSLocation* loc = this->data.location;  // src: GUESS (medium)
    if (loc)
        flag = *(unsigned char*)&loc->cleared;
    unsigned int id = this->gameData.detachTime;  // src: GUESS (medium)
    unsigned int ctx = Calendar_GetHoursPassed((Calendar*)Calendar_pInstance);  // src: GUESS (low)
    return ((bool (*)(unsigned int a, unsigned int b, unsigned char c))TESObjectCELL_CheckShouldReset)(ctx, id, flag);
}
