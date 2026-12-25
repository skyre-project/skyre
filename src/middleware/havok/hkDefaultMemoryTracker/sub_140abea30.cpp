// name: hkDefaultMemoryTracker::getTypeDefinitions  // src: HAVOK_SDK (vtable slot 0x7 of hkDefaultMemoryTracker, declared by hkMemoryTracker: std::uint64_t getTypeDefinitions(void* typeDefinitions))
// Returns the number of known types. Given an array, it also writes a pointer to every type's definition into it.
struct TypeDefinition;
struct TypeIterator;

namespace {
struct TypeMap {  // a hash map from type names to definitions
    char unk00[8];
    int size;  // 08
};
struct MemoryTracker {
    char unk00[0xB0];
    TypeMap types;  // B0
};
}

extern "C" TypeIterator* hkCachedHashMap_getIterator_bf400(const TypeMap* self);  // 140abf400: the first entry
extern "C" TypeIterator* hkMapBase_getNext(const TypeMap* self, TypeIterator* iterator);  // 140abf440: the next entry
extern "C" void sub_140abf740(const TypeMap* self, bool* isValid, TypeIterator* iterator);  // false behind the last entry
extern "C" const TypeDefinition* sub_140abf500(const TypeMap* self, TypeIterator* iterator);  // the entry's value

static __forceinline bool IsValid(const TypeMap* types, TypeIterator* iterator) {
    bool isValid;
    sub_140abf740(types, &isValid, iterator);
    return isValid;
}

extern "C" long long sub_140abea30(const MemoryTracker* self, const TypeDefinition** typeDefinitions) {
    const TypeMap* types = &self->types;
    if (typeDefinitions) {
        for (TypeIterator* type = hkCachedHashMap_getIterator_bf400(types); IsValid(types, type); type = hkMapBase_getNext(types, type))
            *typeDefinitions++ = sub_140abf500(types, type);
    }
    return types->size;
}
