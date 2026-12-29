// name: Papyrus_ObjectReference_IsContainerEmpty  // src: EXE (Papyrus native registration "ObjectReference"."IsContainerEmpty")
// sub_140a46060: forwards (a3, a1, a2) to sub_140a56c00 and returns whether its int result is zero.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
extern "C" int ObjectReference_IsContainerEmpty(void* item, void* a1, unsigned int a2);  // 140a56c00

extern "C" bool sub_140a46060(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, TESObjectREFR* ctx /* src: GUESS (low) */) {
    return ObjectReference_IsContainerEmpty(ctx, self, flags) == 0;
}
