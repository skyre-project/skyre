// name: Papyrus_Actor_SetExpressionOverride  // src: EXE (Papyrus native registration "Actor"."SetExpressionOverride")
// Sets face-animation expression weight on an object (index validated 0..15, weight clamped 0..100 and scaled by 0.01), with error reporting.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSScene.h"
#include "types/BSFaceGenAnimationData.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" int crt_sprintf_s_18990(char* dst /* src: GUESS (low) */, unsigned long long cap /* src: GUESS (low) */, const char* fmt /* src: GUESS (low) */, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item /* src: GUESS (low) */, const void* a2 /* src: GUESS (low) */, BSScript__IVirtualMachine* obj /* src: GUESS (low) */, int a4 /* src: GUESS (low) */, unsigned int a5 /* src: GUESS (low) */);  // 1409cf6e0

extern "C" void sub_140a02300(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned errCtx /* src: GUESS (low) */, BGSScene* actor /* src: GUESS (medium) */, int expression /* src: GUESS (high) */, unsigned weightPercent /* src: GUESS (high) */) {
    // Expression index must be 0..15 (unsigned compare covers both bounds).
    if ((unsigned)(expression - 1) <= 0xF) {
        BSFaceGenAnimationData* faceData = (BSFaceGenAnimationData*)((*(void* (**)(void*))(*(char**)actor + 0x318))(actor));  // src: GUESS (medium)
        if (faceData) {
            int weight = 0x64;  // src: GUESS (medium)
            ((char*)faceData)[0x21e] = 0;  // hold the flag while the override is written
            if (weightPercent <= 0x64)
                weight = weightPercent;
            faceData->SetExpressionOverride(expression, (float)(unsigned int)weight * 0.0099999998f);
            ((char*)faceData)[0x21e] = 1;
        } else {
            SkyrimScript_LogFormError((const TESForm*)actor, "Does not have face animation data, and therefore cannot have their expression forced", self, errCtx, 2);
        }
    } else {
        char Buffer[1024];  // src: GUESS (medium) (error message scratch buffer passed to sprintf_s)
        crt_sprintf_s_18990(Buffer, 0x400, "Invalid expression - must be in the rage of 0 to %d, inclusive", 0x10);
        self->PostErrorToLogger_2(Buffer, errCtx, 2);
    }
}
