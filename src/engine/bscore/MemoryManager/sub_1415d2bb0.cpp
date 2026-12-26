// name: UIManager::PopulateScrollingList  // src: GUESS (confidence: low) (calls AddScrollingListWidget first, then loops over a pointer vector at list+0x20 and dispatches eac)
// sub_1415d2bb0: call sub_1415ee690 once, then invoke sub_1415eefe0 for each element of the [a2+0x20,a2+0x28) pointer range; returns element count.
#include "types/UIScrollingListEntry.h"
#include "skd_ints.h"
struct UIScrollingListEntry;

// Opaque_1415d2bb0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d2bb0_owner;
extern "C" void UIManager_AddScrollingListWidget(void* unused, UIScrollingListEntry* name);  // 1415ee690
extern "C" void UIManager_DispatchMessageToTarget(void* self, void* msg, UIScrollingListEntry* target);  // 1415eefe0

extern "C" unsigned long long sub_1415d2bb0(Opaque_1415d2bb0_owner* owner /* src: GUESS (low) */, UIScrollingListEntry* list /* src: GUESS (low) */) {
    UIManager_AddScrollingListWidget(owner, list);
    u64 index = 0;  // src: GUESS (medium)
    u64 count = (unsigned long long)((long long)list->itemsEnd - (long long)list->labelText) >> 3;  // src: GUESS (medium) element count
    if (count) {
        do {
            UIManager_DispatchMessageToTarget(owner, ((void**)list->labelText)[index], list);
            index++;
            count = (unsigned long long)((long long)list->itemsEnd - (long long)list->labelText) >> 3;
        } while (index < count);
    }
    return count;  // src: GUESS (low)
}
