// name: SetRecordState  // src: GUESS (confidence: low) (finds the record of an id in a locked list and stores a number in it)
// Stores the state of the record with this id, if there is one.
#include <windows.h>
#include <stddef.h>

namespace {
struct RecordNode {
    char unk00[0x1C];                   // 00
    int state;                          // 1C
    char unk20[0x10];                   // 20
    long long id;                       // 30
    char unk38[0x10];                   // 38
    RecordNode* next;                   // 48
};
static_assert(offsetof(RecordNode, id) == 0x30 && offsetof(RecordNode, next) == 0x48, "layout");

struct RecordList {
    char unk00[0x8];                    // 00
    RecordNode* first;                  // 08
    char unk10[0x8];                    // 10
    CRITICAL_SECTION lock;              // 18
};
static_assert(offsetof(RecordList, lock) == 0x18, "layout");
}  // namespace

extern "C" void sub_1405f5f70(RecordList* self, long long id, int state) {
    EnterCriticalSection(&self->lock);
    for (RecordNode* node = self->first; node; node = node->next) {
        if (node->id == id) {
            node->state = state;
            break;
        }
    }
    LeaveCriticalSection(&self->lock);
}
