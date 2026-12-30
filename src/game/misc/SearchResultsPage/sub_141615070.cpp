// name: SearchResultsPage::ProcessItemRequest  // src: GUESS (confidence: low) (checks request owner matches self->unk68, then dispatches vfunc+0x78 on the indexed list entry with )
// sub_141615070: guarded vfunc+0x78 dispatch on this->[0x68] array entry (DL=1 if a2[5]==3 after sub_141612f70, else DL=0)
#include "types/InfiniteList.h"
#include "types/SearchResultsPage.h"

namespace {
// Struct_141615070_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141615070_owner {
    unsigned char _pad_0[0x30];
    void* sourceList;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141615070_owner) == 0x38, "Struct_141615070_owner layout");
}

extern "C" void InfiniteList_SetFocusedIndex(InfiniteList* self, int v);  // 141612f70

extern "C" void sub_141615070(SearchResultsPage* self /* src: GUESS (high) */, int* request /* src: GUESS (low) */) {
    Struct_141615070_owner* owner = (Struct_141615070_owner*)*(char**)request;  // src: GUESS (low)
    if (!owner) return;
    InfiniteList* target = self->resultList;  // src: GUESS (medium)
    if ((char*)owner->sourceList != (char*)target) return;
    if (request[5] == 3) {
        InfiniteList_SetFocusedIndex(target, request[3]);  // UIGridMenu::SetFocusedIndex
        // Reload after the call: the callee may have replaced the entry.
        InfiniteList* current = self->resultList;  // src: GUESS (medium)
        long long index = current->focusedIndex;  // src: GUESS (low)
        if (index >= 0) {
            char* list = (char*)current->entriesBegin;  // src: GUESS (low)
            if (index < (((long long)current->entriesEnd - (long long)list) >> 3)) {
                char* item = *(char**)(list + index * 8);  // src: GUESS (low)
                (*(void (**)(void*, bool))(*(char**)item + 0x78))(item, true);
            }
        }
    } else {
        long long index = target->focusedIndex;  // src: GUESS (low)
        if (index >= 0) {
            char* list = (char*)target->entriesBegin;  // src: GUESS (low)
            if (index < (((long long)target->entriesEnd - (long long)list) >> 3)) {
                char* entry = *(char**)(list + index * 8);  // src: GUESS (low)
                (*(void (**)(void*, bool))(*(char**)entry + 0x78))(entry, false);
            }
        }
    }
}
