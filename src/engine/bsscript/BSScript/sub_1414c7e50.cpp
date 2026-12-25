// name: BSTSmartPointer<BSScript::ObjectTypeInfo>::operator=  // src: GUESS (confidence: high) (adds a reference, stores the pointer, drops the old one; the last one destroys the ObjectTypeInfo and frees its 0x38 bytes)
// Refcounted smart-pointer copy-assign: retain new, store, release old (free 0x38-byte block on last ref).
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" volatile long** sub_1414c7e50(volatile long** dst /* src: GUESS (high) */, volatile long** src /* src: GUESS (high) */) {
    volatile long* newRef = *src;  // src: GUESS (medium)
    volatile long* oldRef = *dst;  // src: GUESS (medium)
    if (*src != *dst) {
        if (newRef)
            _InterlockedIncrement(newRef);
        *dst = newRef;
        // Last reference dropped: run the destructor, then free the 0x38-byte block.
        if (oldRef && _InterlockedExchangeAdd(oldRef, 0xFFFFFFFF) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)oldRef);
            operator_delete_sized((char*)oldRef, 0x38);
        }
    }
    return dst;  // src: GUESS (low)
}
