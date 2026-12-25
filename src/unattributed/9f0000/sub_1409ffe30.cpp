// name: Papyrus_Actor_ClearExpressionOverride  // src: EXE (Papyrus native registration "Actor"."ClearExpressionOverride")
// sub_1409ffe30: clear face-animation expression override byte, or report missing face animation data
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSScene.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" void sub_1409ffe30(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, BGSScene* refr /* src: GUESS (medium) */) {
    // Virtual slot 0x318 returns the face animation data block for refr
    char* faceData = (*(char* (**)(char*))(*(char**)refr + 0x318))((char*)refr);  // src: GUESS (medium)
    if (faceData)
        faceData[0x21e] = 0;  // clears the expression override flag
    else
        SkyrimScript_LogFormError((const TESForm*)refr, "Does not have face animation data, and therefore cannot have their expression override cleared", self, flags, 2);
}
