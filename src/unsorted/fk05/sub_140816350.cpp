// name: BSTDerivedCreator<CombatCoverSearch,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140816350: allocates and constructs a 0x88-byte CombatCoverSearch instance
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void sub_140cde420(char* mm, void* p, bool aligned);
extern "C" void dtor_140816480(void*);
extern "C" void dtor_140816490(void*);

extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141945278[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" volatile long DAT_14331c620;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Member48 {
    char pad[0x10];
    __forceinline Member48() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Member48() { dtor_140816480(this); }
};

struct Member58 {
    char pad[0x08];
    __forceinline Member58() { BSTArrayBase_ctor(this); }
    __forceinline ~Member58() { dtor_140816490(this); }
};

struct LockPair {
    Member48 m48;
    Member58 m58;
    __forceinline LockPair() : m48(), m58() {}
};

struct CoverData {
    uint32_t f00;
    uint32_t f04;
    uint32_t f08;
    uint32_t f0c;
    uint16_t f10;
    uint32_t f14;
    uint32_t f18;
    float p1x;
    float p1y;
    float p1z;
    float p2x;
    float p2y;
    float p2z;
    uint32_t pad34;
    LockPair locks;
    uint64_t f50;

    __forceinline CoverData()
        : f00(0),
          f04(1),
          f08(0),
          f0c(0),
          f10(0),
          f14(0),
          f18(0),
          p1x(NiPoint3_ZERO),
          p1y(g_HighProcessData_ctor_float),
          p1z(g_HighProcessData_ctor_float_2),
          p2x(NiPoint3_ZERO),
          p2y(g_HighProcessData_ctor_float),
          p2z(g_HighProcessData_ctor_float_2),
          locks(),
          f50(0) {}
};

struct NiRefBase {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;

    __forceinline NiRefBase() {
        vftable = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
};

struct CombatCoverSearch : NiRefBase {
    CoverData data;
    uint32_t pad68;
    uint32_t pad6C;
    uint32_t pad70;
    uint32_t f74;
    uint32_t f78;
    uint32_t f7c;
    uint32_t f80;
    uint32_t f84;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static __forceinline void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        sub_140cde420((char*)&MemoryManager_Instance_cbuffer, p, false);
    }

    __forceinline CombatCoverSearch() : NiRefBase() {
        vftable = vtbl_141945278;
        new (&data) CoverData();
        f74 = 0;
        f78 = 0;
        f7c = 0;
        f80 = 0;
        f84 = 0;
    }
};

}  // namespace

extern "C" void* sub_140816350() {
    return new CombatCoverSearch();
}
