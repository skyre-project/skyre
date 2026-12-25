// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with ProcessLists.cpp.
#include "types/ProcessLists.h"
#include "types/TESFaction.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "mem_ref_release_array_helpers.h"
#include "global_names.h"  // global names
extern "C" unsigned DAT_14219e55c;
extern "C" char* DAT_143230778;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void*, void*);  // 1402676c0
extern "C" signed char TESActorBaseData_GetFactionRank(void*, TESFaction*, bool);  // 1401dd650
namespace {
struct ActorPtr {
    char* p;
    __forceinline ActorPtr(void* h) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_676c0(h, this); }
    __forceinline ~ActorPtr() {
        if (p) ReleaseRef(p);
    }
};
typedef char (*Vf4c8)(void*, int);
}

// sub_14077fc80  name: ProcessLists::GetActorRefInHigh  // src: FO4_PDB (order: between 14077d080 and 140780ec0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 466, here 416)
// sub_14077fc80 -- pick an actor handle from a group's member handle list (+0x30 data,
// +0x40 count).  Each member is resolved (sub_1402676c0) into a ref-counted pointer and must
// pass: vfunc 0x4c8(0) false, life state ((+0xc8 & 0x1e00000) != 0x600000), a condition test
// on its base (+0x40 -> +0x30) via sub_1401dd650(.., subject, isPlayer) >= 0 and, when
// `needDetect`, sub_1406a2520((Actor*)actor, player, 3) > 0.  Without `nearest` the first passing
// member wins; otherwise the one closest to the player (sub_1402f41e0) is kept.  Returns out.
unsigned* ProcessLists::GetActorRefInHigh(unsigned* out /* src: GUESS (high) */, TESFaction* subject /* src: GUESS (medium) */, bool needDetect /* src: GUESS (high) */, bool nearest /* src: GUESS (high) */) {
    SKD_FN(14077fc80);
    *out = BSUntypedPointerHandle_16_10_hNull;
    float best = 1e+08f;  // src: GUESS (high) -- nearest distance so far
    for (unsigned i = 0; i < this->highActorHandles.size; ++i) {  // src: GUESS (high) -- member index
        if (*out != 0) break;
        ActorPtr handle((unsigned int*)this->highActorHandles.data + i);  // src: GUESS (medium) -- resolved member
        Actor* actor = (Actor*)(handle.p);  // src: GUESS (medium) -- resolved actor
        if (actor && !actor->IsDead(false) &&
            (actor->actorState1.lifeState & 0x1e00000) != 0x600000 &&
            TESActorBaseData_GetFactionRank(((char*)actor->data.objectReference) + 0x30, subject, ((char*)actor) == g_pPlayer) > -1 &&
            (!needDetect || (int)actor->Actor::RequestDetectionLevel((Actor*)g_pPlayer, 3) > 0)) {
            if (!nearest) {
                *out = ((unsigned int*)this->highActorHandles.data)[i];
                return out;
            }
            float dist = actor->GetDistanceSqFromReference((TESObjectREFR*)g_pPlayer, 0, 0);  // src: GUESS (high) -- distance to player
            if (!(dist >= best)) {
                *out = ((unsigned int*)this->highActorHandles.data)[i];
                best = dist;
            }
        }
    }
    return out;
}
