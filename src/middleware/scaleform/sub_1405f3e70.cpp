// name: BNETRequester::HasRequest  // src: GUESS (confidence: medium) (under the lock looks for a request with the given number in the list at +8)
#include "types/Struct_1405f3e70.h"
#include <windows.h>

namespace {
// Struct_1405f3e70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f3e70_a1 {
    unsigned char _pad_0[0x8];
    char* requestHead;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char requestLock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3e70_a1) == 0x20, "Struct_1405f3e70_a1 layout");
}

extern "C" unsigned int sub_1405f3e70(Struct_1405f3e70_a1* requester /* src: GUESS (low) */, long long operation /* src: GUESS (low) */) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&requester->requestLock;
    EnterCriticalSection(cs);
    Struct_1405f3e70* node = (Struct_1405f3e70*)requester->requestHead;
    unsigned int r;
    if (node) {
        while ((long long)node->request != operation) {
            node = (Struct_1405f3e70*)node->next;
            if (!node)
                goto miss;
        }
        r = node->unk00;
    } else {
    miss:
        r = 0xFFFFFFFFu;
    }
    if (cs)
        LeaveCriticalSection(cs);
    return r;
}
