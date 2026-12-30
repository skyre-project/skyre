// name: ScriptList::Contains  // src: GUESS (confidence: low) (locks a global CS, walks a linked list from DAT_1431dfbb8)
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140345cc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140345cc0_node {
    long long reference;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140345cc0_node) == 0x10, "Struct_140345cc0_node layout");
}

extern "C" char DAT_1431dfb90[];
extern "C" long long DAT_1431dfbb8;

extern "C" unsigned char sub_140345cc0(TESObjectREFR* self /* src: GUESS (medium) */) {
    unsigned char found = 0;  // src: GUESS (medium)
    EnterCriticalSection((LPCRITICAL_SECTION)g_Script_AddPendingDisabledReference_data);
    if (self) {
        Struct_140345cc0_node* node = (Struct_140345cc0_node*)&g_Script_data;  // src: GUESS (medium) list head, next pointer at +8
        while (node->reference != (long long)self) {
            node = (Struct_140345cc0_node*)node->next;
            if (!node)
                goto leave;
        }
        found = 1;
    }
leave:
    LeaveCriticalSection((LPCRITICAL_SECTION)g_Script_AddPendingDisabledReference_data);
    return found;  // src: GUESS (low)
}
