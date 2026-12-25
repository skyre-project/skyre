// name: Papyrus_Scene_ForceStart  // src: EXE (Papyrus native registration "Scene"."ForceStart")
// sub_140a1d130: force-start scene guard; tail-calls sub_1403a8320 if parent quest is running, else reports error via sub_1409cf6e0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuest.h"
#include "types/BGSScene.h"
struct BGSScene;
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" long long BGSScene_ForceSceneStart(BGSScene* a);  // 1403a8320

extern "C" void sub_140a1d130(BSScript__Internal__VirtualMachine* obj /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, BGSScene* self /* src: GUESS (medium) */) {
    TESQuest* parentQuest = self->parentQuest;  // src: GUESS (medium) (self+0x98 holds parent quest pointer)
    if (parentQuest && (((char*)parentQuest)[0xdc] & 1) && !(((unsigned char)((char*)parentQuest)[0xdc] >> 7) & 1) && parentQuest->promoteTask == nullptr)
        BGSScene_ForceSceneStart(self);
    else
        SkyrimScript_LogFormError((const TESForm*)self, "cannot force start scene because its parent quest was not running", obj, stackId, 2);
}
