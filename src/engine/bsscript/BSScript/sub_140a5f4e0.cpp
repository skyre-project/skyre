// name: Papyrus_Quest_IsStageDone  // src: EXE (Papyrus native registration "Quest"."IsStageDone")
// Stage-index dispatch: values <= 0xFFFF forward to sub_1403d0ec0, otherwise format an out-of-range message and report via sub_1409cf6e0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
struct VObj;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(TESForm* item, void* a2, BSScript__Internal__VirtualMachine* obj, int a4, unsigned a5);  // 1409cf6e0

extern "C" char sub_140a5f4e0(BSScript__Internal__VirtualMachine* apVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, TESQuest* apSelf /* name src: FO4_PDB */, unsigned index /* src: GUESS (high) */) {
    char message[0x110];  // src: GUESS (medium) formatted out-of-range text
    if (index <= 0xFFFF)
        return apSelf->IsStageDone((unsigned short)index);
    crt_sprintf_s_18990(message, 0x104, "stage index %d is out of range", index);
    SkyrimScript_LogFormError(apSelf, message, apVM, (int)auiStackID, 2);
    return 0;
}
