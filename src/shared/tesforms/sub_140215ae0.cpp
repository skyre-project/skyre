// name: BGSSceneInfo_BuildMNumberString  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
// sub_140215ae0 (SkyrimSE.exe 1.7.104.0): choose a size base (u2 or reduced by a tracked tail record), pick a KB/MB/GB format, and format into p2 via the printf-like sub_140127190
#include "types/TESWorldSpace.h"
#include "types/TES.h"
#include "global_names.h"  // global names
struct TES;
struct TESWorldSpace;

namespace {
// Struct_140215ae0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140215ae0_rec {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_140215ae0_rec) == 0x18, "Struct_140215ae0_rec layout");
}
extern "C" void FormatString_27190(void*, const char*, ...);  // 140127190
extern "C" TESWorldSpace* TES_GetWorldSpace(TES* tes);  // 1401a2610
extern "C" TESWorldSpace* TESWorldSpace_GetParentWorld(void*, unsigned int);  // 14030e050
extern "C" int DAT_142079d20;
extern "C" unsigned int DAT_142079d68;
extern "C" int DAT_142079d50;
extern "C" int DAT_142079d38;
extern "C" TES* DAT_1432303b8;
extern "C" void sub_140215ae0(float sizeBytes /* src: GUESS (medium) */, char* outBuf /* src: GUESS (medium) */, char reduceBase /* src: GUESS (low) */) {
    unsigned int fileBase = (unsigned int)uLoadedAreaNonActorMemoryBudgetCap_BudgetCaps;  // src: GUESS (medium)
    unsigned int sizeBase = uActorMemoryBudgetCap_BudgetCaps;  // src: GUESS (medium)
    if (reduceBase == 0 && (sizeBase = fileBase, g_tes->interiorCell == 0)) {
        // Walk the tracked record chain; the last record's tail size is subtracted from the base.
        for (Struct_140215ae0_rec* rec = (Struct_140215ae0_rec*)TES_GetWorldSpace(g_tes); rec != 0; rec = (Struct_140215ae0_rec*)TESWorldSpace_GetParentWorld(rec, 1)) {  // src: GUESS (low)
            TESWorldSpace* nextRec = TESWorldSpace_GetParentWorld(rec, 1);  // src: GUESS (low)
            if (nextRec == 0) {
                if (rec != 0) {
                    int tailSize = uCityLODBudgetAdjustment_BudgetCaps;  // src: GUESS (low)
                    if (rec->unk14 == 0x3c) tailSize = uWastelandLODBudgetAdjustment_BudgetCaps;
                    sizeBase = fileBase - (unsigned int)tailSize;
                }
                break;
            }
        }
    }
    float percent = sizeBytes * 100.0f;  // src: GUESS (medium)
    const char* fmt;  // src: GUESS (medium)
    // Pick the display unit by magnitude: bytes, KB, or MB.
    if (sizeBytes <= 1048576.0f) {
        if (sizeBytes <= 1024.0f) {
            fmt = "%.2f%% (%.0f bytes / %.2f MB)";
        } else {
            sizeBytes = sizeBytes * 0.0009765625f;
            fmt = "%.2f%% (%.2f KB / %.2f MB)";
        }
    } else {
        fmt = "%.2f%% (%.2f MB / %.2f MB)";
        sizeBytes = sizeBytes * 9.536743e-07f;
    }
    FormatString_27190(outBuf, fmt, (double)(percent / (float)sizeBase), (double)sizeBytes, (double)((float)sizeBase * 9.536743e-07f));
}
