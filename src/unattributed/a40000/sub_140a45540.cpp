// name: Papyrus_ObjectReference_DisableNoWait  // src: EXE (Papyrus native registration "ObjectReference"."DisableNoWait")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
extern "C" long long SkyrimScript_DisableImpl(TESObjectREFR*, unsigned char, int, void*, unsigned int);  // 140a56710

extern "C" long long sub_140a45540(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int size /* src: GUESS (low) */, TESObjectREFR* source /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    return SkyrimScript_DisableImpl(source, flags, 0, self, size);
}
