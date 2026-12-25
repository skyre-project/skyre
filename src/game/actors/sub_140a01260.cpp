// name: Papyrus_Actor_GetSleepState  // src: EXE (Papyrus native registration "Actor"."GetSleepState")
// sub_140a01260: Papyrus native Actor.GetSleepState (a ghost start: referenced only from the native table). From the
// retail bytes (capstone): the actor's sit / sleep state is bits 14..17 of the dword at +0xC8 (mask 0x3C000):
//   < 0x14000 -> 0;  0x14000, 0x18000 -> 2;  0x1C000 -> 3;  0x20000 -> 4;  anything else -> 0.
// (`cmp eax,0x14000; jb 0` / `cmp eax,0x18000; jbe 2` / `cmp eax,0x1c000; je 3` / `cmp ecx,0x20000; jne 0; mov eax,4`.)
// Its twin for the sit states (0x4000 .. 0x10000) is sub_140a01200.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
extern "C" unsigned sub_140a01260(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned stackId /* src: GUESS (high) */, Actor* actor /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)stackId;
    unsigned sleepBits = actor->actorState1.lifeState & 0x3C000;  // src: GUESS (medium) (bits 14..17 of +0xC8)
    if (sleepBits < 0x14000)
        return 0;
    if (sleepBits <= 0x18000)
        return 2;
    if (sleepBits == 0x1C000)
        return 3;
    if (sleepBits != 0x20000)
        return 0;
    return 4;
}
