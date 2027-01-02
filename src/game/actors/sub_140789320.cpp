// name: ProcessLists::ResetAICacheEntry  // src: GUESS (confidence: low) (indexes a 16-byte table, detaches obj+0xF8 with -1, then calls a cleanup with a float; caller is Reb)
// sub_140789320: table[a1] lookup; if obj->+0xF8 and flag set, call sub_1406fde10(obj->+0xF8, -1) and tail-call sub_14067bac0(obj, f).
#include <windows.h>
#include "global_names.h"  // global names
#include "types/Actor.h"

// Opaque_140789320_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140789320_subObj;

namespace {
// Struct_140789320_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140789320_entry {
    Actor* actor;      // 00  src: GUESS (medium)
    float updateDelta;                        // 08  src: GUESS (low)
    char needsUpdate;                         // 0C  src: GUESS (low)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140789320_entry) == 0x10, "Struct_140789320_entry layout");
}

extern "C" char* DAT_143245540;
extern "C" void AIProcess_SetBumped(void* a, void* b);  // 1406fde10
extern "C" __int64 Actor_UpdateMovement(void* a, float b);  // 14067bac0

// body: MUDCRAB (unmapped/support/FreeFunction_789320.cpp)
extern "C" void sub_140789320(unsigned int tableIndex /* src: GUESS (medium) */) {
    Struct_140789320_entry& entry = ((Struct_140789320_entry*)g_ProcessLists_RunActorUpdates_data)[(unsigned long long)tableIndex];  // src: GUESS (medium)
    // the sub-object is released only when the entry, its sub-object and its flag are all set
    if (entry.actor && entry.actor->currentProcess && entry.needsUpdate) {
        AIProcess_SetBumped(entry.actor->currentProcess, (char*)0xFFFFFFFF);
        Actor_UpdateMovement(entry.actor, entry.updateDelta);
    }
}
