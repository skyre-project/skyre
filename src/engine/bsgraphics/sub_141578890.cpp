// name: NiTListBase::RemoveAll  // src: GUESS (confidence: high) (frees all nodes, releases their pointers, zeroes head, tail and count; BSLight destructor uses it on geomList)
// sub_141578890: drain intrusive list at a1 (release refcounted +0x10 per node, free 0x18-byte nodes), clear head.
#include "types/Struct_1415787b0.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_141578890_current: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141578890_current {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* refObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141578890_current) == 0x18, "Struct_141578890_current layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_141578890(Struct_1415787b0* list /* src: GUESS (medium) */) {
    Struct_141578890_current* node = (Struct_141578890_current*)list->unk00;  // src: GUESS (medium) list head, next pointer at +0
    long long ret;  // src: GUESS (low) last value from the free callee
    if (node) {
        do {
            Struct_141578890_current* current = node;  // src: GUESS (medium) node being freed
            node = (Struct_141578890_current*)current->next;
            NiRefObject* refObj = (NiRefObject*)current->refObject;  // src: GUESS (medium) refcounted payload
            if (refObj) {
                // Detach the payload first, then drop our reference.
                current->refObject = 0;
                if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
            }
            ret = ((long long (*)(void*, unsigned))operator_delete_sized)(current, 0x18);
        } while (node);
    }
    // Reset the list head to empty.
    list->unk10 = 0;
    list->unk00 = 0;
    list->unk08 = 0;
    return ret;  // src: GUESS (low)
}
