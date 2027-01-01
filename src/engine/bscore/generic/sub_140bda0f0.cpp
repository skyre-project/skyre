// name: `anonymous namespace'::BSHashMapEventFindFunctor::DoEventLookup  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSSynchronizedClipGeneratorUtils::FindEventFunctor; the LE vtable of the class has the same number of slots and this function there)
// Looks up a key's value in a hash table at this+8 (string handle keyed); returns 0xFFFFFFFF if absent.
#include "types/_A0xfa78e63f__BSHashMapEventFindFunctor.h"
#include "types/_nested.h"
#include "hash_map.h"
#include <windows.h>


extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
struct StrKey {
    char* v;
    ~StrKey() { BSFixedString_Release(&v); }
};
}

extern "C" unsigned int sub_140bda0f0(_A0xfa78e63f__BSHashMapEventFindFunctor* self /* src: GUESS (high) */, const char* str /* src: GUESS (medium) */) throw(...) {
    unsigned int result = 0xFFFFFFFF;  // src: GUESS (medium) default when key is absent
    StrKey key;  // src: GUESS (medium) string handle for the lookup key
    BSFixedString_ctor_b0f90(&key.v, str);
    if (!str) {
        void* defaultHandle = InputEvent_QUserEvent_7eed0();  // src: GUESS (low) fallback key when none given
        BSFixedString_assign_b11e0(&key.v, defaultHandle);
    }
    clib::BSTScatterTable* table = (clib::BSTScatterTable*)self->eventMap;  // src: GUESS (medium) hash table at this+8
    unsigned int value;
    if (hash_map::TableOf<hash_map::StringKey, uint32_t>(*table).Find(*(const hash_map::StringKey*)&key.v, value)) {
        result = value;
    }
    return result;
}
