// name: BSScript::LinkerProcessor::Clone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IObjectProcessor; the LE vtable of the class has the same number of slots and this function there)
// sub_1414de860: BSScript::LinkerProcessor::Clone (allocates 0x90-byte copy under TLS tag 0x14)
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char vtbl_141b2e028[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArray_Clear_Thunk(void* array);  // 1403ba7e0

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) noexcept : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() noexcept {
        core1_tlsAllocTag = old;
    }
};

struct SubArr {
    uint64_t a;
    uint64_t b;
    uint32_t c;
    uint32_t pad;
    uint64_t d;

    __forceinline SubArr() : a(0), b(0), c(0) {
        BSTArrayBase_ctor(&d);
    }
    __forceinline ~SubArr() noexcept {
        BSTArray_Clear_Thunk(this);
    }
};

struct LinkerProcessor {
    void* vftable;
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    uint8_t f20;
    uint8_t pad21[7];
    SubArr arr0;
    SubArr arr1;
    SubArr arr2;
    uint64_t f88;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static __forceinline void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline LinkerProcessor(uint64_t a_10, uint64_t a_88)
        : vftable(vtbl_141b2e028),
          f08(0),
          f10(a_10),
          f18(0),
          f20(0),
          arr0(),
          arr1(),
          arr2(),
          f88(a_88) {}
};

}  // namespace

extern "C" LinkerProcessor* sub_1414de860(const LinkerProcessor* self) {
    TagScope scope(0x14);
    LinkerProcessor* p = new LinkerProcessor(self->f10, self->f88);
    p->f18 = self->f18;
    return p;
}
