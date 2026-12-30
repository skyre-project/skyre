// name: MemoryManager::ContainsKey  // src: GUESS (confidence: low) (locks self+8 critical section, walks linked list at *self via +0x10, returns bool on key match)
// sub_1405f7f60: lock self+8, search list at *self for node whose first dword == key, unlock, return found.
#include <windows.h>

namespace {
// Struct_1405f7f60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7f60_self {
    void* head;                        // 00  src: GUESS (medium)
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7f60_self) == 0x10, "Struct_1405f7f60_self layout");
}

namespace {
struct Struct_1405f7f60_cur;
}

namespace {
// Struct_1405f7f60_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7f60_cur {
    void* response;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    Struct_1405f7f60_cur* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7f60_cur) == 0x18, "Struct_1405f7f60_cur layout");
}

extern "C" unsigned char sub_1405f7f60(Struct_1405f7f60_self* self, int key /* src: GUESS (medium) */) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->lock;  // src: GUESS (medium)
    unsigned char found;  // src: GUESS (medium)
    EnterCriticalSection(cs);
    Struct_1405f7f60_cur* cur = (Struct_1405f7f60_cur*)self->head;  // src: GUESS (medium)
    if (cur) {
        while (*(int*)cur->response != key) {
            cur = cur->next;
            if (!cur)
                goto notfound;
        }
        found = 1;
    } else {
    notfound:
        found = 0;
    }
    if (cs)
        LeaveCriticalSection(cs);
    return found;  // src: GUESS (low)
}
