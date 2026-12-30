// name: BSTSmartPointer_CopyAssign  // src: GUESS (confidence: medium) (copies holder+8 into *dest, increments new ref, decrements old, frees on last release)
// sub_1414d6680: refcounted smart-pointer copy-assign (*a2 = a1->ptr), releasing old ptr with sized free on last ref
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1414d6680_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d6680_holder {
    unsigned char _pad_0[0x8];
    long long typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d6680_holder) == 0x10, "Struct_1414d6680_holder layout");
}

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_1414d6680(Struct_1414d6680_holder* holder /* src: GUESS (medium) */, volatile long** dest /* src: GUESS (medium) */) {
    long long newPtr = holder->typeInfo;  // src: GUESS (medium) pointer value held by holder
    volatile long* oldPtr = *dest;  // src: GUESS (medium) previous pointer held by dest
    if ((volatile long*)newPtr != oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)newPtr);  // take a reference on the new object
        *dest = (volatile long*)newPtr;
        if (oldPtr) {
            newPtr = (unsigned)_InterlockedExchangeAdd(oldPtr, -1);  // drop the old reference
            if ((int)newPtr == 1) {
                // last reference released: destroy, then free with size 0x38
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)oldPtr);
                return ((long long (*)(void*, unsigned))operator_delete_sized)((void*)oldPtr, 0x38);
            }
        }
    }
    return newPtr;  // src: GUESS (low)
}
