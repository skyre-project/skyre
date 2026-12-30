// name: MemoryManager_HasNodeWithID  // src: GUESS (confidence: low) (takes a lock, walks a linked list via next at +0x48, compares 32-bit ID at node +0, returns found fl)
// sub_1405f7ae0: locked search for node by 32-bit ID at +0
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1405f7ae0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7ae0_self {
    char* head;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7ae0_self) == 0x18, "Struct_1405f7ae0_self layout");
}

namespace {
struct Struct_1405f7ae0_cur;
}

namespace {
// Struct_1405f7ae0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7ae0_cur {
    int requestId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x44];
    Struct_1405f7ae0_cur* next;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7ae0_cur) == 0x50, "Struct_1405f7ae0_cur layout");
}

extern "C" bool sub_1405f7ae0(Struct_1405f7ae0_self* self /* src: GUESS (low) */, int id /* src: GUESS (medium) */) {
    LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)&self->lock;  // src: GUESS (medium) lock guarding the list
    EnterCriticalSection(cs);
    Struct_1405f7ae0_cur* cur = (Struct_1405f7ae0_cur*)self->head;  // src: GUESS (medium) list head
    bool found = false;  // src: GUESS (high)
    if (cur) {
        while (cur->requestId != id) {
            cur = cur->next;
            if (!cur)
                goto done;
        }
        found = true;
    }
done:  // unlock on both the found and not-found paths
    if (cs)
        LeaveCriticalSection(cs);
    return found;
}
