// name: NiStepBoolKey::AllocateKeyArray  // src: GUESS (confidence: medium) (allocates count header plus 8-byte keys, constructs each via ctor iterator, returns key array)
// sub_140f91e00: NiStepBoolKey array alloc (key table 7, DAT_14331e580[bool * 6 + STEP]): count header + count 8-byte keys from
// the MemoryManager, each constructed by sub_140f920e0 (eh vector constructor iterator). Retail asm; draft fk04.
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

extern "C" void operator_delete_array_sized(void* block);  // 1415a7f50: operator delete[]
extern "C" char* ReturnArgument_920e0(char* a /* src: GUESS (low) */);  // 140f920e0
extern "C" void EmptyFunction_920f0(void* a /* src: GUESS (low) */);  // 140f920f0

namespace {
struct Elem {
    void* p;
    __forceinline Elem() { ReturnArgument_920e0((char*)this); }
    __forceinline ~Elem() { EmptyFunction_920f0(this); }
    static void* operator new[](size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
    }
    static void operator delete[](void* p) { operator_delete_array_sized(p); }
};
}

MADE_BY_ARRAY(Element_140f920e0, 0x8, 140f920e0, 140f920f0);

// Allocates a count header followed by count 8-byte keys; returns the key array (after the header).
extern "C" void* sub_140f91e00(unsigned int elemCount /* src: GUESS (medium) */) throw(...) {
    return new made::Element_140f920e0[elemCount];
}
