// name: `anonymous namespace'::MapEventFindFunctor::DoEventLookup  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSSynchronizedClipGeneratorUtils::FindEventFunctor; the LE vtable of the class has the same number of slots and this function there)
// Looks up a string key in a bucketed hash table at a1+8; returns the stored 32-bit value or 0xFFFFFFFF.
#include "types/_A0x3d37f7d5__MapEventFindFunctor.h"
#include "types/_nested.h"
#include "hash_map.h"
#include <stddef.h>


extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
struct StrRef {
    char** p;
    ~StrRef() { BSFixedString_Release(p); }
};
}

extern "C" unsigned sub_140be4c40(_A0x3d37f7d5__MapEventFindFunctor* self /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */) throw(...) {
    char* keyStr;  // src: GUESS (medium)
    StrRef guard = {(char**)&keyStr};  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(&keyStr, str);
    if (!str) {
        void* globalStr = InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        BSFixedString_assign_b11e0(&keyStr, globalStr);
    }
    unsigned result = 0xFFFFFFFF;  // src: GUESS (medium)
    clib::BSTScatterTable* table = (clib::BSTScatterTable*)self->eventMap;  // src: GUESS (medium)
    unsigned int value;
    if (hash_map::TableOf<char*, uint32_t>(*table).Find(keyStr, value)) {
        result = value;
    }
    return result;
}
