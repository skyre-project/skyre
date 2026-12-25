// name: Actor::SetBeenAttacked  // src: COMMONLIB (vtable slot 0xf6: virtual void SetBeenAttacked(bool a_set))
// sub_1406ca4a0: store the flag byte a2 at (*(a1+0xF8))->+8 ->+0x322 when both links are non-null.
#include "types/MiddleHighProcessData.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
extern "C" void sub_1406ca4a0(Actor* self, char set /* src: COMMONLIB (vtable slot 0xf6: SetBeenAttacked(bool a_set)) */) {
    AIProcess* process = self->currentProcess;  // src: GUESS (high) (currentProcess at +0xF8 is the AI process)
    if (!process) return;
    MiddleHighProcessData* middleHigh = process->middleHigh;  // src: GUESS (high) (AIProcess::middleHigh at +0x08)
    if (middleHigh) *(char*)&middleHigh->beenAttacked = set;  // flag byte at +0x322 of the middle-high data
}
