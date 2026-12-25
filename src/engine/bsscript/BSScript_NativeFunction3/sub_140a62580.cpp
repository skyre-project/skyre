// name: Papyrus_Quest_IsRunning  // src: EXE (Papyrus native registration "Quest"."IsRunning")
// Papyrus native predicate on an object's flag byte at +0xdc and pointer at +0x248.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuest.h"
extern "C" bool sub_140a62580(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, TESQuest* self) {
    (void)vm;
    (void)stackId;
    unsigned char flags = ((unsigned char*)self)[0xdc];  // src: GUESS (low)
    if (!(flags & 1)) return false;
    if ((flags >> 7) & 1) return false;
    if (self->promoteTask != nullptr) return false;
    return true;
}
