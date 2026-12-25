// name: Papyrus_Actor_SetEyeTexture  // src: EXE (Papyrus native registration "Actor"."SetEyeTexture")
// sub_140a02410: SetEyeTexture-style validation and eye-texture swap setup (headparts/geometry lookup, error reporting).
#include "types/TESObjectREFR.h"
#include "types/BSGeometry.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSTextureSet.h"
#include "types/BGSHeadPart.h"
#include "types/BGSScene.h"
#include "types/TESNPC.h"
#include "types/NiNode.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct BGSTextureSet;
struct BSGeometry;
struct BSScript__IVirtualMachine;
struct NiNode;
struct TESActorBase;
struct TESForm;

struct VObj;
struct Obj;

extern "C" TESActorBase* Actor_GetActorBase(Actor* a);  // 14069dcd0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" void TaskQueueInterface_QueueRefTask_69730(void* a, BSGeometry* b, BGSTextureSet* c);  // 140669730

extern "C" void* DAT_143242650;
extern "C" char DAT_1419959e0[];
extern "C" char DAT_141995a40[];
extern "C" char DAT_141995a88[];
extern "C" char DAT_141995ac0[];

namespace {
struct StrGuard {
    char** p;
    ~StrGuard() { BSFixedString_Release(p); }
};
}

extern "C" void sub_140a02410(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned errArg /* src: GUESS (medium) */, BGSScene* refr /* src: GUESS (medium) */, BGSTextureSet* eyeTexture /* src: GUESS (medium) */) {
    if (eyeTexture) {
        // refr must pass the virtual check before its form id is read
        if (((TESObjectREFR*)refr)->Get3D2()) {
            TESNPC* formId = (TESNPC*)Actor_GetActorBase((Actor*)refr);  // src: GUESS (medium)
            BGSHeadPart* headPart = formId->GetHeadPart(2);  // src: GUESS (medium)
            if (headPart) {
                const char* texPath = headPart->GetFormEditorID();  // src: GUESS (medium)
                void* strBuf;  // src: GUESS (low)
                NiNode* geometry;  // src: GUESS (low)
                {
                    StrGuard g = {(char**)&strBuf};
                    char** key = (char**)BSFixedString_ctor_b0f90(&strBuf, texPath);  // src: GUESS (low)
                    Obj* owner = (Obj*)((TESObjectREFR*)refr)->Get3D2();  // src: GUESS (low)
                    geometry = BSUtilities_GetObjectByName(owner, key, true);
                }
                BSGeometry* texHandle = 0;  // src: GUESS (low)
                if (geometry && (texHandle = geometry->AsGeometry()) != 0) {
                    TaskQueueInterface_QueueRefTask_69730(TaskQueueInterface_pInstance, texHandle, eyeTexture);
                } else {
                    SkyrimScript_LogFormError((const TESForm*)refr, str_CouldNotFindGeometryForEyeHeadpartsAndThus, self, errArg, 2u);
                }
            } else {
                SkyrimScript_LogFormError((const TESForm*)refr, str_HasNoHeadpartsTaggedAsEyesAndThusCannotSwap, self, errArg, 2u);
            }
        } else {
            SkyrimScript_LogFormError((const TESForm*)refr, str_HasNo3DAndThusCannotSwapHisEyeTextures, self, errArg, 2u);
        }
    } else {
        self->PostErrorToLogger_2(str_NullptrTextureSetPassedToSetEyeTexture, errArg, 2);
    }
}
