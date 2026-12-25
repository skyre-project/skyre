// name: BSTDerivedCreator<CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations>,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_1408e8f40: factory creator for CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationLocations> (0x60 bytes)
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419547a0[];
extern "C" char vtbl_141969c18[];
extern "C" volatile long DAT_14331c620;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Sub48 {
    char pad[0x10];
    __forceinline Sub48() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Sub48() {}
};

struct Sub58 {
    char pad[0x08];
    __forceinline Sub58() { BSTArrayBase_ctor(this); }
    __forceinline ~Sub58() {}
};

struct SubPair {
    Sub48 a;
    Sub58 b;
    __forceinline SubPair() : a(), b() {}
    __forceinline ~SubPair() {}
};

struct CombatPathObj {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    uint32_t unk10;
    uint32_t pad14;
    uint64_t pad18;
    uint64_t unk20;
    uint64_t unk28;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t pad40;
    SubPair sub;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }

    __forceinline CombatPathObj() {
        vftable = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        vftable = vtbl_1419547a0;
        unk10 = 0;
        unk20 = 0;
        unk28 = 0;
        unk30 = 0;
        unk38 = 0;
        _ReadWriteBarrier();
    }
};

struct CombatPathTObj : CombatPathObj {
    __forceinline CombatPathTObj() : CombatPathObj() {
        vftable = vtbl_141969c18;
    }
};

}  // namespace

extern "C" void* sub_1408e8f40() {
    return new CombatPathTObj();
}
