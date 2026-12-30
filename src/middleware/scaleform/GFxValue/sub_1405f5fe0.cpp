// name: BNETRequester::SetRequestText  // src: GUESS (confidence: medium) (under the lock finds a request by its handle and stores a text in it)
#include "types/Struct_1405f3e70.h"
#include <windows.h>

namespace {
// Struct_1405f5fe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f5fe0_a1 {
    unsigned char _pad_0[0x8];
    long long head;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f5fe0_a1) == 0x20, "Struct_1405f5fe0_a1 layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

namespace {
struct CSLock {
    char* cs;
    __forceinline CSLock(char* c) : cs(c) { EnterCriticalSection((LPCRITICAL_SECTION)c); }
    ~CSLock() {
        if (cs) LeaveCriticalSection((LPCRITICAL_SECTION)cs);
    }
};
}

// Locked list lookup by key at node+0x30; on match, calls sub_14010d710(node+0x20, src, 0).
extern "C" void sub_1405f5fe0(Struct_1405f5fe0_a1* self /* src: GUESS (medium) */, long long request /* src: GUESS (low) */, const char* src /* src: GUESS (medium) */) {
    CSLock g((char*)&self->lock);
    Struct_1405f3e70* unk08 = (Struct_1405f3e70*)self->head;
    if (unk08) {
        while ((long long)unk08->request != request) {
            unk08 = (Struct_1405f3e70*)unk08->next;
            if (!unk08) return;
        }
        BSString_Set_0d710((BSStr*)((long long)unk08 + 0x20), src, 0);
    }
}
