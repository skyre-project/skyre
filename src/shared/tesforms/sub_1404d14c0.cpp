// name: `anonymous namespace'::CheckObstacles3DFunctor  // src: FO4_PDB (?CheckObstacles3DFunctor@?A0x49d52de2@@YA?AW4ForEachResult@BSContainer@@IAEBV?$NiPointer@VBSNavmeshReferenceObstacleArray@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 6.1)
// sub_1404d14c0: look up object by id; if present and vfunc+0x380 returns 0, call sub_1404c9730 and sub_1404c96a0 on it; return 1.
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct Pathing;
extern "C" void NavMeshObstacleManager_AddObstacleForReference(void* self, TESObjectREFR* p2);  // 1404c96a0
extern "C" void NavMeshObstacleManager_RemoveObstacleForReference(void* param_1, TESObjectREFR* param_2);  // 1404c9730
extern "C" void Pathing_GetFormByNumericID(void* a, void* b);  // 1404db7d0
extern "C" Pathing* DAT_1431df208;
extern "C" void* DAT_1421a05a8;

extern "C" long long sub_1404d14c0(unsigned int formId /* src: GUESS (medium) */) {
    typedef char* (*Lookup_t)(char*, char*);
    // Lookup helper takes the table global and the raw form ID.
    TESObjectREFR* object = (TESObjectREFR*)((Lookup_t)Pathing_GetFormByNumericID)((char*)Pathing_pInstance, (char*)(unsigned long long)formId);  // src: GUESS (medium)
    TESObjectREFR* found = object;  // src: GUESS (low)
    // Virtual slot 0x380 gates whether the object is queued; nonzero result skips it.
    if (object && !object->Get3D2()) {
        NavMeshObstacleManager_RemoveObstacleForReference(NavMeshObstacleManager_pInstance, found);
        NavMeshObstacleManager_AddObstacleForReference(NavMeshObstacleManager_pInstance, found);
    }
    return 1;
}
