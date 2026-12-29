// name: BGSImpactManager::PlayImpactEffect  // src: FO4_PDB (order: between 140642610 and 140643490; position, no other candidate close, 2 direct neighbours paired; FO4 size 326, here 313)
// sub_140642820: scan manager array for object whose vfunc+0x190 returns a3; pass match + copied float[3] to sub_140642960.
#include "types/BGSImpactDataSet.h"
#include "types/TESDataHandler.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" __int64 BGSImpactManager_PlayImpactEffect(int self, TESObjectREFR* ref, void* obj, long long nodeName, float* v, float length, char rotate, char localRotate);  // 140642960

extern "C" __int64 sub_140642820(int effectType /* src: GUESS (low) */, TESObjectREFR* ctx /* src: GUESS (low) */, s64 wantedKind /* src: GUESS (medium) */, long long param4 /* src: GUESS (low) */, float* pos /* src: GUESS (high) */, float scale /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    TESDataHandler* mgr = g_pTESDataHandler;  // src: GUESS (medium) singleton holding the object array
    BGSImpactDataSet* obj = 0;  // src: GUESS (medium) matched array entry, null if none
    unsigned count = mgr->formArrays[101].size;  // src: GUESS (low)
    void** it = count ? (void**)mgr->formArrays[101].data : 0;  // src: GUESS (low)
    for (;;) {
        void** end = count ? (void**)mgr->formArrays[101].data + count : 0;  // src: GUESS (low)
        if (it == end)
            break;
        BGSImpactDataSet* o = (BGSImpactDataSet*)*it;  // src: GUESS (medium) current array entry
        // match on the object's vfunc result; restart scan from the array head
        if (wantedKind == ((__int64 (*)(void*))(*(BGSImpactDataSet_vtbl**)o)->GetFormEditorID)(o)) {
            count = mgr->formArrays[101].size;
            obj = o;
            it = count ? (void**)mgr->formArrays[101].data + count : 0;
        } else {
            count = mgr->formArrays[101].size;
            ++it;
        }
    }
    float posCopy[3];  // src: GUESS (medium) local copy of pos
    posCopy[0] = pos[0];
    posCopy[1] = pos[1];
    posCopy[2] = pos[2];
    return BGSImpactManager_PlayImpactEffect(effectType, ctx, obj, param4, posCopy, scale, flagA, flagB);
}
