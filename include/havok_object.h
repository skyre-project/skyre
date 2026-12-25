// havok_object.h -- the end of Havok's objects, as retail inlined it in every destructor: references and arrays are given
// back, the vtable pointer steps down to the base class, and the deleting destructor returns the memory to the heap of the
// thread. The object remembers its size (hkReferencedObject::memSizeAndFlags).
// Names src: HAVOK_SDK (hkReferencedObject, hkArray, hkContainerHeapAllocator) and GUESS (confidence: high) for the helpers
#pragma once
#include "havok_thread_heap.h"
#include "types/_hk.h"
#include "types/hkMemoryAllocator.h"

extern "C" char DAT_141820b98[];  // vtable of hkBaseObject
extern "C" char DAT_1420bce08[];  // the allocator of Havok's containers
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80: the global operator delete
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: hkReferencedObject::RemoveReference
extern "C" void hkReferencedObject_AddReference(void* object);  // 140aa26b0: hkReferencedObject::AddReference
extern "C" int hkArrayUtil_reserveMore(void* allocator, void* array, int elementBytes);  // 140aa3780: hkArrayUtil::_reserveMore
extern "C" void hkArrayUtil_reserve(void* allocator, void* array, int capacity, int elementBytes);  // 140aa36f0: hkArrayUtil::_reserve

namespace havok {

__forceinline hkMemoryAllocator* ContainerHeap() { return (hkMemoryAllocator*)DAT_1420bce08; }

__forceinline void SetVtbl(void* object, const void* vtbl) { *(const void**)object = vtbl; }

// What is left of the destructor of hkBaseObject and hkReferencedObject.
__forceinline void DestroyBase(void* object) { SetVtbl(object, DAT_141820b98); }

// Gives up the reference a member holds (~hkRefPtr).
template <class T> __forceinline void Release(T*& member) {
    if (member) hkReferencedObject_RemoveReference((void*)member);
    member = nullptr;
}

constexpr int kArrayCapacityMask = 0x3FFFFFFF;
constexpr int kArrayDontFree = (int)0x80000000;  // the array does not own its memory

// Empties an array and frees its memory (~hkArray).
template <int kElementBytes, class Array> __forceinline void FreeArray(Array& array) {
    array.size = 0;
    if (array.capacityAndFlags >= 0)
        ContainerHeap()->bufFree(array.data, (array.capacityAndFlags & kArrayCapacityMask) * kElementBytes);
    array.data = nullptr;
    array.capacityAndFlags = kArrayDontFree;
}

// Gives an array room for one more element.
template <int kElementBytes, class Array> __forceinline void ReserveOneMore(Array& array) {
    if (array.size == (array.capacityAndFlags & kArrayCapacityMask)) hkArrayUtil_reserveMore(ContainerHeap(), &array, kElementBytes);
}
template <class T> __forceinline void PushBack(clib::hkArrayOf<T>& array, T value) {
    ReserveOneMore<(int)sizeof(T)>(array);
    array.items[array.size++] = value;
}

// Flags of a deleting destructor (set by the compiler).
constexpr unsigned int kFreeMemory = 1;
constexpr unsigned int kGlobalDelete = 4;

// The last step of a deleting destructor: returns the memory of the destroyed object, if the caller wants that.
template <int kClassBytes, class T> __forceinline T* FreeDestroyed(T* object, unsigned int flags) {
    if (!(flags & kFreeMemory)) return object;
    if (flags & kGlobalDelete) {
        crt_global_delete(object, kClassBytes);
        return object;
    }
    constexpr unsigned short kSizeUnknown = 0xFFFF;
    unsigned short size = ((ObjectHeader*)object)->memSizeAndFlags;
    ThreadRouter()->heap->blockFree(object, size == kSizeUnknown ? kClassBytes : size);
    return object;
}
template <class T> __forceinline T* FreeDestroyed(T* object, unsigned int flags) { return FreeDestroyed<(int)sizeof(T)>(object, flags); }

// The same for a class that does not count references and so has no size in the object.
template <int kClassBytes, class T> __forceinline T* FreeDestroyedPlain(T* object, unsigned int flags) {
    if (!(flags & kFreeMemory)) return object;
    if (flags & kGlobalDelete)
        crt_global_delete(object, kClassBytes);
    else
        ThreadRouter()->heap->blockFree(object, kClassBytes);
    return object;
}

}  // namespace havok

namespace havok {

// The start of every constructor: the size is not known yet (allocating fills it in), one reference.
template <class T> __forceinline void InitObject(T* object, const void* vtbl) {
    object->memSizeAndFlags = 0xFFFF;
    object->referenceCount = 1;
    SetVtbl(object, vtbl);
}

}  // namespace havok
