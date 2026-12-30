// name: InitRecordFromTarget  // src: GUESS (confidence: low) (stores target pointer at offset 0, derives three flags from a2 fields at +0xC0 and +0xD0)
// sub_1408e4470: initializes a record with a target pointer and three boolean flags derived from its fields
#include "types/CombatPathingRequest.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408e4470_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e4470_a1 {
    void* combatPathingRequest;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x1];
    bool isLargeActor;                         // 09  src: GUESS (medium)
    unsigned char unk0A;                // 0A
    unsigned char unk0B;                // 0B
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408e4470_a1) == 0x10, "Struct_1408e4470_a1 layout");
}

extern "C" float DAT_1420d40c0;

extern "C" void sub_1408e4470(Struct_1408e4470_a1* object /* src: GUESS (low) */, const CombatPathingRequest* combatPathingRequest) {  // src: GUESS (confidence: low) (read off the code: a2 -> CombatPathingRequest)
    *(const char**)&object->combatPathingRequest = (const char*)combatPathingRequest;
    object->isLargeActor = combatPathingRequest->actorAttributes.radius > fPathingLargeActorRadius_Pathfinding;
    object->unk0A = (uint8_t)(*(const volatile uint32_t*)&combatPathingRequest->actorAttributes.data >> 4) & 1;
    object->unk0B = (uint8_t)(*(const volatile uint32_t*)&combatPathingRequest->actorAttributes.data >> 5) & 1;
}
