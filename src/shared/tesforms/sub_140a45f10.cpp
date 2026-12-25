// name: Papyrus_ObjectReference_HasRefType  // src: EXE (Papyrus native registration "ObjectReference"."HasRefType")
// sub_140a45f10: returns (sub_140301f50(a3) == a4) when a4 != 0; else vtable log of "None location ref type" and false.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSLocationRefType.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct BGSLocationRefType;
struct TESObjectREFR;
extern "C" BGSLocationRefType* TESObjectREFR_GetLocationRefType(TESObjectREFR* a);  // 140301f50
extern "C" char DAT_1419ab3f8[];

extern "C" bool sub_140a45f10(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int logId /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (low) */, BGSLocationRefType* expected /* src: GUESS (low) */) {
    if (expected)
        return ((char* (*)(char*))TESObjectREFR_GetLocationRefType)((char*)ref) == (char*)expected;
    // Vtable slot 0x10 logs the "None location ref type" message when no expected value is given.
    self->PostErrorToLogger_2(str_CannotCheckIfTheReferenceHasANoneLocationRef, logId, 2);
    return false;
}
