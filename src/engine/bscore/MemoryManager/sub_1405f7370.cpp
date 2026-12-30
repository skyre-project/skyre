// name: MemoryManager_SetTrackedNodeValue  // src: GUESS (confidence: low) (takes lock on list, walks nodes matching key at +0x30, writes dword at +0x18)
// Walk locked list at a1 (lock at +0x10) for node keyed by a2 (+0x30) and set its dword at +0x18 to a3.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1405f7370_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7370_node {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x14];
    long long key;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    long long next;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7370_node) == 0x50, "Struct_1405f7370_node layout");
}

extern "C" void sub_1405f7370(long long* list /* src: GUESS (medium) */,
                              s64 key /* src: GUESS (medium) */,
                              int value /* src: GUESS (medium) */) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)(list + 2);  // src: GUESS (medium) (lock embedded at list+0x10)
    EnterCriticalSection(cs);
    Struct_1405f7370_node* node = (Struct_1405f7370_node*)*list;  // src: GUESS (medium)
    if (node) {
        while (node->key != key) {
            node = (Struct_1405f7370_node*)node->next;
            if (!node)
                goto done;
        }
        node->unk18 = value;
    }
done:
    if (cs)
        LeaveCriticalSection(cs);
}
