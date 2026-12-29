// name: Papyrus_ObjectReference_EnableNoWait  // src: EXE (Papyrus native registration "ObjectReference"."EnableNoWait")
// sub_140a457b0: forwarding thunk to sub_140a56910(a3, a4, 0, a1, a2)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
extern "C" long long SkyrimScript_EnableImpl(TESObjectREFR* self, unsigned char enable, int a2, void* a3, int handle);  // 140a56910

// Forwards to sub_140a56910 with a literal 0 in the third slot.
extern "C" long long sub_140a457b0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int flags /* src: GUESS (low) */, TESObjectREFR* data /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */) {
    return SkyrimScript_EnableImpl(data, mode, 0, self, flags);
}
