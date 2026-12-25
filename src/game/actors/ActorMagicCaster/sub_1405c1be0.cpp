// name: ActorMagicCaster::GetThirdPersonMagicNode  // src: FO4_PDB (ActorMagicCaster::GetThirdPersonMagicNode, obj order: same position between paired neighbours, sim 1.00)
// Dispatches through a vtable slot at +0xB8 (or forwards to base vfunc +0x70) and tail-calls the result's vfunc +0x18.
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "types/Actor.h"
#include "types/ActorMagicCaster.h"
#include "global_names.h"  // global names
struct NiNode;
struct Obj;
extern "C" char DAT_1431df300[];
extern "C" long long MagicSystem_GetMagicNodeName(int k);  // 140153670
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0

extern "C" NiNode* /* src: FO4_PDB */ sub_1405c1be0(ActorMagicCaster* magicCaster /* src: GUESS (high) */) {
    ActorMagicCaster* self = magicCaster;  // src: GUESS (high)
    ActorMagicCaster* raw = magicCaster;  // src: GUESS (medium)
    if ((void*)self->actor != *(void**)TESObjectREFR_pPlayerRefr)
        return self->GetMagicNode();
    long long nodeKey = MagicSystem_GetMagicNodeName(raw->castingSource);  // src: GUESS (low)
    Actor* actor = self->actor;  // src: GUESS (medium)
    NiAVObject* root3D = actor->Get3D1(0);  // src: GUESS (medium)
    NiObject* found = BSUtilities_GetObjectByName(root3D, (void*)nodeKey, true);  // src: GUESS (low)
    if (found)
        return found->AsNode();
    return (NiNode*)found;
}
