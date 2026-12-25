// name: ProcessLists::ResetAICacheEntry  // src: GUESS (confidence: low) (indexes a 16-byte table, detaches obj+0xF8 with -1, then calls a cleanup with a float; caller is Reb)
// sub_140789320: table[a1] lookup; if obj->+0xF8 and flag set, call sub_1406fde10(obj->+0xF8, -1) and tail-call sub_14067bac0(obj, f).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140789320_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140789320_unk00 {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
static_assert(sizeof(Struct_140789320_unk00) == 0x100, "Struct_140789320_unk00 layout");
}

// Opaque_140789320_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140789320_subObj;

namespace {
// Struct_140789320_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140789320_entry {
    Struct_140789320_unk00* unk00;      // 00
    float unk08;                        // 08
    char unk0C;                         // 0C
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140789320_entry) == 0x10, "Struct_140789320_entry layout");
}

extern "C" char* DAT_143245540;
extern "C" void AIProcess_SetBumped(void* a, void* b);  // 1406fde10
extern "C" __int64 Actor_UpdateMovement(void* a, float b);  // 14067bac0

extern "C" __int64 sub_140789320(unsigned int tableIndex /* src: GUESS (medium) */) {
    Struct_140789320_entry* entry = &((Struct_140789320_entry*)g_ProcessLists_RunActorUpdates_data)[(unsigned long long)tableIndex];  // src: GUESS (medium)
    if (entry->unk00) {
        // Sub-object is only released when it is present and the entry's flag is set.
        Opaque_140789320_subObj* subObj = (Opaque_140789320_subObj*)(entry->unk00)->unkF8;  // src: GUESS (medium)
        if (subObj) {
            if (entry->unk0C) {
                AIProcess_SetBumped(subObj, (char*)0xFFFFFFFF);
                return Actor_UpdateMovement(entry->unk00, entry->unk08);
            }
        }
    }
    return 0;
}
