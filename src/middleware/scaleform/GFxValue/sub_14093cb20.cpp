// name: HUDNotifications::RemoveEntries  // src: GUESS (confidence: medium) (BSTArray::erase with elements of 60 bytes; 14093b810 is HUDNotifications' ClearEntryArray)
// Removes `count` messages from the list, starting with the one at `index`.
#include <stddef.h>

namespace {
struct Text {  // BSString
    char* text;                         // 00
    void* unk08;                        // 08
};
struct Notification {
    Text text;                          // 00
    Text status;                        // 10  src: GUESS (confidence: low)
    const char* sound;                  // 20  BSFixedString  src: GUESS (confidence: low)
    char objectives[0x38];              // 28  starts with an array
};
static_assert(offsetof(Notification, objectives) == 0x28 && sizeof(Notification) == 0x60, "layout");
struct NotificationArray {  // BSTArray
    Notification* data;                 // 00
    void* unk08;                        // 08
    unsigned size;                      // 10
};
static_assert(offsetof(NotificationArray, size) == 0x10, "BSTArray layout");
}  // namespace

extern "C" void FreeBlockAndNull(char** block);  // 14010d6a0: frees it and sets it to null
extern "C" void BSTArray_dtor_3b810(void* array);  // 14093b810: ClearEntryArray
extern "C" void BSTArrayBase_MoveItems(void* arrayBase, void* data, int to, int from, int count, int elementSize);  // 140ce0980: BSTArrayBase::MoveItems
extern "C" void BSFixedString_Release(const char** string);  // 140eb1100: BSFixedString::Release

static __forceinline void DestroyNotifications(Notification* first, unsigned count) {
    for (unsigned i = 0; i < count; ++i) {
        BSTArray_dtor_3b810(first[i].objectives);
        BSFixedString_Release(&first[i].sound);
        FreeBlockAndNull(&first[i].status.text);
        FreeBlockAndNull(&first[i].text.text);
    }
}

extern "C" void sub_14093cb20(NotificationArray* self, unsigned index, unsigned count) {
    if (count == self->size) {
        if (self->data) {
            DestroyNotifications(self->data, count);
            self->size = 0;
        }
        return;
    }
    DestroyNotifications(self->data + index, count);
    BSTArrayBase_MoveItems(&self->size, self->data, index, index + count, self->size - index - count, sizeof(Notification));
    self->size -= count;
}
