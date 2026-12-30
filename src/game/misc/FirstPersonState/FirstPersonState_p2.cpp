// FirstPersonState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FirstPersonState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with FirstPersonState.cpp.
#include "types/NiObject.h"
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include "types/FirstPersonState.h"
#include "types/FixedStrings.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/PlayerCharacter.h"
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" unsigned int DAT_1420cedb8;
struct IAnimationGraphManagerHolder;
namespace {
// Struct_1408f5b60_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f5b60_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1408f5b60_unk08) == 0xC, "Struct_1408f5b60_unk08 layout");
}
namespace {
// Struct_1408f5b60_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f5b60_DAT_143230778 {
    unsigned char _pad_0[0x38];
    unsigned char graphHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f5b60_DAT_143230778) == 0x40, "Struct_1408f5b60_DAT_143230778 layout");
}
namespace {
// Struct_1408f5b60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f5b60_entry {
    unsigned int handleFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1408f5b60_unk08* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f5b60_entry) == 0x10, "Struct_1408f5b60_entry layout");
}
extern "C" bool IAnimationGraphManagerHolder_SetGraphVariable(IAnimationGraphManagerHolder* graphHolder /* src: GUESS (medium) */, void* variableName /* src: GUESS (low) */, float value /* src: GUESS (medium) */);
extern "C" float Actor_GetAngleX(void* a);
extern "C" bool NiMatrix3_ToEulerAnglesZXY(void* m, void* a, void* b, void* c);
extern "C" void sub_1408f5c40(FirstPersonState* p);
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1421a4280[];
extern "C" char DAT_143255ab8[];

// sub_1408f5370  name: FirstPersonState::InitializeNodes  // src: GUESS (confidence: medium) (looks up two named child nodes on the root, stores them in self, resets camera local transform from )
// sub_1408f5370: caches two vtable lookups on sourceNode, then fills a1's 0x48..0x6C block from constants.
unsigned long long FirstPersonState::InitializeNodes(NiAVObject* sourceNode /* src: GUESS (medium) */) {
    SKD_FN(1408f5370);
    // FixedStrings singleton; the 0x1E0 / 0x290 offsets select name strings
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
    this->firstPersonCameraObj = sourceNode->GetObjectByName(&fixedStrings->camera1st);
    FixedStrings* fixedStrings2 = FixedStrings_GetSingleton();  // src: GUESS (medium)
    unsigned long long fovControlValue = (unsigned long long)sourceNode->GetObjectByName(&fixedStrings2->cameraControl);  // src: GUESS (low)
    if (fovControlValue)
        fovControlValue = (unsigned long long)((NiObject*)fovControlValue)->AsNode();
    NiAVObject* cameraObj = this->firstPersonCameraObj;  // src: GUESS (medium)
    this->firstPersonFOVControl = (NiNode*)fovControlValue;
    if (cameraObj) {
        _mm_storeu_ps((float*)&cameraObj->local, _mm_loadu_ps((float*)NiMatrix3_IDENTITY));
        _mm_storeu_ps(&cameraObj->local.rotate.entry[1][1], _mm_loadu_ps((float*)g_Sun_Update_float));
        unsigned int value = g_Sun_Update_float_2;  // src: GUESS (low)
        *(unsigned int*)&cameraObj->local.rotate.entry[2][2] = value;
        fovControlValue = value;
    }
    return fovControlValue;  // src: GUESS (low)
}

// sub_1408f5b60  name: FirstPersonState::UpdatePitchOffset  // src: FO4_PDB (?UpdatePitchOffset@FirstPersonState@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 6.5 above the next one)
// sub_1408f5b60: conditional per-frame update of self (+0x78) from sub_140edf800/sub_140692ea0 results.
void FirstPersonState::UpdatePitchOffset() {
    SKD_FN(1408f5b60);
    NiAVObject* node = this->firstPersonCameraObj;  // src: GUESS (low)
    if (node) {
        unsigned playerFlags = g_pPlayer->cartHandle;  // src: GUESS (low)
        unsigned flagIndex = playerFlags & 0xfffff;  // src: GUESS (low)
        Struct_1408f5b60_entry* entry = (Struct_1408f5b60_entry*)(BSPointerHandleManager_5_HandleEntries + ((unsigned long long)flagIndex << 4));  // src: GUESS (low)
        bool skipUpdate = ((entry->handleFlags & 0x4000000) != 0)  // src: GUESS (low)
                          && ((((playerFlags ^ entry->handleFlags)) & 0x3f00000) == 0) && ((entry->refObject->unk08 >> 11) == flagIndex);
        if (!skipUpdate) {
            if (this->sittingRotation == 0.0f) {
                float yaw;  // src: GUESS (low)
                float pitch;  // src: GUESS (low)
                float roll;  // src: GUESS (low)
                NiMatrix3_ToEulerAnglesZXY(&node->world, &yaw, &pitch, &roll);
                float offset = Actor_GetAngleX(g_pPlayer);  // src: GUESS (low)
                pitch = pitch + offset;
                this->targetPitchOffset = (pitch * this->currPitchOffsetMult) * -57.295776f;
                sub_1408f5c40(this);
                IAnimationGraphManagerHolder_SetGraphVariable((IAnimationGraphManagerHolder*)((Struct_1408f5b60_DAT_143230778*)g_pPlayer)->graphHolder, g_strPitchOffset, this->currentPitchOffset);
            }
        }
    }
}
