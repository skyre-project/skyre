// name: Papyrus_Location_SetKeywordData  // src: EXE (Papyrus native registration "Location"."SetKeywordData")
// sub_140a17ad0: BGSLocation native helper -- with a keyword forwards to sub_14029a750, otherwise
// reports "Cannot set keyword data with a None keyword" through the log object's vfunc +0x10.
#include "types/TESForm.h"
#include "types/BGSKeyword.h"
#include "types/BGSLocation.h"
#include "types/BSScript__Internal__VirtualMachine.h"
extern "C" long long BGSLocation_SetKeywordData(TESForm* keywordData /* src: GUESS (medium) */, BGSKeyword* keyword /* src: GUESS (medium) */, float value /* src: GUESS (medium) */);  // 14029a750

extern "C" long long sub_140a17ad0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned msgFlags /* src: GUESS (low) */, BGSLocation* keywordData /* src: GUESS (medium) */, BGSKeyword* keyword /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    // Null keyword: report the error via the log object instead of setting data.
    if (keyword)
        return BGSLocation_SetKeywordData(keywordData, keyword, value);
    return ((long long (*)(char*, const char*, unsigned long long, unsigned long long))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
        (char*)self, "Cannot set keyword data with a None keyword", msgFlags, 2);
}
