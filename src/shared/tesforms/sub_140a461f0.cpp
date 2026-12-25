// name: Papyrus_ObjectReference_IsFurnitureMarkerInUse  // src: EXE (Papyrus native registration "ObjectReference"."IsFurnitureMarkerInUse")
// sub_140a461f0: returns sub_1402ffa40(self) && sub_1402ff030(self, a4, a5) as a bool.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;

// Opaque_140a461f0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a461f0_unusedArg2;
extern "C" unsigned char TESObjectREFR_GetMarkerUsed(TESObjectREFR* self /* src: GUESS (medium) object the check runs on */, unsigned int checkArg /* src: GUESS (low) forwarded to sub_1402ff030 */, unsigned char checkFlag /* src: GUESS (low) forwarded flag */);
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* obj /* src: GUESS (medium) object passed to the first predicate */);  // 1402ffa40

extern "C" bool sub_140a461f0(BSScript__Internal__VirtualMachine* unusedArg1 /* src: GUESS (low) unused */, Opaque_140a461f0_unusedArg2* unusedArg2 /* src: GUESS (low) unused */, TESObjectREFR* self /* src: GUESS (medium) object the checks run on */, unsigned checkArg /* src: GUESS (low) forwarded to sub_1402ff030 */, unsigned char checkFlag /* src: GUESS (low) forwarded flag */) {
    if (!TESObjectREFR_IsFurniture_ffa40(self))
        return false;
    return TESObjectREFR_GetMarkerUsed(self, checkArg, checkFlag) != 0;
}
