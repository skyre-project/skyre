// name: SoundMessageStack::Clear  // src: LE_MAP (matched by reading the code, confidence: high: turns bottomless off, pops and deletes all messages, restores it; follows Push and Pop in LE map)
#include "types/SoundMessageStack.h"
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140cd4fa0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd4fa0_node {
    unsigned char _pad_0[0x18];
    void* reference;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4fa0_node) == 0x20, "Struct_140cd4fa0_node layout");
}
// sub_140cd4fa0: drain loop over node list at this+0 (flag at this+4 saved/cleared/restored), releases node refs and frees nodes
struct PoolNode;
extern "C" void* SoundMessageStack_Pop(void* self);  // 140cd5130
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* p);  // 140eec430
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct FlagRestore {
    char* obj;  // src: GUESS (medium)
    char saved;  // src: GUESS (medium)
    ~FlagRestore() { obj[4] = saved; }
};
}

extern "C" PoolNode* sub_140cd4fa0(SoundMessageStack* self /* src: GUESS (medium) */) {
    char savedFlag = self->canAllocate;  // src: GUESS (medium)
    self->canAllocate = 0;
    FlagRestore g = {(char*)self, savedFlag};
    Struct_140cd4fa0_node* node = (Struct_140cd4fa0_node*)SoundMessageStack_Pop(self);  // src: GUESS (medium)
    char* current = (char*)node;  // src: GUESS (medium)
    for (node = (Struct_140cd4fa0_node*)current; current; node = (Struct_140cd4fa0_node*)current) {
        if (node) {
            long long nodeRef = (long long)node->reference;  // src: GUESS (medium)
            if (nodeRef) {
                long long refCopy = (long long)node->reference;  // src: GUESS (medium)
                _InterlockedIncrement((volatile long*)&((NiRefObject*)nodeRef)->_refCount);
                QueueNiRefObjectForDeferredRelease(&refCopy);
                long long ref = refCopy;  // src: GUESS (medium)
                if (refCopy && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refCopy)->_refCount, -1) == 1)
                    ((NiRefObject*)ref)->DeleteThis();
                NiRefObject* ptrA = (NiRefObject*)node->reference;  // src: GUESS (medium)
                if (ptrA) {
                    node->reference = 0;
                    if (_InterlockedExchangeAdd((volatile long*)&ptrA->_refCount, -1) == 1)
                        ptrA->DeleteThis();
                }
            }
            NiRefObject* ptrB = (NiRefObject*)node->reference;  // src: GUESS (medium)
            if (ptrB && _InterlockedExchangeAdd((volatile long*)&ptrB->_refCount, -1) == 1)
                ptrB->DeleteThis();
            operator_delete_sized(node, 0x40);
        }
        current = (char*)SoundMessageStack_Pop(self);  // src: GUESS (medium)
    }
    return (PoolNode*)current;
}
