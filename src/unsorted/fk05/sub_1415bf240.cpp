// name: CopyEntryArrayToBSTArray  // src: GUESS (confidence: medium) (loops over a1+0xE0 entries count at 0xF0, appends each deep copy into BSTArray a2 via ReserveSlot, r)
// sub_1415bf240: copies array of 0x28-byte BSString-pair entries from a1+0xE0 into BSTArray at a2
#include "types/Struct_1415bf9b0.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct BSStr;
struct MemoryManager;
struct IAllocatorFunctor;
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct BSStr {
    char* data;
    uint32_t lenAndCap;
    uint32_t pad;

    __forceinline BSStr(const BSStr& other) {
        data = nullptr;
        lenAndCap = 0;
        const char* src = other.data ? other.data : str_Empty_19;
        BSString_Set_0d710(this, src, 0);
    }

    __forceinline ~BSStr() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, data, false);
        }
    }
};

struct Entry {
    BSStr str1;
    uint64_t val;
    BSStr str2;

    __forceinline Entry(const Entry& other)
        : str1(other.str1), val(other.val), str2(other.str2) {}
};

struct IAllocatorFunctor {
    void** vftbl;
};

struct AllocFunctor : IAllocatorFunctor {
    void* allocator;

    __forceinline AllocFunctor(void* a) {
        vftbl = vtbl_1417e16e8;
        allocator = a;
    }

    __forceinline ~AllocFunctor() {
        vftbl = vtbl_1417e1408;
    }
};

struct DstArray {
    Entry* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};

}  // namespace

extern "C" unsigned sub_1415bf240(const Struct_1415bf9b0* source /* src: GUESS (medium) */, DstArray* target /* src: GUESS (medium) */) {
    unsigned i = 0;
    if ((const unsigned int)source->arrayE0.size) {
        do {
            const Entry* src = (const Entry* const)source->arrayE0.data + i;
            Entry tmp(*src);
            unsigned idx;
            {
                AllocFunctor func(target);
                idx = BSTArrayBase_AddUninitialized(&target->size, &func, target->cap, 0x28u);
            }
            Entry* dst = target->data + idx;
            __assume(dst != nullptr);
            new (dst) Entry(tmp);
            ++i;
        } while (i < (const unsigned int)source->arrayE0.size);
    }
    return target->size;
}
