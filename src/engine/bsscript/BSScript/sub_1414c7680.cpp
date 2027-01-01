// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSTSmartPointer<BSScript::Internal::`anonymous namespace'::ScriptNode,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSFixedString,BSTSmartPointer<BSScript::Internal::`anonymous namespace'::ScriptNode,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage> >,8> >::KillTable<void __cdecl  // src: GUESS (confidence: medium) (releases name key and dependency node of every live slot, frees the entries through the memory manager)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSFixedString_Release(void* self);  // 140eb1100

extern "C" void EmptyFunction_ca930(void* key, void* value) throw(...);  // 1414ca930
extern "C" void BSTArray_dtor_c6d50(void* part);  // 1414c6d50

namespace {
// A string of the string pool, released with the object.
struct Text {
    const char* data;
    __forceinline ~Text() { BSFixedString_Release(this); }
};
// A part of the object with its own destructor.
struct Part {
    char unk00[0x18];
    __forceinline ~Part() { BSTArray_dtor_c6d50(this); }
};
// The objects in the map, 0x28 bytes, counted at their start.
// src: SHAPE (class not known)
struct Object : public hash_map::OnGameHeap {
    volatile long references;          // 00
    char unk04[4];
    Text unk08;                        // 08
    Part unk10;                        // 10
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
static_assert(sizeof(Object) == 0x28, "Object layout");
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Ref<Object>> Map;

extern "C" void sub_1414c7680(Map* map) noexcept {
    map->Clear<EmptyFunction_ca930>(true);
}
