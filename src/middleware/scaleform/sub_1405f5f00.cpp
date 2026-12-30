// name: BNETRequester::SetRequestUserValue  // src: GUESS (confidence: low) (under the lock finds a request by its handle and stores a number in it)
#include <windows.h>

namespace {
// Struct_1405f5f00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f5f00_self {
    unsigned char _pad_0[0x8];
    char* head;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f5f00_self) == 0x20, "Struct_1405f5f00_self layout");
}

namespace {
// Struct_1405f5f00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f5f00_node {
    unsigned char _pad_0[0x18];
    int state;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x14];
    void* requestId;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    void* next;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f5f00_node) == 0x50, "Struct_1405f5f00_node layout");
}

extern "C" void sub_1405f5f00(Struct_1405f5f00_self* self, void* key, int val) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->lock;
    EnterCriticalSection(cs);
    Struct_1405f5f00_node* node = (Struct_1405f5f00_node*)self->head;
    if (node) {
        while (node->requestId != key) {
            node = (Struct_1405f5f00_node*)node->next;
            if (!node)
                goto done;
        }
        node->state = val;
    }
done:
    if (cs)
        LeaveCriticalSection(cs);
}
