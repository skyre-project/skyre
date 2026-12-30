// name: ProcessLists::ResetAICacheEntry  // src: GUESS (confidence: low) (indexed 16-byte table entry, flag-gated call with -1 then float-argument call; caller is RebuildAICa)
// sub_140789380: indexed table lookup; if entry obj->+0xf8 and flag +0xC are set, call sub_1406fde10 then tail-call sub_14067bac0.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140789380_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140789380_unk00 {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
static_assert(sizeof(Struct_140789380_unk00) == 0x100, "Struct_140789380_unk00 layout");
}

// Opaque_140789380_ownerObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140789380_ownerObj;

namespace {
// Struct_140789380_cacheEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140789380_cacheEntry {
    Struct_140789380_unk00* actor;      // 00  src: GUESS (medium)
    float updateDelta;                        // 08  src: GUESS (low)
    unsigned char needsUpdate;                // 0C  src: GUESS (low)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140789380_cacheEntry) == 0x10, "Struct_140789380_cacheEntry layout");
}

extern "C" char* DAT_143245540;
extern "C" void AIProcess_SetBumped(void* a, void* b);  // 1406fde10
extern "C" __int64 Actor_UpdateMovement(char* a, float b);  // 14067bac0

extern "C" __int64 sub_140789380(unsigned int index /* src: GUESS (medium) */) {
    s64 result;
    Struct_140789380_cacheEntry* cacheEntry = &((Struct_140789380_cacheEntry*)g_ProcessLists_RunActorUpdates_data)[(unsigned __int64)index];  // src: GUESS (medium)
    if (cacheEntry->actor) {
        Opaque_140789380_ownerObj* ownerObj = (Opaque_140789380_ownerObj*)(cacheEntry->actor)->unkF8;  // src: GUESS (low)
        if (ownerObj) {
            if (cacheEntry->needsUpdate) {
                AIProcess_SetBumped(ownerObj, (char*)(uintptr_t)0xFFFFFFFFu);
                return Actor_UpdateMovement((char*)cacheEntry->actor, cacheEntry->updateDelta);
            }
        }
    }
    return result;
}
