// name: Papyrus_Game_RemoveHavokConstraints  // src: EXE (Papyrus native registration "Game"."RemoveHavokConstraints")
// sub_140a23a70: SkyrimScript::RemoveHavokConstraints delayed functor dispatch
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;
struct SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor;

struct Variant {
    uint64_t type;
    uint64_t value;
};

extern "C" SkyrimScript___A0xbdd43bcc__AddRemoveConstraintFunctor* SkyrimScript_AddRemoveConstraintFunctor_delete(void* self, char a2);  // 140a28d50
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

extern "C" void* vtbl_14199e7f8[];
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct FixedStr {
    void* data;
    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&data, (void*)src);
    }
    __forceinline ~FixedStr() {
        SkyrimScript_AddRemoveConstraintFunctor_delete(&data, 0);
    }
};

struct SmartVM {
    volatile long* ptr;
    __forceinline SmartVM(volatile long* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement(p + 2);
        }
    }
    __forceinline ~SmartVM() {
        if (ptr) {
            if (_InterlockedExchangeAdd(ptr + 2, -1) == 1) {
                (**(void (***)(void*, int))ptr)((void*)ptr, 1);
            }
        }
    }
};

struct AddRemoveConstraintFunctor {
    void** vftable;
    volatile long refCount;
    unsigned int stackID;
    float p1x, p1y, p1z;
    float p2x, p2y, p2z;
    FixedStr node1;
    FixedStr node2;
    unsigned int handle1;
    unsigned int handle2;
    SmartVM vm;
    bool isAdd;
    char pad[7];

    static __forceinline void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline AddRemoveConstraintFunctor(
        unsigned int a_stackID,
        void* const* a_node1,
        void* const* a_node2,
        unsigned int a_h1,
        unsigned int a_h2,
        volatile long* a_vm)
        : vftable(vtbl_14199e7f8),
          refCount(0),
          stackID(a_stackID),
          p1x(NiPoint3_ZERO),
          p1y(g_HighProcessData_ctor_float),
          p1z(g_HighProcessData_ctor_float_2),
          p2x(NiPoint3_ZERO),
          p2y(g_HighProcessData_ctor_float),
          p2z(g_HighProcessData_ctor_float_2),
          node1(a_node1),
          node2(a_node2),
          handle1(a_h1),
          handle2(a_h2),
          vm(a_vm),
          isAdd(false) {}
};

struct FunctorPtr {
    void* ptr;
    __forceinline FunctorPtr(AddRemoveConstraintFunctor* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~FunctorPtr() {
        if (ptr) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)ptr + 8), -1) == 1) {
                (**(void (***)(void*, int))ptr)(ptr, 1);
            }
        }
    }
};

struct ScopedVariant {
    Variant v;
    __forceinline ScopedVariant() {
        uint64_t tmp = 0;
        *(uint32_t*)&tmp = 5;
        v.type = tmp;
        v.value = 0;
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140a23a70(volatile long* vm /* src: GUESS (medium) */, unsigned int stackID /* src: GUESS (medium) */, void* unused /* src: GUESS (high) */, TESObjectREFR* ref1 /* src: GUESS (medium) */, char* const* node1Name /* src: GUESS (medium) */, TESObjectREFR* ref2 /* src: GUESS (medium) */, char* const* node2Name /* src: GUESS (medium) */) {
    (void)unused;
    if (ref1 && ref2 && (unsigned int)BSFixedString_length((void*)node1Name) && (unsigned int)BSFixedString_length((void*)node2Name)) {
        unsigned int firstHandle;  // src: GUESS (medium)
        unsigned int secondHandle;  // src: GUESS (medium)
        ref1->GetHandle(&firstHandle);
        ref2->GetHandle(&secondHandle);
        // Functor holds its own reference; FunctorPtr releases it after dispatch.
        AddRemoveConstraintFunctor* func = new AddRemoveConstraintFunctor(
            stackID, (void* const*)node1Name, (void* const*)node2Name, firstHandle, secondHandle, vm);  // src: GUESS (medium)
        FunctorPtr sp(func);  // src: GUESS (medium)
        return GameVM_pInstance->QueuePostRenderCall(&sp.ptr);
    }

    if (!ref1) {
        (*(void (**)(volatile long*, const char*, unsigned int, unsigned int))(*(char**)vm + 0x10))(
            vm, "none first reference passed in to RemoveHavokConstraints", stackID, 2);
    }
    if (!ref2) {
        (*(void (**)(volatile long*, const char*, unsigned int, unsigned int))(*(char**)vm + 0x10))(
            vm, "none second reference passed in to RemoveHavokConstraints", stackID, 2);
    }
    if (!(unsigned int)BSFixedString_length((void*)node1Name)) {
        (*(void (**)(volatile long*, const char*, unsigned int, unsigned int))(*(char**)vm + 0x10))(
            vm, "empty first reference node name passed in to RemoveHavokConstraints", stackID, 2);
    }
    if (!(unsigned int)BSFixedString_length((void*)node2Name)) {
        (*(void (**)(volatile long*, const char*, unsigned int, unsigned int))(*(char**)vm + 0x10))(
            vm, "empty second reference node name passed in to RemoveHavokConstraints", stackID, 2);
    }

    ScopedVariant var;  // src: GUESS (medium)
    (*(void (**)(volatile long*, unsigned int, Variant*))(*(char**)vm + 0x158))(vm, stackID, &var.v);
    return true;
}
