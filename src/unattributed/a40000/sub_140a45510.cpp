// name: Papyrus_ObjectReference_Disable  // src: EXE (Papyrus native registration "ObjectReference"."Disable")
// sub_140a45510: forwards to sub_140a56710(a3, a4, true, a1, a2).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
extern "C" long long SkyrimScript_DisableImpl(TESObjectREFR*, unsigned char, bool, void*, int);  // 140a56710

extern "C" long long sub_140a45510(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int id /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */) {
    return SkyrimScript_DisableImpl(obj, mode, true, self, id);
}
