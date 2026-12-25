// BGSScene: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScene.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSScene.cpp.
#include "types/BGSScene.h"
#include "types/Actor.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "flag_bit_getter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/IAnimationGraphManagerHolder.h"
#include <math.h>
#include "global_names.h"  // global names
namespace {
// Struct_1403a7de0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a7de0_self {
    unsigned char _pad_0[0xB5];
    unsigned char unkB5[0x1];           // B5  src: SHAPE (embedded object: address only)
    unsigned char unkB6[0x1];           // B6  src: SHAPE (embedded object: address only)
    unsigned char unkB7[0x1];           // B7  src: SHAPE (embedded object: address only)
};
}
extern "C" int BGSScene_GetReferencesSceneID(void* self, TESObjectREFR* p);
extern "C" void BGSScene_ProcessActions_a9420(void* self);
extern "C" void BGSScene_SetSceneActive(void* self, int a);

// sub_1403a7de0  name: BGSScene::EvaluateOutsideActorAction  // src: LE_MAP (?EvaluateOutsideActorAction@BGSScene@@QAEXPAVTESObjectREFR@@W4ACTOR_ACTION_TYPE@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BGSScene::EvaluateOutsideActorAction(Actor* item /* src: GUESS (low) */, int slot /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(1403a7de0);
    Actor* self = (Actor*)this;
    if (!item) return;
    int lookupKey = BGSScene_GetReferencesSceneID(self, item);  // src: GUESS (low)  // sub_1403a9f60 = BGSScene::GetReferencesSceneID
    if (lookupKey == -1) return;
    unsigned bitState = 0;  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned listIdx = 0;  // src: GUESS (medium)
    // scan the key list at +0x38 for lookupKey; +0x48 is its count
    if ((*(unsigned*)&self->data.angle.x) != 0) {
        do {
            if (foundIdx != 0xFFFFFFFFu) break;
            if (((int*)(*(char**)(&static_cast<IAnimationGraphManagerHolder&>(*self))))[(unsigned long long)listIdx] == lookupKey) foundIdx = listIdx;
            listIdx++;
        } while (listIdx < (*(unsigned*)&self->data.angle.x));
    }
    if (foundIdx < *(unsigned*)&self->extraList._extraData.data) {
        unsigned bits = ((unsigned*)self->loadedData)[(unsigned long long)foundIdx];  // src: GUESS (medium)
        unsigned pass = 0;  // src: GUESS (low)
        do {
            if (pass > 1) break;
            unsigned char bitPos = pass + slot * 2;  // src: GUESS (low)
            pass++;
            unsigned nextState = pass;  // src: GUESS (low)
            if (((bits >> bitPos) & 1) == 0) nextState = bitState;
            bitState = nextState;
        } while (bitState == 0);
    }
    // bitState 1: set slot flags; otherwise 2 with !flag: call sub_1403a8060 (BGSScene::SetSceneActive)
    if (bitState == 1) {
        if (!flag || !self->flags) {
            *((char*)&self->pad12) = 1;
            switch (slot) {
            case 1: *((char*)((Struct_1403a7de0_self*)self)->unkB6) = 1; break;
            case 2: *((char*)((Struct_1403a7de0_self*)self)->unkB7) = 1; break;
            case 3: *((char*)&static_cast<ActorValueOwner&>(*self)) = 1; break;
            }
        } else {
            switch (slot) {
            case 1: *((char*)((Struct_1403a7de0_self*)self)->unkB6) = 0; break;
            case 2: *((char*)((Struct_1403a7de0_self*)self)->unkB7) = 0; break;
            case 3: *((char*)&static_cast<ActorValueOwner&>(*self)) = 0; break;
            }
            if (!*((char*)((Struct_1403a7de0_self*)self)->unkB6) && !*((char*)((Struct_1403a7de0_self*)self)->unkB7) && !*((char*)&static_cast<ActorValueOwner&>(*self)) && !*((char*)((Struct_1403a7de0_self*)self)->unkB5)) {
                *((char*)&self->pad12) = 0;
                BGSScene_ProcessActions_a9420(self);
            }
        }
    } else if (bitState == 2 && !flag) {
        BGSScene_SetSceneActive(self, 0);  // BGSScene::SetSceneActive
    }
}
