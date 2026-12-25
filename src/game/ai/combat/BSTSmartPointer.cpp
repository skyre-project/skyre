// BSTSmartPointer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTSmartPointer.h
#include "types/BSTSmartPointer.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);
extern "C" long long NiSmartPointerRelease(void* p);
namespace {
struct CountedObject {
    virtual void Delete(unsigned flags);  // 00
    volatile long references;             // 08
};
struct SmartPointer {
    CountedObject* object;
};
}

// sub_140152380  name: BSTSmartPointer::~BSTSmartPointer  // src: GUESS (confidence: medium) (decrements refcount at obj+8, releases via vtable at zero, flag 2 handles array form with count befo)
// sub_140152380: scalar/vector deleting release of a refcounted pointer slot (flags: 2=vector dtor, 1=free)
volatile signed __int32** BSTSmartPointer::Destruct_140152380(char flags /* src: GUESS (high) */) {
    SKD_FN(140152380);
    volatile signed __int32** slot /* src: GUESS (medium) */ = (volatile signed __int32**)this;
    // flags & 2: array form, element count is stored one slot before the data
    if ((flags & 2) != 0) {
        // CRT_EHVectorDestructorIterator: destroys each element with sub_140152030 (NiSmartPointerRelease)
        CRT_EHVectorDestructorIterator(slot, 8, (unsigned long long)slot[-1], (void (*)(void*))NiSmartPointerRelease);  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_array_sized(slot - 1, 8ULL * (unsigned long long)slot[-1] + 8ULL);
        return slot - 1;
    }
    // drop one reference; release the object via its vtable when the count hits zero
    NiRefObject* obj = (NiRefObject*)*slot;  // src: GUESS (medium)
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        obj->DeleteThis();
    if ((flags & 1) != 0)
        operator_delete_sized(slot, 8ULL);
    return slot;  // src: GUESS (low)
}

// sub_1404c3770  name: BSTSmartPointer::BSTSmartPointer  // src: GUESS (confidence: medium) (nulls the single pointer slot and returns it; used as an element constructor callback)
// sub_1404c3770 -- BSTSmartPointer element ctor (eh_vector_constructor_iterator callback): null it.
void** BSTSmartPointer::Construct_1404c3770() {
    SKD_FN(1404c3770);
    void** p = (void**)this;
    *p = 0;
    return p;
}

// sub_1408dd770  name: BSTSmartPointer::~BSTSmartPointer  // src: GUESS (confidence: high) (drops a reference counted at +8 and deletes the object with the last one; the cleanup of sub_1408ef080)
// Lets go of the object that the pointer holds.
void BSTSmartPointer::Destruct_1408dd770() {
    SKD_FN(1408dd770);
    SmartPointer* self = (SmartPointer*)this;
    CountedObject* object = self->object;
    if (object && _InterlockedDecrement(&object->references) == 0)
        object->Delete(1);
}
