// name: BSSimpleList<SayOnceTopicInfos *>::~BSSimpleList  // src: GUESS (confidence: medium) (frees following 0x10-byte nodes and clears item; used by the once-a-day topic info extra data)
// Recursive linked-list teardown of child nodes at self+8; frees self (0x10 bytes) when a2 bit0 is set.
#include "types/SayTopicOnceADayNode.h"

namespace {
// Struct_14018ec50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018ec50_self {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018ec50_self) == 0x10, "Struct_14018ec50_self layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_14018ec50(SayTopicOnceADayNode* obj /* src: GUESS (medium) */, char freeSelf /* src: GUESS (high) */);

extern "C" void* sub_14018ec50(SayTopicOnceADayNode* obj /* src: GUESS (medium) */, char freeSelf /* src: GUESS (high) */) {
    try {
        SayTopicOnceADayNode* self = obj;  // src: GUESS (medium)
        Struct_14018ec50_self* child = (Struct_14018ec50_self*)self->next;  // src: GUESS (medium)
        while (child) {
            void** nextPtr = &child->next;  // src: GUESS (medium)
            child = (Struct_14018ec50_self*)*nextPtr;
            *nextPtr = 0;
            SayTopicOnceADayNode* firstChild = self->next;  // src: GUESS (medium)
            if (firstChild)
                sub_14018ec50(firstChild, 1);
            *(void**)&self->next = child;
        }
        self->topicInfos = 0;
        if (freeSelf & 1)
            operator_delete_sized(obj, 0x10);
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
