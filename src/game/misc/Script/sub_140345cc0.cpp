// name: ScriptList::Contains  // src: GUESS (confidence: low) (locks a global CS, walks a linked list from DAT_1431dfbb8)
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1431dfb90[];
extern "C" long long DAT_1431dfbb8;

extern "C" unsigned char sub_140345cc0(TESObjectREFR* self /* src: GUESS (medium) */) {
    unsigned char found = 0;  // src: GUESS (medium)
    EnterCriticalSection((LPCRITICAL_SECTION)g_Script_AddPendingDisabledReference_data);
    if (self) {
        clib::BSSimpleList<void *>* node = (clib::BSSimpleList<void *>*)&g_Script_data;  // src: GUESS (medium) list head, next pointer at +8
        while ((long long)node->item != (long long)self) {
            node = node->next;
            if (!node)
                goto leave;
        }
        found = 1;
    }
leave:
    LeaveCriticalSection((LPCRITICAL_SECTION)g_Script_AddPendingDisabledReference_data);
    return found;  // src: GUESS (low)
}
