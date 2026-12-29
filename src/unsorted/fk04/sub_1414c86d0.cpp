// name: BSScript::Internal::`anonymous namespace'::ZeroArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Clears and deallocates a BSTArray of 16-byte Variant elements under TLS alloc tag 0x14.
#include "types/BSScript__Internal___A0x16aab8a9__ZeroArguments.h"
#include <stdint.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct Variant {
    uint64_t data[2];
    __forceinline ~Variant();
};

struct ScrapArray {
    uint64_t pad0;
    Variant* data;
    uint64_t pad10;
    uint32_t size;
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

}  // namespace

extern "C" void BSScrapArrayAllocator_Deallocate(void* arr) throw(...);  // 140ce11f0
extern "C" void BSScript_Variable_Cleanup(void* v) throw(...);  // 141491a00

namespace {
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}
}  // namespace

extern "C" bool sub_1414c86d0(BSScript__Internal___A0x16aab8a9__ZeroArguments* self, ScrapArray* variants /* src: GUESS (medium) */) throw(...) {
    (void)((void*)self);
    TagScope scope(0x14);
    Variant* p = variants->data;
    if (p) {
        uint32_t count = variants->size;
        if (count) {
            size_t n = count;
            do {
                p->~Variant();
                ++p;
                --n;
            } while (n);
        }
        BSScrapArrayAllocator_Deallocate(variants);
        variants->size = 0;
    }
    return true;
}
