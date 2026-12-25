// name: hkDataWorldDict::ObjectTracker::untrackClass  // src: FO4_PDB (order: between 140c63c40 and 140c63f80; bytes alike, no other candidate close, callees or strings agree; FO4 size 716, here 661)
// sub_140c63ce0: takes a class out of a tag file's world: its objects go (removeClassContent), it leaves its parent's list
// of subclasses, it is destroyed, every subclass is removed the same way and loses the reference the list held, and
// its name leaves the tracker's maps of classes.
#include "havok_object.h"
#include "havok_stack_memory.h"
#include "havok_string_map.h"
#include "types/hkDataClassImpl.h"

namespace {
struct Struct_140c63ce0_subclass {  // an entry of the multimap: parent -> subclass
    hkDataClassImpl* subclass;          // 00
    int next;                           // 08 the next entry of the same parent, -1 at the end
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c63ce0_subclass) == 0x10, "Struct_140c63ce0_subclass layout");

struct Struct_140c63ce0_tracker {  // hkDataWorldDict::ObjectTracker
    unsigned char _pad_0[0x8];
    unsigned char classes[0x18];            // 08 hkStringMap: name -> class
    Struct_140c63ce0_subclass* subclasses;  // 20 hkSerializeMultiMap: parent -> subclasses
    unsigned char _pad_28[0x68];
    unsigned char classWrappers[0x18];  // 90 hkStringMap: name -> referenced object
};
static_assert(sizeof(Struct_140c63ce0_tracker) == 0xA8, "Struct_140c63ce0_tracker layout");

// hkLocalArray<T>: the first `kLocal` elements live on the thread's stack of memory.
template <class T, int kLocal>
struct LocalArray {
    clib::hkArrayOf<T> array;
    T* localMemory;
    int initialCapacity;

    __forceinline LocalArray() {
        array.data = nullptr;
        array.size = 0;
        array.capacityAndFlags = havok::kArrayDontFree;
        initialCapacity = kLocal;
        localMemory = (T*)havok::StackAlloc(havok::RoundUp(kLocal * (int)sizeof(T), 128));
        array.data = localMemory;
        array.capacityAndFlags = havok::kArrayDontFree | kLocal;
    }
    __forceinline ~LocalArray() {
        T* const local = localMemory;
        if (local == array.items)
            array.size = 0;
        havok::StackFree(local, havok::RoundUp(initialCapacity * (int)sizeof(T), 128));
        array.size = 0;
        if (array.capacityAndFlags >= 0)
            havok::ContainerHeap()->bufFree(array.data, (array.capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(T));
    }
    LocalArray(const LocalArray&) = delete;
};
}

extern "C" void hkDataWorldDict_ObjectTracker_removeClassContent(Struct_140c63ce0_tracker* tracker, hkDataClassImpl* klass);  // 140c61d60: removeClassContent
extern "C" int hkSerializeMultiMap_removeByValue(void* subclasses, hkDataClassImpl* parent, hkDataClassImpl* const* subclass);  // 140c61ce0: hkSerializeMultiMap::removeByValue
extern "C" void hkDataClassDict_selfDestruct(hkDataClassImpl* klass);  // 140c62960: hkDataClassDict::selfDestruct
extern "C" int hkSerializeMultiMap_getFirstIndex_60ad0(void* subclasses, hkDataClassImpl* parent);  // 140c60ad0: hkSerializeMultiMap::getFirstIndex
extern "C" void hkSerializeMultiMap_removeKey_62110(void* subclasses, hkDataClassImpl* parent);  // 140c62110: hkSerializeMultiMap::removeByKey
extern "C" unsigned long long hkCachedHashMap_remove_b5d60(void* map, const char* key);  // 140ab5d60: hkStringMap::remove

extern "C" void sub_140c63ce0(Struct_140c63ce0_tracker* tracker /* src: GUESS (high) */, hkDataClassImpl* klass /* src: GUESS (high) */) {
    const char* name = klass->getName();
    hkDataClassImpl* known = name ? (hkDataClassImpl*)hkCachedHashMap_getWithDefault(tracker->classes, name, 0) : nullptr;
    hkDataWorldDict_ObjectTracker_removeClassContent(tracker, klass);
    hkDataClassImpl* parent = known->getParent();
    if (parent)
        hkSerializeMultiMap_removeByValue(&tracker->subclasses, parent, &klass);
    hkDataClassDict_selfDestruct(klass);

    {
        LocalArray<hkDataClassImpl*, 64> subclasses;
        const int first = hkSerializeMultiMap_getFirstIndex_60ad0(&tracker->subclasses, klass);
        const bool hadSubclasses = first != -1;
        if (hadSubclasses) {
            for (int index = first; index != -1; index = tracker->subclasses[index].next)
                havok::PushBack(subclasses.array, tracker->subclasses[index].subclass);
        }
        for (int i = 0; i < subclasses.array.size; ++i) {
            sub_140c63ce0(tracker, subclasses.array.items[i]);
            hkDataClassImpl* subclass = subclasses.array.items[i];
            if (--subclass->count == 0)
                delete subclass;
        }
        if (hadSubclasses)
            hkSerializeMultiMap_removeKey_62110(&tracker->subclasses, klass);
    }
    void* wrapper = (void*)hkCachedHashMap_getWithDefault(tracker->classWrappers, name, 0);
    hkCachedHashMap_remove_b5d60(tracker->classWrappers, name);
    hkReferencedObject_RemoveReference(wrapper);
    hkCachedHashMap_remove_b5d60(tracker->classes, name);
}
