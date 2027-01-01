// ref_release.h -- dropping a reference to a counted object, as retail inlined it in ~NiPointer and ~BSTSmartPointer.
#pragma once
#include <intrin.h>
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"

namespace refs {

__forceinline void Release(NiRefObject* object) {
    if (_InterlockedDecrement((volatile long*)&object->_refCount) == 0)
        object->DeleteThis();
}

// The upper bits of this counter hold the object's handle; only the low ten are the count.
const long kHandleRefCountMask = 0x3FF;

__forceinline void Release(BSHandleRefObject* object) {
    if ((_InterlockedDecrement((volatile long*)&object->_refCount) & kHandleRefCountMask) == 0)
        object->DeleteThis();
}

// An object with a virtual destructor in front of its count, of which the code at hand knows nothing else.
struct CountedObject : PolymorphicObject {  // src: GUESS (confidence: medium) (the name is ours)
    volatile long refCount;  // 0x8
};

__forceinline void Release(CountedObject* object) {
    if (_InterlockedDecrement(&object->refCount) == 0)
        object->DeletingDtor(1);
}

// The same for a pointer that lives in memory: it is read again after the count, as in the destructors of smart pointers.
__forceinline void ReleaseAt(NiRefObject* const& pointer) {
    if (_InterlockedDecrement((volatile long*)&pointer->_refCount) == 0)
        pointer->DeleteThis();
}

__forceinline void ReleaseAt(BSHandleRefObject* const& pointer) {
    if ((_InterlockedDecrement((volatile long*)&pointer->_refCount) & kHandleRefCountMask) == 0)
        pointer->DeleteThis();
}

__forceinline void ReleaseAt(CountedObject* const& pointer) {
    if (_InterlockedDecrement(&pointer->refCount) == 0)
        pointer->DeletingDtor(1);
}

// The destructor of a smart pointer: drops the reference it holds, if it holds one.
__forceinline void ReleaseHeld(NiRefObject* const* pointer) {
    NiRefObject* const object = *pointer;
    if (object)
        Release(object);
}

// What an NiPointer does when it is assigned: the new object gains a reference before the old one loses its own.
template <class T>
__forceinline void Assign(T*& pointer, T* object) {
    T* const old = pointer;
    if (old == object)
        return;
    if (object)
        _InterlockedIncrement((volatile long*)&object->_refCount);
    pointer = object;
    if (old)
        Release(old);
}

}  // namespace refs
