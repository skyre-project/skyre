// name: hkbStateMachine::removeState  // src: GUESS (confidence: medium) (removes the transitions to the state, takes the state out of the array and updates the id map)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af4520: swap-remove slot idx from table at a1+0x90 (count at +0x98); release/notify via a1+0xa8
#include "types/hkbStateMachine.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af4520_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af4520_a1 {
    unsigned char _pad_0[0x68];
    int stateId;  // 68  src: GUESS (medium)
};
}
struct RefObj;
struct Map;
extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine* a1, unsigned int a2);  // 140af4a30
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned long long hkMapBase_findKey(void* p, unsigned long long v);  // 140aa6700
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove(long long* self, unsigned long long idxq);  // 140aa6bf0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140af4520(hkbStateMachine* self, unsigned int stateId /* src: GUESS (medium) */) {
    long long key = (int)stateId;
    int ri = hkbStateMachine_getStateIndex(self, stateId);
    long long stateIndex = ri;
    long long result = ri;
    if (ri != -1) {
        self->removeTransitionsToState((int)key);
        hkReferencedObject_RemoveReference(((RefObj**)self->states.data)[stateIndex]);
        int cnt = --self->states.size;
        result = cnt;
        if (cnt != (int)stateIndex) {
            char* arr = (char*)self->states.data;
            result = ((long long*)arr)[(long long)cnt];
            ((long long*)arr)[stateIndex] = result;
        }
        if ((int)key) {
            unsigned long long index = hkMapBase_findKey(self->stateIdToIndexMap, key);
            hkMapBase_unsigned_long_long_unsigned_long_long_remove((long long*)self->stateIdToIndexMap, index);
            result = index;
        }
        if ((int)stateIndex < self->states.size) {
            char* arr = (char*)self->states.data;
            int k = ((Struct_140af4520_a1*)(((char**)arr)[stateIndex]))->stateId;
            return hkMapBase_insert_a6a60((Map*)self->stateIdToIndexMap, hkContainerHeapAllocator_s_alloc,
                                          (unsigned long long)(long long)k, stateIndex);
        }
    }
    return result;
}
