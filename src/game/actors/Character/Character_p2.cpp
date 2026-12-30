// Character: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Character.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Character.cpp.
#include "types/Character.h"
#include "types/NiNode.h"
#include "types/BSFaceGenNiNode.h"
#include "types/NiObjectNET.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names
#include "types/TESRace.h"

namespace {
// Struct_14073a160_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14073a160_node {
    unsigned char _pad_0[0x8];
    void* baseRTTI;  // 08  src: GUESS (medium)
};
}
struct BSFaceGenNiNode;
struct HitData;
struct NiNode;
extern "C" char DAT_1431e76d8[];
extern "C" NiNode* TESObjectREFR_Get3D2(void*);  // 1402ebce0
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" NiNode* BSUtilities_GetObjectByName(void*, void*, bool);  // 140fddac0
extern "C" void sub_140727b00(void*, BSFaceGenNiNode*);
extern "C" HitData* AIProcess_GetLastHitData(void*);  // 140727ae0

// sub_14073a160  name: Character::SetFaceGenData  // src: GUESS (confidence: medium) (resolves a face-gen extra from the form, then hands it to the process and refreshes it)
// sub_14073a160 -- (self, form, ext): if the owner flag (self->+0x1f8->+0x108 bit1) is set, `form` resolves (default
// sub_1402ebce0) and self->+0xf8 exists and sub_1406af250(self) < 2: when no extension object was supplied, look one up
// with sub_140fddac0(form, singleton+0x190, 1) and keep it only if its RTTI chain contains DAT_1431e76d8; then
// sub_140727b00(self->+0xf8, ext) and sub_140727ae0(self->+0xf8).
void Character::SetFaceGenData(void* form /* src: GUESS (high) */, BSFaceGenNiNode* ext /* src: GUESS (medium) */) {
    SKD_FN(14073a160);
    Actor* self = this;
    if (!form) form = TESObjectREFR_Get3D2(self);
    if (Bit_(self->race->data.flags, 1) && form && self->currentProcess &&
        (int)self->Actor::GetProcessLevel() <= 1) {
        if (!ext) {
            FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
            NiNode* extObj = BSUtilities_GetObjectByName(form, &fixedStrings->bsFaceGenNiNodeSkinned, true);  // src: GUESS (medium) extension lookup result
            ext = (BSFaceGenNiNode*)extObj;
            if (extObj) {
                bool found = false;  // src: GUESS (high)
                for (void** node = (void**)extObj->GetRTTI(); node; node = (void**)((Struct_14073a160_node*)node)->baseRTTI) {  // src: GUESS (medium) RTTI chain walk
                    if (node == (void**)BSFaceGenNiNode_ms_RTTI) {
                        found = true;
                        break;
                    }
                }
                ext = 0;
                if (found) ext = (BSFaceGenNiNode*)extObj;
            }
        }
        sub_140727b00(self->currentProcess, ext);
        AIProcess_GetLastHitData(self->currentProcess);
    }
}
