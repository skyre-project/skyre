// name: BSTSmartPointer<PathIdleData>::operator=  // src: GUESS (confidence: high) (Counted assignment of a fresh PathIdleData to storedIdle, frees the old 0xF8 object)
#include <intrin.h>

#include "types/_nested.h"
namespace {
// Struct_1411d28e0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d28e0_oldObj {
    long refCount;                         // 00  src: GUESS (medium)
    unsigned char unk04[0xE4];          // 04  src: SHAPE (embedded object: address only)
    unsigned char eventName[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411d28e0_oldObj) == 0xF0, "Struct_1411d28e0_oldObj layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void EmptyDtor(void* self);  // 141218890
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" volatile long** sub_1411d28e0(volatile long** slot /* src: GUESS (medium) */, volatile long* newObj /* src: GUESS (medium) */) {
    volatile Struct_1411d28e0_oldObj* oldObj = (Struct_1411d28e0_oldObj*)*slot;  // src: GUESS (medium)
    if (newObj != &oldObj->refCount) {
        if (newObj) _InterlockedIncrement(newObj);  // take a reference on the new target
        *slot = newObj;
        if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {  // last reference dropped
            BSFixedString_Release((clib::BSFixedString*)&oldObj->eventName);
            EmptyDtor((char*)&oldObj->unk04);
            operator_delete_sized((void*)oldObj, 0xF8);
        }
    }
    return slot;  // src: GUESS (low)
}
