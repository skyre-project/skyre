// name: Script_IsObjectRegistered  // src: GUESS (confidence: low) (locks a global critical section, walks a linked list comparing each node's first pointer to the argu)
#include <windows.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

// Opaque_140345d30_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140345d30_target;

extern "C" char DAT_1431dfb90[];
extern "C" char DAT_1431dfbe8[];

// Locks a global list, walks it looking for an entry whose first pointer matches the argument.
extern "C" bool sub_140345d30(Opaque_140345d30_target* target /* src: GUESS (medium) */) {
    bool found = false;  // src: GUESS (high)
    EnterCriticalSection((LPCRITICAL_SECTION)g_Script_AddPendingDisabledReference_data);
    if (target) {
        clib::BSSimpleList<void *>* node = (clib::BSSimpleList<void *>*)g_Script_data_4;  // src: GUESS (medium)
        while (node->item != target) {
            node = node->next;  // second pointer of each node is the link to the next
            if (!node)
                goto done;
        }
        found = true;
    }
done:
    LeaveCriticalSection((LPCRITICAL_SECTION)g_Script_AddPendingDisabledReference_data);
    return found;  // src: GUESS (low)
}
