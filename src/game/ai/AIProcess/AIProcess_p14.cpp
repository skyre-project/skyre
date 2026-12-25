// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
#include "types/HighProcessData.h"
#include "skd_ints.h"
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include "types/MiddleHighProcessData.h"
#include "global_names.h"  // global names
extern "C" unsigned int DAT_1420cc2f0;
extern "C" unsigned char DAT_1420cc2f4;
extern "C" unsigned int DAT_1420cc2f8;
extern "C" bool BSSoundHandle_IsValid(void* p);  // 140cc9730
extern "C" bool BSSoundHandle_IsPlaying(void* p);  // 140cc96e0
extern "C" bool BSSoundHandle_Stop(void* p);  // 140cc96a0
extern "C" bool BSSoundHandle_NonForwardingRelease(void* p);  // 140cc9dd0

// sub_1406f6c10  name: AIProcess::StopSoundHandle  // src: FO4_PDB (AIProcess::StopSoundHandle, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1406f6c10 -- for slot `idx` (12-byte records at base+0x2fc), when sub_140cc9730 approves, run the
// release sequence (sub_140cc96e0 -> sub_140cc96a0, then sub_140cc9dd0) and reset the record's three
// fields from the global defaults.
void AIProcess::StopSoundHandle(int aeType /* name src: FO4_PDB */) {
    SKD_FN(1406f6c10);
    if (this->high == nullptr) return;
    s64 off = (s64)aeType * 12;  // src: GUESS (high) byte offset of the 12-byte BSSoundHandle record (never a pointer)
    if (BSSoundHandle_IsValid((char*)&this->high->soundHandles[0] + off) == 0) return;
    if (BSSoundHandle_IsPlaying((char*)&this->high->soundHandles[0] + off) != 0) BSSoundHandle_Stop((char*)&this->high->soundHandles[0] + off);
    BSSoundHandle_NonForwardingRelease((char*)&this->high->soundHandles[0] + off);
    HighProcessData* base = this->high;  // src: GUESS (medium) HighProcessData base, layout not in headers
    *(unsigned int*)((char*)&base->soundHandles[0] + off) = BSSoundHandle_NullHandle;
    *(unsigned char*)((char*)&base->soundHandles[0].assumeSuccess + off) = g_PlayerCharacter_flag_3;
    *(unsigned int*)((char*)&base->soundHandles[0].state + off) = g_PlayerCharacter_int;
}

// sub_140721f30  name: AIProcess::GetRunOncePackage  // src: FO4_PDB (AIProcess::GetRunOncePackage, confidence: high; stands at the same place in 4 paired functions; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140721f30: returns *(a1+8)->+0x60, or null when the +8 member is null.
TESPackage* AIProcess::GetCurrentPackage_140721f30() {
    SKD_FN(140721f30);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (middleHigh)
        return (TESPackage*)(*(void**)&middleHigh->runOncePackage.package);
    return (TESPackage*)middleHigh;
}
