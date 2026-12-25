// name: Papyrus_Actor_GetSitState  // src: EXE (Papyrus native registration "Actor"."GetSitState")
// sub_140a01200: Papyrus native Actor.GetSitState (a ghost start: referenced only from the native table). From the
// retail bytes (capstone): state = dword at +0xC8 & 0x3C000:
//   0 -> 0;  0x4000, 0x8000 -> 2;  0xC000 -> 3;  0x10000 -> 4;  anything else (the sleep states) -> 0.
// (`test ecx,0x3c000; jbe 0` / `cmp eax,0x8000; jbe 2` / `cmp eax,0xc000; je 3` / `cmp ecx,0x10000; jne 0; mov eax,4`.)
// Its twin for the sleep states is sub_140a01260.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" unsigned sub_140a01200(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) (Papyrus VM pointer, unused) */, unsigned stackId /* src: GUESS (high) (Papyrus native stack id parameter) */, Actor* actor /* src: GUESS (medium) (object whose +0xC8 sit bits are read) */) {
    (void)((void*)self);
    (void)stackId;
    unsigned sitBits = actor->actorState1.lifeState & 0x3C000;  // src: GUESS (medium) (sit/sleep state bits masked from +0xC8)
    if (sitBits == 0)
        return 0;
    if (sitBits <= 0x8000)
        return 2;
    if (sitBits == 0xC000)
        return 3;
    if (sitBits != 0x10000)
        return 0;
    return 4;
}
