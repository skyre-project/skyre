// name: TESObjectREFR::HasNamedSequences  // src: GUESS (confidence: low) (walks a node list for a marker, then looks up two FixedStrings-named sequences via FindSequenceByNam)
// sub_1401d94a0 (SkyrimSE.exe 1.7.104.0): walk linked list starting at vtbl[2] of self->+0x18 looking for &DAT_14331dd58; if found, check two getter results via da490
#include "types/NiControllerManager.h"
#include "types/NiControllerSequence.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names

namespace {
struct Struct_1401d94a0_node;
}

namespace {
// Struct_1401d94a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d94a0_node {
    unsigned char _pad_0[0x8];
    Struct_1401d94a0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d94a0_node) == 0x10, "Struct_1401d94a0_node layout");
}

namespace {
// Struct_1401d94a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d94a0_self {
    unsigned char _pad_0[0x18];
    void* listHead;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d94a0_self) == 0x20, "Struct_1401d94a0_self layout");
}
extern "C" char DAT_14331dd58[];
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool sub_1401d94a0(Struct_1401d94a0_self* self /* src: GUESS (high) */) {
    typedef void* (*fn_t)(void*);
    if (self == 0) return false;
    NiControllerManager* listHead = (NiControllerManager*)self->listHead;  // src: GUESS (medium) list head at +0x18
    if (listHead == 0) return false;
    Struct_1401d94a0_node* node = (Struct_1401d94a0_node*)((fn_t)(*(const NiControllerManager_vtbl**)listHead)->GetRTTI)(listHead);  // src: GUESS (medium) first node from vtbl[2]; class: GUESS (confidence: medium) (read, not recorded)
    bool found = false;  // src: GUESS (high) set when DAT_14331dd58 is reached in the list
    for (;;) {
        if (node == 0) {
            found = false;
            break;
        }
        if ((char*)node == NiControllerManager_ms_RTTI) {
            found = true;
            break;
        }
        node = node->next;
    }
    NiControllerManager* target = 0;  // src: GUESS (medium) list head is returned only when the marker was found
    if (found) target = listHead;
    if (target != 0) {
        FixedStrings* singleton = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings::GetSingleton
        NiControllerSequence* valueA = target->GetSequenceByName(&singleton->open);  // src: GUESS (low)
        FixedStrings* singleton2 = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings::GetSingleton
        NiControllerSequence* valueB = target->GetSequenceByName(&singleton2->close);  // src: GUESS (low)
        if (valueA != 0) return valueB != 0;
    }
    return false;
}
