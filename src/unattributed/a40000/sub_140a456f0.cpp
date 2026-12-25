// name: Papyrus_ObjectReference_Enable  // src: EXE (Papyrus native registration "ObjectReference"."Enable")
// sub_140a456f0: forwards (a1,a2,a3,a4) to sub_140a56910 with a constant true flag, returning its result
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
extern "C" __int64 SkyrimScript_EnableImpl(TESObjectREFR* a, unsigned char b, bool c, void* d, int e);  // 140a56910

// sub_140a56910 is TESObjectREFR::Enable per the known-names list; the true flag is passed as the third argument.
extern "C" __int64 sub_140a456f0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int index /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    return SkyrimScript_EnableImpl(obj, flags, true, self, index);
}
