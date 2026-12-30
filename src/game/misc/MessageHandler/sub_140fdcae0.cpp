// name: UnregisterMessageHandler  // src: GUESS (confidence: medium) (Scans global pointer array for handler, removes it, compacts tail and decrements count)
// Removes the first matching entry from the global pointer array (DAT_14332ded0), compacting the tail and decrementing its count.
#include <windows.h>
#include "types/MessageHandler.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14332ded0;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

extern "C" void sub_140fdcae0(MessageHandler* handler /* src: GUESS (medium) */) {
    if (!handler)
        return;
    MessageHandler* list = (MessageHandler*)g_pCondDelObj;  // src: GUESS (low)
    if (!list)
        return;
    unsigned count = list->handlers.size;  // src: GUESS (medium)
    if (count) {
        void** entries;  // src: GUESS (medium)
        int foundIdx = -1;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        while (foundIdx == -1) {
            foundIdx = i;
            unsigned idx = i++;  // src: GUESS (medium)
            entries = *(void***)&list->handlers;
            if (entries[idx] != handler)
                foundIdx = -1;
            if (i >= count) {
                if (foundIdx == -1)
                    return;
                break;
            }
        }
        entries = *(void***)&list->handlers;
        if (count == 1) {
            if (entries)
                list->handlers.size = 0;
        } else {
            // Shift the tail down over the removed slot, then drop the count.
            BSTArrayBase_MoveItems(&list->handlers.size, entries, foundIdx, foundIdx + 1, (int)count - foundIdx - 1, 8);
            list->handlers.size -= 1;
        }
    }
}
