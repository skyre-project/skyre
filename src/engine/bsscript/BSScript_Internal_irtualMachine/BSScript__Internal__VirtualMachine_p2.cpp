// BSScript__Internal__VirtualMachine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__VirtualMachine.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__Internal__VirtualMachine.cpp.
#include "types/BSScript__IStackCallbackFunctor.h"
#include "ref_release.h"
#include "types/BSScript__IFunctionArguments.h"
#include "types/BSScript__IFunction.h"
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/Struct_1414b40e0.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__Internal__RawFuncCallQuery.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1414b5fc0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414b5fc0_a2 {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
}

namespace {
// Struct_1414b5fc0_a2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414b5fc0_a2_el {
    unsigned char variableSlot[0x10];  // 00  src: GUESS (low)
};
}

// BSScript::ObjectTypeInfo in sub_1414b1a80: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1414b40e0_v26_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414b40e0_v26_p {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b40e0_v26_p) == 0x10, "Struct_1414b40e0_v26_p layout");
}

namespace {
// Struct_1414b1a80_vm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b1a80_vm {
    unsigned char _pad_0[0xC0];
    unsigned int lock;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x9C];
    unsigned char unk160[0x8];  // 160  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414b1a80_vm) == 0x168, "Struct_1414b1a80_vm layout");
}

namespace {
// Struct_1414b5fc0_tmpObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b5fc0_tmpObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414b5fc0_tmpObj) == 0x10, "Struct_1414b5fc0_tmpObj layout");
}

namespace {
// Struct_1414b1a80_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b1a80_it {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b1a80_it) == 0x10, "Struct_1414b1a80_it layout");
}

namespace {
// Struct_1414b5fc0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b5fc0_a3 {
    unsigned char _pad_0[0xC];
    unsigned int propertyCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned long long properties;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b5fc0_a3) == 0x30, "Struct_1414b5fc0_a3 layout");
}

namespace {
// Struct_1414b5fc0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b5fc0_a1 {
    unsigned char _pad_0[0x70];
    char* errorLogger;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b5fc0_a1) == 0x78, "Struct_1414b5fc0_a1 layout");
}

namespace {
// Struct_1414b5fc0_fn2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b5fc0_fn2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414b5fc0_fn2) == 0x10, "Struct_1414b5fc0_fn2 layout");
}

namespace {
// Struct_1414b3800_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b3800_outRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b3800_outRef) == 0xC, "Struct_1414b3800_outRef layout");
}

namespace {
// Struct_1414b40e0_boundObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b40e0_boundObj {
    unsigned char _pad_0[0x8];
    void* typeInfo;                        // 08  src: GUESS (medium)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414b40e0_boundObj) == 0x18, "Struct_1414b40e0_boundObj layout");
}

// Opaque_1414b40e0_defVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b40e0_defVal;

// Opaque_1414b40e0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b40e0_mem;

// Opaque_1414b5160_oldBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b5160_oldBuf;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_1420d65f0[];
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void** MemoryManager_GetThreadScrapHeap_e3f00(void** out);  // 140ce3f00
extern "C" void* AllocateFromScrapHeap(void*, unsigned long long);  // 140ce3f70
extern "C" int BSScript_Internal_VirtualMachine_RegisterReloadEntries(char* a1, char** a2);  // 1414c3f20
extern "C" void BSScript_Internal_VirtualMachine_CollectReloadDependencies(void** a1, unsigned long long* a2);  // 1414cac60
extern "C" void BSTScatterTableBase_KillTable_void_cdecl_c7680(char* self);  // 1414c7680
extern "C" void BSTBTree_dtor_99650(char* self);  // 141499650
namespace {

__forceinline void UnlockSpinLock(unsigned* lock) noexcept {
    if (lock) {
        _mm_lfence();
        if (lock[0] == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock[1]);
            }
        }
    }
}

struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() noexcept {
        UnlockSpinLock(lock);
    }
};

// rbp-0x59 .. rbp+0xf: one contiguous block, the {vm, a2, a3} record (0x18), the scrap work list (0x20) then the
// hash set (0x30). sub_1414cac60 gets the record's address and reaches the work list at +0x18 (sub_1414ca640(rcx+0x18))
// and the hash set at +0x38 (stackobj_audit: callee reads 0x68 bytes) -- they must stay one object.
struct Locals {
    // record handed to sub_1414cac60 (rbp-0x59)
    char* vm;
    char* a2;
    char* a3;
    // work list (rbp-0x41)
    void* heap;  // set by sub_140ce3f00
    unsigned d8;
    unsigned dc;
    void* q10;
    void* q18;
    // hash set (rbp-0x21)
    unsigned long long pad0;
    unsigned pad8;  // rbp-0x19: sub_1414c7680 gets this address
    unsigned capacity;
    unsigned free_;
    unsigned good;
    char* sentinel;
    unsigned long long allocPad;
    void* entries;

    __forceinline Locals(char* v, char* b, char* c) {
        vm = v;
        a2 = b;
        a3 = c;
        MemoryManager_GetThreadScrapHeap_e3f00(&heap);
        d8 = 0;
        dc = 6;
        q10 = 0;
        q18 = 0;
        char* r = (char*)AllocateFromScrapHeap(&heap, 0x80);
        *(unsigned*)(r + 0x68) = 0;
        *(void**)(r + 0x30) = 0;
        q10 = r;
        capacity = 0;
        free_ = 0;
        good = 0;
        sentinel = g_BSScript_Internal_VirtualMachine_CalculateFullReloadList_data;
        entries = 0;
    }
    __forceinline ~Locals() {
        BSTScatterTableBase_KillTable_void_cdecl_c7680((char*)&pad8);
        BSTBTree_dtor_99650((char*)&heap);
    }
};

static_assert(offsetof(Locals, heap) == 0x18, "work list at record+0x18");
static_assert(offsetof(Locals, pad0) == 0x38, "hash set at record+0x38");
static_assert(sizeof(Locals) == 0x68, "rbp-0x59 .. rbp+0xf");

}
extern "C" char vtbl_141b29de8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct Owner;
struct Rec;
struct Variant;

}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
namespace {
struct Rec_1414b2de0;
}
extern "C" void BSScript_Object_Dtor(BSScript__Object* self);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Variable_FromObject_908f0(long long* self, long long* src, long long* srcPtr);  // 1414908f0
namespace {
struct Variant_1414b2de0;
}
extern "C" void BSScript_Variable_Cleanup(Variant_1414b2de0* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" void BSScript_IFunctionArguments_dtor(void** a);  // 141496cd0
extern "C" void BSScript_ErrorLogger_PostError_99d90(char* self, void* a, unsigned kind);  // 141499d90
namespace {
struct Owner_1414b2de0;
}
extern "C" char BSScript_Internal_VirtualMachine_GetProperty(BSScript__Internal__VirtualMachine* ctx, Owner_1414b2de0** owner, const char* memberName, void* a4, Rec_1414b2de0* outRec);  // 1414b9360
extern "C" unsigned BSScript_GetBaseTypeId(void* p);  // 1414cb060
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c
namespace {

struct Owner_1414b2de0 {
    volatile long refCount;
    unsigned pad;
    const char* name;
};

struct Variant_1414b2de0 {
    unsigned long long type;
    unsigned long long val;
};

struct FixedStr {
    void* data;
    __forceinline FixedStr() {
        BSFixedString_ctor_b1040(&data, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90((char**)&data, s);
        if (!s) {
            BSFixedString_assign_b11e0((char**)&data, (char**)InputEvent_QUserEvent_7eed0());
        }
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct IntrusiveRef {
    void* ptr;
    __forceinline IntrusiveRef() : ptr(nullptr) {}
    __forceinline ~IntrusiveRef() {
        if (ptr && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ptr)->_refCount, -1) == 1) {
            ((PolymorphicObject*)ptr)->DeletingDtor(1);
        }
    }
};

struct OwnerPtr {
    Owner_1414b2de0* ptr;
    __forceinline OwnerPtr() : ptr(nullptr) {}
    __forceinline OwnerPtr(Owner_1414b2de0* p) : ptr(nullptr) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
            ptr = p;
        }
    }
    __forceinline ~OwnerPtr() {
        Owner_1414b2de0* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((char*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};

struct Rec_1414b2de0 {
    FixedStr s0;
    FixedStr s8;
    unsigned long long type;
    int flags;
    int pad1C;
    IntrusiveRef ref20;
    IntrusiveRef ref28;
    unsigned unk30;
    int unk34;
    FixedStr s38;

    __forceinline Rec_1414b2de0() : s0(), s8() {
        type = 0;
        *(unsigned*)&type = 0;
        flags = 0;
        ref20.ptr = nullptr;
        ref28.ptr = nullptr;
        unk30 = 0xFFFFFFFF;
        unk34 = 0;
    }
};

struct VarHolder {
    Variant_1414b2de0 v;
    __forceinline VarHolder(unsigned long long* src) {
        v.type = 0;
        *(unsigned*)&v.type = 0;
        v.val = 0;
        BSScript_Variable_Assign((unsigned long long*)&v, src);
    }
    __forceinline ~VarHolder() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct OneVarArgBase {
    void* vtbl;
    __forceinline OneVarArgBase() : vtbl(vtbl_141b29de8) {}
    __forceinline ~OneVarArgBase() {
        BSScript_IFunctionArguments_dtor(&vtbl);
    }
};

struct OneVarArg : OneVarArgBase {
    VarHolder vh;
    __forceinline OneVarArg(unsigned long long* src) : OneVarArgBase(), vh(src) {}
};

struct ScriptObjPtr {
    void* ptr;
    __forceinline ScriptObjPtr() : ptr(nullptr) {}
    __forceinline ~ScriptObjPtr() {
        void* p = ptr;
        if (p && !((BSScript__Object*)p)->DecRef()) {
            ((BSScript__Object*)p)->Dtor();
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

}
extern "C" unsigned char BSTHashMap_GetAt_ca280(clib::BSTScatterTable* self, unsigned long long* key, void* arr);  // 1414ca280
extern "C" void BSScript_Object_ReleaseHeld(void** holder);  // 140383b70
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned BSScript_Object_IncRef(BSScript__Object* self);  // 14148eeb0
namespace {

// BSScrapArray: allocator +0, data +8, capacity +0x10, size +0x18
struct ScrapArr {
    void* alloc;
    unsigned long long* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct SmallArr {
    unsigned size;
    unsigned pad;
    unsigned long long data;
};

struct AutoLock {
    unsigned* lock;
    __forceinline AutoLock(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~AutoLock() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

}
namespace {
struct Variant_1414b40e0 {
    unsigned long long a;
    unsigned long long b;
};

struct ScrapArray {
    void* alloc;
    Variant_1414b40e0* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;  // +0x18 (retail rsp+0x88 for the array at rsp+0x70; callees such as sub_1409d5630 use +0x18)
};
static_assert(sizeof(ScrapArray) == 0x20, "BSScrapArray");
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void BSScript_Stack_Dtor(char* self);  // 14149e350
extern "C" unsigned char BSScript_Internal_VirtualMachine_GetMethod(BSScript__Internal__VirtualMachine* self, volatile long** srcSlot, void* a3, void** a4, volatile long** globalSlot, void** a6);  // 1414b9750
extern "C" bool BSScript_Internal_VirtualMachine_QueueFunctionCall(char* self, char* block, char** ctlSlot);  // 1414b98f0
extern "C" void BSScript_Internal_VirtualMachine_CreateStack_bcb20(char* self, int stackType, void* callbackFunctor, void* stackRef);  // 1414bcb20
extern "C" void BSScript_Internal_VirtualMachine_CleanUpStack(char* self, char* cleanupReq);  // 1414bcf80
extern "C" char* RawFuncCallQuery_ctor(char* self, int a2, volatile long** sharedRef, void* const* a4, unsigned long long* a5, char* inArray);  // 1414c65a0
extern "C" char* BSScript_Value_ctor(char* self, long long* src, void* a3);  // 1414c9aa0
namespace {
struct TypeInfoPtr {
    volatile long* p;
    __forceinline TypeInfoPtr() : p(nullptr) {}
    __forceinline ~TypeInfoPtr() {
        volatile long* v = p;
        if (v && _InterlockedExchangeAdd(v, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((char*)v);
            operator_delete_sized((void*)v, 0x38);
        }
    }
};

struct FuncPtr {
    void* p;
    __forceinline FuncPtr() : p(nullptr) {}
    __forceinline ~FuncPtr() {
        BSScript__ObjectTypeInfo* v = (BSScript__ObjectTypeInfo*)p;
        if (v) refs::Release((refs::CountedObject*)v);
    }
};

struct TaskletPtr {
    char* p;
    __forceinline TaskletPtr(char* v) : p(v) {
        if (v) _InterlockedIncrement((volatile long*)&((Struct_p_a0_3*)v)->unk08[0]);
    }
    __forceinline ~TaskletPtr() {
        char* v = p;
        if (v) refs::Release((refs::CountedObject*)v);
    }
};

struct StackPtr {
    char* p;
    __forceinline StackPtr() : p(nullptr) {}
    __forceinline ~StackPtr() {
        char* v = p;
        if (v && _InterlockedExchangeAdd((volatile long*)v, -1) == 1) {
            BSScript_Stack_Dtor(p);
            operator_delete_sized(p, 0xa0);
        }
    }
};

struct TempVariant : Variant_1414b40e0 {
    __forceinline TempVariant(long long* src, void* vm) {
        BSScript_Value_ctor((char*)this, src, vm);
    }
    __forceinline ~TempVariant() {
        BSScript_Variable_Cleanup((Variant_1414b2de0*)this);
    }
};

struct ScrapVariantArray : ScrapArray {
    __forceinline ScrapVariantArray() {
        alloc = nullptr;
        data = nullptr;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapVariantArray() {
        Variant_1414b40e0* d = data;
        if (d) {
            unsigned int n = size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    BSScript_Variable_Cleanup((Variant_1414b2de0*)d);
                    d += 1;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(&size);
    }
};
}
extern "C" void sub_1414cb210(char* self, void* item);
namespace {
struct TagScope_1414b4d10 {
    unsigned* slot;
    unsigned old;
    TagScope_1414b4d10(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1414b4d10() { *slot = old; }
};
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" unsigned long long BSScript_Object_GetHandle(unsigned long long self);  // 14148e250
extern "C" void BSTSmallSharedArray_RemoveFast(void* a, unsigned int idx);  // 1414cd380
extern "C" bool BSTHashMap_Erase_ccd70(void* m, unsigned long long* k);  // 1414ccd70
extern "C" char BSScatterTable_Insert_c5c50(void* m, unsigned long long* k, void* o, char* flag);  // 1414c5c50
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void BSScript_Object_SetHandle(unsigned long long self, unsigned long long a2);  // 14148fb60
namespace {
// small vector: count, capacity, then one inline element or a pointer to the array when count > 1
struct SmallVec {
    unsigned n;
    unsigned cap;
    unsigned long long d;
};
}
extern "C" void BSScript_Object_ClearObjectVariables(unsigned long long p);  // 14148fa10
namespace {
// small vector: count, then one inline element or a pointer to the array when count > 1
struct SmallVec_1414b5680 {
    unsigned n;
    unsigned pad;
    unsigned long long d;
};
}
namespace {
struct ScrapArray_1414b5fc0 {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
};

struct Variant_1414b5fc0 {
    unsigned long long type;
    unsigned long long val;
};

struct Owner_1414b5fc0 {
    volatile long refCount;
    unsigned int pad;
    const char* name;
};

struct Rec_1414b5fc0 {
    void* s0;
    void* s1;
    unsigned long long type;
    int flags;
    int pad1;
    Struct_1414b5fc0_fn2* fn1;
    Struct_1414b5fc0_fn2* fn2;
    unsigned int idx;
    int unk;
    void* s2;
};
}
extern "C" void* vtbl_1417efb40;
extern "C" void* vtbl_1417e1408;
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScript_Internal_VirtualMachine_CallOnInit(char* self, void* src);  // 1414bd180
namespace {
struct DummyEH {
    ~DummyEH() {}
};
}

// sub_1414b1a80  name: BSScript::Internal::VirtualMachine::CalculateFullReloadList  // src: COMMONLIB (IVirtualMachine vtable slot 0x13: void CalculateFullReloadList(void) const, VirtualMachine vtbl_141b299e8; retail takes two more arguments)
// locals: src: GUESS (confidence: medium) (named from their use)
// Under alloc tag 0x14 and the VM lock (+0xc0): builds a scrap-allocated work list and an empty hash set on the
// stack, hands the set to sub_1414c3f20(vm + 0x160, &set) under a second (recursive) hold of the same lock, then
// calls sub_1414cac60(&{vm, reloadSet, a3}, entry) for every occupied 0x10-byte entry of the hash set in reloadSet (entries
// +0x28, capacity +0xc, occupied when entry+8 != 0), and tears the locals down.
// NOTE: DAT_1420d65f0 (the hash-set sentinel) has no initdata label yet (regenerate initdata).
void BSScript__Internal__VirtualMachine::CalculateFullReloadList_1414b1a80(char* a2__p, char* a3) {
    clib::BSTScatterTable* reloadSet = (clib::BSTScatterTable*)a2__p;
    SKD_FN(1414b1a80);
    TagScope tag(0x14);
    SpinLockGuard outer((unsigned*)&this->typeInfoLock);
    Locals loc((char*)this, (char*)reloadSet, a3);
    {
        struct {
            char* set;
            unsigned* lock;
        } arg;
        arg.set = (char*)&loc.pad0;
        Struct_1414b1a80_vm* vm = (Struct_1414b1a80_vm*)loc.vm;
        arg.lock = &vm->lock;
        BSRecursiveLock_Lock(arg.lock, 0);
        BSScript_Internal_VirtualMachine_RegisterReloadEntries((char*)&vm->unk160, &arg.set);
        UnlockSpinLock(arg.lock);
    }
    Struct_1414b1a80_it* it = 0;
    char* end = 0;
    char* stop;
    char* entries = (char*)reloadSet->entries;
    if (entries) {
        end = entries + (unsigned long long)reloadSet->capacity * 0x10;
        bool found = false;
        it = (Struct_1414b1a80_it*)entries;
        do {
            if ((char*)it >= end)
                break;
            if (it->next != 0)
                found = true;
            else
                ++it;
        } while (!found);
        stop = entries + (unsigned long long)reloadSet->capacity * 0x10;
    } else {
        stop = 0;
    }
    while ((char*)it != stop) {
        BSScript_Internal_VirtualMachine_CollectReloadDependencies((void**)&loc, (unsigned long long*)it);
        do {
            ++it;
        } while ((char*)it < end && it->next == 0);
    }
}

// sub_1414b2de0  name: BSScript::Internal::VirtualMachine::SetPropertyValue  // src: FO4_PDB (order: between 1414b2c00 and 1414b3ca0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1665, here 1306)
// Reconstructs sub_1414b2de0: sets a Papyrus property value on a script object, handling type coercion and read-only checks.
unsigned int BSScript__Internal__VirtualMachine::SetPropertyValue_1414b2de0(unsigned long long* objVar /* src: GUESS (medium) */, const char* propName /* src: GUESS (medium) */, unsigned long long* valueIn /* src: GUESS (medium) */) {
    SKD_FN(1414b2de0);
    unsigned* tlsPtr = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned oldTag = *tlsPtr;  // src: GUESS (medium)
    *tlsPtr = 0x14;
    bool result = false;  // src: GUESS (high)

    Struct_1414b40e0* obj = (Struct_1414b40e0*)*objVar;  // src: GUESS (medium)
    if (obj) {
        OwnerPtr owner((Owner_1414b2de0*)obj->typeInfo);
        Rec_1414b2de0 propInfo;
        OwnerPtr outOwner;

        if (!BSScript_Internal_VirtualMachine_GetProperty(this, &owner.ptr, propName, &outOwner.ptr, &propInfo)) {
            char buf[1024];  // src: GUESS (medium)
            crt_sprintf_s_18990(buf, 0x400, "%s does not have a property named %s.", owner.ptr->name, propName);
            BSScript_ErrorLogger_PostError_99d90((char*)this->errorLogger, buf, 2);
        } else if (propInfo.flags == 1) {
            char buf[1024];  // src: GUESS (medium)
            crt_sprintf_s_18990(buf, 0x400, "Property %s on object %s is read-only, cannot set a value.", propName, owner.ptr->name);
            BSScript_ErrorLogger_PostError_99d90((char*)this->errorLogger, buf, 2);
        } else {
            unsigned long long propType = propInfo.type;  // src: GUESS (medium)
            u64 propTypeCopy = propType;  // src: GUESS (medium)
            unsigned long long srcType = *valueIn;  // src: GUESS (medium)
            bool match = (srcType == propType);  // src: GUESS (medium)
            VarHolder var(valueIn);

            if (srcType != propType && BSScript_GetBaseTypeId(&propTypeCopy) == 1 && BSScript_GetBaseTypeId(valueIn) == 1) {
                unsigned* srcObj = BSScript_Variable_AsObjectReference(reinterpret_cast<unsigned int*>(valueIn));  // src: GUESS (low)
                ScriptObjPtr targetObj;
                Owner_1414b2de0* targetType = (Owner_1414b2de0*)propType;  // src: GUESS (low)
                if ((unsigned)propType < 0x10 || ((unsigned)propType - 0xB) <= 4 || (propType & 1) != 0) {
                    targetType = nullptr;
                }
                OwnerPtr targetTypePtr(targetType);
                bool castOk = this->CastObject(srcObj, &targetTypePtr.ptr, &targetObj.ptr);  // src: GUESS (low)
                match = castOk;
                if (castOk) {
                    BSScript_Variable_FromObject_908f0((long long*)&var.v, (long long*)&targetObj.ptr, (long long*)&targetTypePtr.ptr);
                }
            }

            if (match) {
                IntrusiveRef unkRef;
                OneVarArg arg((unsigned long long*)&var.v);
                FixedStr propFixed(propName);  // src: GUESS (medium)
                result = this->DispatchPropertyCall(0, (long long*)objVar, (void* const*)&propFixed, &arg, &unkRef.ptr);
            } else {
                char buf[1024];  // src: GUESS (medium)
                crt_sprintf_s_18990(buf, 0x400, "The type of property %s on object %s does not match the passed-in type.", propName, owner.ptr->name);
                BSScript_ErrorLogger_PostError_99d90((char*)this->errorLogger, buf, 2);
                result = false;
            }
        }
    } else {
        char buf[1024];  // src: GUESS (medium)
        crt_sprintf_s_18990(buf, 0x400, "Cannot set property \"%s\" on a None object.", propName);
        BSScript_ErrorLogger_PostError_99d90((char*)this->errorLogger, buf, 2);
    }

    *tlsPtr = oldTag;
    return (unsigned int)(bool)(result);
}

// sub_1414b3800  name: BSScript::Internal::VirtualMachine::SendEvent  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x24 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSScript VM: under the table lock (this+0x93a0) look up a2 in the map at +0x93a8 and copy the found tagged pointers
// into a scrap array of ref-counted objects (resizing it to the result count), release the lock, then call the VM
// virtual at +0x138 once per collected object (this, &obj, a3, a4, &outRef) and drop the references.
void BSScript__Internal__VirtualMachine::SendEventToRegisteredObjects(unsigned long long key /* src: GUESS (medium) */, unsigned long long eventPayload /* src: GUESS (low) */, unsigned long long eventContext /* src: GUESS (low) */) {
    SKD_FN(1414b3800);
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (low)
    unsigned savedTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x14;

    ScrapArr collected;  // src: GUESS (medium)
    collected.alloc = 0;
    collected.data = 0;
    collected.cap = 0;
    BSTArrayBase_ctor((char*)&collected.size);

    {
        AutoLock guard((unsigned*)&this->attachedScriptsLock);

        SmallArr found;  // src: GUESS (medium)
        found.size = 0;
        found.pad = 0;
        if (BSTHashMap_GetAt_ca280(&this->attachedScripts, &key, &found)) {
            unsigned count = found.size;  // src: GUESS (medium)
            bool resized = true;
            if (count == 0) {
                unsigned long long* refSlot = collected.data;  // src: GUESS (low)
                if (refSlot && collected.size) {
                    unsigned n = collected.size;
                    do {
                        BSScript_Object_ReleaseHeld((void**)(refSlot++));
                        --n;
                    } while (n);
                }
            } else if (count != collected.size) {
                if (count <= collected.cap) {
                    if (count < collected.size) {
                        unsigned long long* excessSlot = collected.data + count;  // src: GUESS (low)
                        if (collected.size != count) {
                            unsigned long long n = collected.size - count;
                            do {
                                BSScript_Object_ReleaseHeld((void**)(excessSlot++));
                                --n;
                            } while (n);
                        }
                    } else {
                        void* fillStart = collected.data + collected.size;  // src: GUESS (low)
                        if (count != collected.size)
                            memset(fillStart, 0, 8ull * (count - collected.size));
                    }
                } else {
                    bool ok;  // src: GUESS (low)
                    if (collected.cap)
                        ok = BSScrapArrayAllocator_Reallocate(&collected, count, collected.size, 0, 0, 8);
                    else
                        ok = BSScrapArrayAllocator_Allocate(&collected, count, 8);
                    if (!ok) {
                        resized = false;
                    } else {
                        void* fillStart = collected.data + collected.size;  // src: GUESS (low)
                        if (count != collected.size)
                            memset(fillStart, 0, 8ull * (count - collected.size));
                    }
                }
            }
            if (resized)
                collected.size = count;
            for (unsigned i = 0; i < found.size; ++i) {  // src: GUESS (medium)
                unsigned long long* src = &found.data;  // src: GUESS (low)
                if (found.size > 1)
                    src = (unsigned long long*)found.data;
                BSScript__Object* newObj = (BSScript__Object*)(src[i] & ~1ull);  // src: GUESS (medium) [retyped newObj -> BSScript__Object: GUESS (confidence: low), read off the code]
                u64* dst = collected.data + i;  // src: GUESS (medium)
                unsigned long long oldObj = *dst;  // src: GUESS (medium)
                if ((u64)newObj != oldObj) {
                    if (newObj)
                        newObj->IncRef();
                    *dst = (u64)newObj;
                    if (oldObj && !((BSScript__Object*)oldObj)->DecRef()) {
                        ((BSScript__Object*)oldObj)->Dtor();
                        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                        MemoryManager_Instance_cbuffer.Deallocate((void*)oldObj, false);
                    }
                }
            }
        }
        if (found.size == 1) {
            found.data &= ~1ull;
            BSScript_Object_ReleaseHeld((void**)&found.data);
        }
    }

    Struct_1414b3800_outRef* outRef = 0;  // src: GUESS (medium)
    if (collected.size) {
        unsigned idx = 0;  // src: GUESS (medium)
        do {
            this->DispatchMethodCall1(collected.data + idx++, (void*)eventPayload, (void*)eventContext, &outRef);
        } while (idx < collected.size);
    }
    if (outRef && _InterlockedExchangeAdd((volatile long*)&outRef->refCount, -1) == 1)
        ((PolymorphicObject*)outRef)->DeletingDtor(1);  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer

    unsigned long long* buf = collected.data;  // src: GUESS (medium)
    if (buf) {
        if (collected.size) {
            unsigned long long n = collected.size;
            do {
                BSScript_Object_ReleaseHeld((void**)(buf++));
                --n;
            } while (n);
        }
        BSScrapArrayAllocator_Deallocate(&collected);
        collected.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    *tlsTag = savedTag;
}

// sub_1414b40e0  name: BSScript::Internal::VirtualMachine::DispatchMethodCall  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x27 of BSScript::IVirtualMachine; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414b40e0: Papyrus VM member function call dispatch
unsigned int BSScript__Internal__VirtualMachine::DispatchMethodCall(long long* src /* src: GUESS (medium) */, void* const* funcName /* src: GUESS (low) */, void* argsSrc /* src: GUESS (low) */, void** handler /* src: GUESS (low) */) {
    SKD_FN(1414b40e0);
    bool res = false;
    Struct_1414b40e0_boundObj* boundObj = (Struct_1414b40e0_boundObj*)*src;  // src: GUESS (medium)
    if (boundObj) {
        TypeInfoPtr receiver;
        volatile long* refCount = (volatile long*)boundObj->typeInfo;
        if (refCount) {
            _InterlockedIncrement(refCount);
            receiver.p = refCount;
            boundObj = (Struct_1414b40e0_boundObj*)*src;
        }
        TypeInfoPtr methodOwner;
        FuncPtr method;
        unsigned char ok = ::BSScript_Internal_VirtualMachine_GetMethod(this, &receiver.p, (void*)funcName, (void**)&boundObj->unk10, &methodOwner.p, &method.p);
        void* f = method.p;
        if (ok && f) {
            if (((BSScript__IFunction*)f)->GetIsEmpty()) {  // class: RECORDED (receiver seen in the original game)
                void* cb = *handler;
                if (cb) {
                    Opaque_1414b40e0_defVal* defVal = (Opaque_1414b40e0_defVal*)BSScript_GetNoneVariable();
                    unsigned long long callbackResult[2];
                    callbackResult[0] = 0;
                    callbackResult[1] = 0;
                    BSScript_Variable_Assign(callbackResult, (unsigned long long*)defVal);
                    ((void (*)(void*, unsigned long long*))(*(const BSScript__IStackCallbackFunctor_vtbl**)cb)->operator_)(cb, callbackResult);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                res = true;
            } else {
                unsigned* tlsSlot = &core1_tlsAllocTag;
                unsigned oldTag = *tlsSlot;
                *tlsSlot = 0x14;
                {
                    ScrapVariantArray arr;
                    if (((bool (*)(void*, ScrapArray*))(*(const BSScript__IFunctionArguments_vtbl**)argsSrc)->operator_)(argsSrc, &arr)) {  // class: GUESS (confidence: medium) (read, not recorded)
                        TempVariant receiverCopy(src, (char*)this);
                        Opaque_1414b40e0_mem* mem = (Opaque_1414b40e0_mem*)MemoryManager_Allocate_0b9f0(0x50);
                        char* task = mem ? RawFuncCallQuery_ctor((char*)mem, 0, &receiver.p, funcName, (unsigned long long*)&receiverCopy, (char*)&arr) : nullptr;
                        TaskletPtr queuedTask(task);
                        StackPtr callStack;
                        this->CreateStack(0, handler, &callStack.p);
                        BSScript__Stack* stk = (BSScript__Stack*)callStack.p;
                        if (stk && BSScript_Internal_VirtualMachine_QueueFunctionCall((char*)this, (char*)stk, &queuedTask.p)) {
                            res = true;
                        } else {
                            res = false;
                            char buffer[1024];
                            crt_sprintf_s_18990(
                                buffer,
                                0x400,
                                "error: Unable to call member function %s on object %s due to stack creation failure or queue full, call ignored.",
                                *funcName,
                                ((Struct_1414b40e0_v26_p*)receiver.p)->name);
                            BSScript_ErrorLogger_PostError_99d90((char*)this->errorLogger, buffer, 2);
                            this->CleanupStackRequest((char*)stk);
                        }
                    }
                }
                *tlsSlot = oldTag;
            }
        }
    }
    return (unsigned int)(bool)(res);
}

// sub_1414b4d10  name: BSScript::Internal::VirtualMachine::RemoveHandlerEntryScoped  // src: GUESS (confidence: low) (wrapper calls RemoveHandlerEntry on self+0x28 under a TLS tag)
// sub_1414b4d10: sets TLS tag word to 0x14 around sub_1414cb210(a1+0x28, a2), restoring it after.
void BSScript__Internal__VirtualMachine::RemoveHandlerEntryScoped(void* payload /* src: GUESS (low) */) {
    SKD_FN(1414b4d10);
    TagScope_1414b4d10 g(&core1_tlsAllocTag, 0x14);
    sub_1414cb210((char*)&this->sinks, payload);
}

// sub_1414b5160  name: BSScript::Internal::VirtualMachine::HandleLoadedBinding  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSScript::IVMObjectBindInterface; the LE vtable of the same class and base has the same number of slots (11) and this function there)
// flags: -Ot -MD
// sub_1414b5160: under the lock at +0x9390, move the tagged pointer *a2 (low bit = a4) from the small-vector stored
// for key sub_14148e250(*a2) into the vector stored for key a3: remove the matching entry from the first vector,
// append it to the second (growing from the MemoryManager), store both back and notify (sub_14148fb60).
void BSScript__Internal__VirtualMachine::MoveObjectBinding(unsigned long long* tagged /* src: GUESS (high) */, unsigned long long key /* src: GUESS (high) */, unsigned char flag /* src: GUESS (high) */) {
    SKD_FN(1414b5160);
    if (!*tagged) return;
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x18;
    unsigned* lock = (unsigned*)&this->frozenStacks;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lock, 0);

    SmallVec listA;  // src: GUESS (medium)
    *(unsigned long long*)&listA = 0;
    unsigned long long keyA = BSScript_Object_GetHandle(*tagged);  // src: GUESS (medium)
    char flagA;  // src: GUESS (low)
    if (((unsigned char (*)(char* m, unsigned long long* k, void* o))BSTHashMap_GetAt_ca280)((char*)&this->frozenStacksCount, &keyA, &listA)) {
        bool found = false;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        unsigned n = listA.n;  // src: GUESS (medium)
        while (i < n) {
            unsigned long long* elem = &listA.d;  // src: GUESS (medium)
            if (n > 1) elem = (unsigned long long*)listA.d;
            if (*tagged == (elem[i] & 0xFFFFFFFFFFFFFFFEull)) {
                found = true;
                BSTSmallSharedArray_RemoveFast(&listA, i);
                if (listA.n == 0) {
                    unsigned long long keyRemove = BSScript_Object_GetHandle(*tagged);  // src: GUESS (medium)
                    BSTHashMap_Erase_ccd70((char*)&this->frozenStacksCount, &keyRemove);
                    break;
                }
                unsigned long long keyB = BSScript_Object_GetHandle(*tagged);  // src: GUESS (medium)
                BSScatterTable_Insert_c5c50((char*)&this->attachedScriptsLock.owningThread, &keyB, &listA, &flagA);
                n = listA.n;
            }
            ++i;
            if (found) break;
        }
    }

    SmallVec listB;  // src: GUESS (medium)
    *(unsigned long long*)&listB = 0;
    ((unsigned char (*)(char* m, unsigned long long* k, void* o))BSTHashMap_GetAt_ca280)((char*)&this->frozenStacksCount, &key, &listB);
    unsigned long long newTagged = *tagged;  // src: GUESS (medium)
    if (newTagged) {
        BSScript_Object_IncRef((BSScript__Object*)newTagged);
        newTagged = newTagged;
    }
    newTagged = (unsigned long long)flag | (newTagged & 0xFFFFFFFFFFFFFFFEull);
    unsigned oldCount = listB.n;  // src: GUESS (medium)
    if (oldCount) {
        unsigned newCount = oldCount + 1;  // src: GUESS (medium)
        listB.n = newCount;
        char* buf = (char*)listB.d;  // src: GUESS (medium)
        if (newCount > listB.cap) {
            listB.cap = oldCount + 1;
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            u64 allocSize = 8ull * newCount;  // src: GUESS (medium)
            buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);
            if (oldCount == 1) {
                if (buf) {
                    if (allocSize < 8) {
                        memset(buf, 0, allocSize);
                        *_errno() = 0x22;
                        _invalid_parameter_noinfo();
                    } else {
                        *(unsigned long long*)buf = listB.d;
                    }
                } else {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
            } else {
                crt_memcpy_s_0c240(buf, allocSize, (const void*)listB.d, 8ull * oldCount);
                Opaque_1414b5160_oldBuf* oldBuf = (Opaque_1414b5160_oldBuf*)listB.d;  // src: GUESS (medium)
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, oldBuf, false);
            }
        }
        u64* slot = &((u64*)buf)[oldCount];  // src: GUESS (medium)
        BSScript__Object* ptr = (BSScript__Object*)(newTagged & 0xFFFFFFFFFFFFFFFEull);  // src: GUESS (medium) [retyped ptr -> BSScript__Object: GUESS (confidence: low), read off the code]
        *slot = (unsigned long long)ptr;
        if (ptr) BSScript_Object_IncRef(ptr);
        *slot = newTagged;
        listB.d = (unsigned long long)buf;
    } else {
        BSScript__Object* ptr = (BSScript__Object*)(newTagged & 0xFFFFFFFFFFFFFFFEull);  // src: GUESS (medium)
        listB.d = (unsigned long long)ptr;
        if (ptr) BSScript_Object_IncRef(ptr);
        listB.d = newTagged;
        *(unsigned long long*)&listB = 0x100000001ull;
    }
    newTagged &= ~1ull;
    BSScript_Object_ReleaseHeld((void**)&newTagged);
    char flagB;  // src: GUESS (low)
    BSScatterTable_Insert_c5c50((char*)&this->attachedScriptsLock.owningThread, &key, &listB, &flagB);
    BSScript_Object_SetHandle(*tagged, key);
    if (listB.n == 1) {
        listB.d &= ~1ull;
        BSScript_Object_ReleaseHeld((void**)&listB.d);
    }
    if (listA.n == 1) {
        listA.d &= ~1ull;
        BSScript_Object_ReleaseHeld((void**)&listA.d);
    }
    if (lock) {
        _mm_lfence();
        if (*lock == GetCurrentThreadId()) {
            if (*(lock + 1) == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lock + 1));
            }
        }
    }
    core1_tlsAllocTag = oldTag;
}

// sub_1414b5680  name: BSScript::Internal::VirtualMachine::RemoveAllDiskLoadedBoundObjects  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSScript::IVMObjectBindInterface; the LE vtable of the same class and base has the same number of slots (11) and this function there)
// sub_1414b5680: under the lock at +0x9390, fetch the small-vector of tagged pointers stored for key a2
// (sub_1414ca280), release every entry with bit 0 set (removing it), then store the remainder back
// (sub_1414c5c50) or drop the key (sub_1414ccd70); restores the TLS alloc tag and releases the lock.
void BSScript__Internal__VirtualMachine::ReleaseTaggedBindingsForKey(unsigned long long keyArg /* src: GUESS (medium) */) {
    SKD_FN(1414b5680);
    // `this` is the BSScript__IVMObjectBindInterface sub-object at +0x10 (retail: BSScript__Internal__VirtualMachine's vtable for BSScript__IVMObjectBindInterface, slot 0x6); the object is `outer`
    BSScript__Internal__VirtualMachine* outer = reinterpret_cast<BSScript__Internal__VirtualMachine*>(reinterpret_cast<char*>(this) - 0x10);
    unsigned long long key = keyArg;  // src: GUESS (medium)
    unsigned* lock = (unsigned*)&this->frozenStacks;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lock, 0);
    SmallVec_1414b5680 sv;  // src: GUESS (medium)
    *(unsigned long long*)&sv = 0;  // n = 0, pad = 0
    char flag;  // src: GUESS (low)
    if (((unsigned char (*)(char* m, unsigned long long* k, void* o))BSTHashMap_GetAt_ca280)((char*)&outer->attachedScripts, &key, &sv)) {
        unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
        core1_tlsAllocTag = 0x18;
        unsigned i = 0;  // src: GUESS (high)
        unsigned n = sv.n;  // src: GUESS (high)
        if (n) {
            unsigned long long* data = (unsigned long long*)sv.d;  // src: GUESS (medium)
            do {
                unsigned long long* p = &sv.d;  // src: GUESS (medium)
                if (n > 1) p = data;
                if (p[i] & 1) {
                    unsigned long long* q = &sv.d;  // src: GUESS (medium)
                    if (n > 1) q = data;
                    BSScript_Object_ClearObjectVariables(q[i] & 0xFFFFFFFFFFFFFFFEull);
                    BSTSmallSharedArray_RemoveFast(&sv, i);
                    data = (unsigned long long*)sv.d;
                    n = sv.n;
                } else {
                    ++i;
                }
            } while (i < n);
        }
        if (n)
            BSScatterTable_Insert_c5c50(&this->attachedScriptsLock, &key, &sv, &flag);
        else
            BSTHashMap_Erase_ccd70(&outer->attachedScripts, &key);
        core1_tlsAllocTag = oldTag;
    }
    if (sv.n == 1) {
        sv.d &= ~1ull;
        BSScript_Object_ReleaseHeld((void**)&sv.d);
    }
    if (lock) {
        _mm_lfence();
        if (*lock == GetCurrentThreadId()) {
            if (*(lock + 1) == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lock + 1));
            }
        }
    }
}

// sub_1414b5fc0  name: BSScript::Internal::VirtualMachine::InitObjectProperties  // src: FO4_PDB (order: between 1414b3ca0 and 1414b9b10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2861, here 2186)
// sub_1414b5fc0: Papyrus VM object property initializer from creation property list
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int BSScript__Internal__VirtualMachine::InitObjectProperties_1414b5fc0(unsigned int** holder /* src: GUESS (medium) */, char* typeInfo /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1414b5fc0);
    Struct_1414b5fc0_a1* machine = (Struct_1414b5fc0_a1*)this;
    DummyEH eh;
    unsigned* tlsSlot = &core1_tlsAllocTag;
    unsigned oldTag = *tlsSlot;
    *tlsSlot = 0x16;

    if (!*holder) {
        *tlsSlot = oldTag;
        return 0;
    }

    BSScript__Internal__VirtualMachine* vmThis = (BSScript__Internal__VirtualMachine*)((char*)machine - 0x10);  // src: GUESS (medium) (passed as 'this' to the VM helpers)
    Variant_1414b5fc0 argVal;  // src: GUESS (medium) (filled by sub_1414c9aa0)
    BSScript_Value_ctor((char*)&argVal, (long long*)holder, vmThis);

    Owner_1414b5fc0* ownerObj = nullptr;  // src: GUESS (medium) (object whose name is used in messages)
    Owner_1414b5fc0* owner = *(Owner_1414b5fc0**)&((Struct_1414b5fc0_a2*)(*holder))->typeInfo;
    if (owner) {
        _InterlockedIncrement(&owner->refCount);
        ownerObj = owner;
    }

    unsigned long long* cursor = nullptr;
    unsigned long long propertiesEnd = 0;
    unsigned long long unk28 = ((Struct_1414b5fc0_a3*)typeInfo)->properties;
    if (unk28) {
        propertiesEnd = unk28 + 0x20ULL * ((Struct_1414b5fc0_a3*)typeInfo)->propertyCount;
        char stopped = 0;
        cursor = (unsigned long long*)unk28;
        do {
            if ((unsigned long long)cursor >= propertiesEnd)
                break;
            if (((Struct_Holder_cap_el*)cursor)->unk18)
                stopped = 1;
            else
                cursor += 4;
        } while (!stopped);
    }

    char Buffer[1024];
    char buffer[1024];
    char errorText[1024];
    char secondText[1024];
    char var440[1024];

    while (1) {
        unsigned long long propertyBase = ((Struct_1414b5fc0_a3*)typeInfo)->properties;
        unsigned long long visitEnd = propertyBase ? (propertyBase + 0x20ULL * ((Struct_1414b5fc0_a3*)typeInfo)->propertyCount) : 0ULL;
        if (cursor == (unsigned long long*)visitEnd)
            break;

        const char* propName;  // src: GUESS (medium) (property name string for messages)
        BSFixedString_ctor_b1040((void**)&propName, (void* const*)InputEvent_QUserEvent_7eed0());

        Variant_1414b5fc0 propVal;  // src: GUESS (medium) (value from the creation list entry)
        propVal.type = 0;
        *(unsigned int*)&propVal.type = 0;
        propVal.val = 0;

        if (cursor) {
            BSFixedString_assign_b11e0((char**)&propName, (char**)cursor);
            BSScript_Variable_Assign((unsigned long long*)&propVal, cursor + 1);
        }

        Rec_1414b5fc0 propRec;
        BSFixedString_ctor_b1040(&propRec.s0, (void* const*)InputEvent_QUserEvent_7eed0());
        BSFixedString_ctor_b1040(&propRec.s1, (void* const*)InputEvent_QUserEvent_7eed0());
        propRec.type = 0;
        *(unsigned int*)&propRec.type = 0;
        propRec.flags = 0;
        propRec.fn1 = nullptr;
        propRec.fn2 = nullptr;
        propRec.idx = 0xFFFFFFFF;
        propRec.unk = 0;
        BSFixedString_ctor_b1040(&propRec.s2, (void* const*)InputEvent_QUserEvent_7eed0());

        volatile long* propRef = nullptr;  // src: GUESS (low) (refcounted property record ref)
        if (!BSScript_Internal_VirtualMachine_GetProperty(vmThis, (Owner_1414b2de0**)&ownerObj, propName, &propRef, (Rec_1414b2de0*)&propRec)) {
            crt_sprintf_s_18990(Buffer, 0x400, "%s does not have a property named %s, property skipped.", ownerObj->name, propName);
            BSScript_ErrorLogger_PostError_99d90(machine->errorLogger, Buffer, 1);
            unsigned int packedHeader = **holder;
            if (packedHeader >> 3)
                **holder = (packedHeader & 7) | (8 * (packedHeader >> 3) - 8);
        } else if (propRec.flags == 1) {
            crt_sprintf_s_18990(buffer, 0x400, "Property %s on object %s is read-only, property skipped.", propName, ownerObj->name);
            BSScript_ErrorLogger_PostError_99d90(machine->errorLogger, buffer, 1);
            unsigned int packedHeader = **holder;
            if (packedHeader >> 3)
                **holder = (packedHeader & 7) | (8 * (packedHeader >> 3) - 8);
        } else {
            unsigned long long type = propRec.type;
            bool isTypeMatch = (propVal.type == type);
            if (!isTypeMatch) {
                unsigned int curType = type;
                if (curType >= 0x10) {
                    bool isOdd = (curType - 0xB <= 4) || ((curType & 1) != 0);
                    curType = isOdd ? 0xB : 1;
                }
                if (curType == 1) {
                    unsigned int reloadedType = propVal.type;
                    if (reloadedType >= 0x10) {
                        bool isOdd = (reloadedType - 0xB <= 4) || ((reloadedType & 1) != 0);
                        reloadedType = isOdd ? 0xB : 1;
                    }
                    if (reloadedType == 1) {
                        unsigned* variantPayloadPointer = BSScript_Variable_AsObjectReference((unsigned*)&propVal);
                        BSScript__Object* scriptObject = nullptr;
                        volatile long* v23_ptr = (volatile long*)type;
                        if ((unsigned int)type < 0x10 || ((unsigned int)type - 0xB <= 4) || ((type & 1) != 0)) {
                            v23_ptr = nullptr;
                        }
                        volatile long* targetType = v23_ptr;
                        if (v23_ptr)
                            _InterlockedIncrement(v23_ptr);

                        typedef bool(__fastcall * VFuncF8)(void*, unsigned*, volatile long**, void**);
                        isTypeMatch = vmThis->CastObject((void*)variantPayloadPointer, (void*)&targetType, (void*)&scriptObject);
                        if (isTypeMatch) {
                            BSScript_Variable_FromObject_908f0((long long*)&propVal, (long long*)&scriptObject, (long long*)&targetType);
                        }
                        volatile long* castRef = targetType;
                        if (castRef && _InterlockedExchangeAdd(castRef, -1) == 1) {
                            BSScript_ObjectTypeInfo_dtor((char*)castRef);
                            operator_delete_sized((void*)castRef, 0x38);
                        }
                        BSScript__Object* castObject = scriptObject;
                        if (castObject && !BSScript_Object_DecRef(castObject)) {
                            BSScript_Object_Dtor(castObject);
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                            MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, castObject, false);
                        }
                    }
                }
            }

            if (!isTypeMatch) {
                crt_sprintf_s_18990(var440, 0x400, "The type of property %s on object %s does not match the passed-in type at creation, property skipped.", propName, ownerObj->name);
                BSScript_ErrorLogger_PostError_99d90(machine->errorLogger, var440, 1);
                unsigned int typeHeader = **holder;
                if (typeHeader >> 3)
                    **holder = (typeHeader & 7) | (8 * (typeHeader >> 3) - 8);
            } else if (propRec.idx == 0xFFFFFFFF) {
                ScrapArray_1414b5fc0 scrapArr;  // src: GUESS (medium) (temporary Variant_1414b5fc0 array for the setter args)
                scrapArr.unk0 = nullptr;
                scrapArr.data = nullptr;
                scrapArr.cap = 0;
                scrapArr.pad = 0;
                BSTArrayBase_ctor((char*)&scrapArr.size);
                scrapArr.size = 0;

                void* allocator[2];
                allocator[0] = &vtbl_1417efb40;
                allocator[1] = &scrapArr;
                char isReserved = BSTArrayBase_InitialReserve(&scrapArr.size, (void***)allocator, 1, 0x10);
                allocator[0] = &vtbl_1417e1408;
                if (isReserved) {
                    Variant_1414b5fc0* elem = (Variant_1414b5fc0*)scrapArr.data;
                    elem->type = 0;
                    *(unsigned int*)&elem->type = 0;
                    elem->val = 0;
                    scrapArr.size = 1;
                }
                BSScript_Variable_Assign((unsigned long long*)scrapArr.data, (unsigned long long*)&propVal);

                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                BSScript__Internal__RawFuncCallQuery* funcCallQuery = (BSScript__Internal__RawFuncCallQuery*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);
                BSScript__Internal__RawFuncCallQuery* newObj = nullptr;  // src: GUESS (low) (object built for the setter call)
                if (funcCallQuery) {
                    newObj = (BSScript__Internal__RawFuncCallQuery*)RawFuncCallQuery_ctor((char*)funcCallQuery, 3, (volatile long**)&ownerObj, (void* const*)&propName, (unsigned long long*)&argVal, (char*)&scrapArr);
                }
                BSScript__Internal__RawFuncCallQuery* stackObj = newObj;  // src: GUESS (low) (holds a ref on the new object)
                if (newObj)
                    _InterlockedIncrement((volatile long*)&newObj->_refCount);

                volatile long* stackRef = nullptr;  // src: GUESS (low) (stack created for the setter call)
                Struct_1414b5fc0_tmpObj* tmpObj = nullptr;  // src: GUESS (low) (temporary ref-counted object)
                BSScript_Internal_VirtualMachine_CreateStack_bcb20((char*)vmThis, 1, &tmpObj, &stackRef);
                if (tmpObj && _InterlockedExchangeAdd((volatile long*)&tmpObj->refCount, -1) == 1) {
                    ((PolymorphicObject*)tmpObj)->DeletingDtor(1);
                }
                volatile long* queuedStack = stackRef;
                if (!queuedStack || !BSScript_Internal_VirtualMachine_QueueFunctionCall((char*)vmThis, (char*)queuedStack, (char**)&stackObj)) {
                    crt_sprintf_s_18990(secondText, 0x400, "error: Unable to call the setter for property %s on object %s due to stack creation failure or queue full, property skipped.", propName, ownerObj->name);
                    BSScript_ErrorLogger_PostError_99d90(machine->errorLogger, secondText, 2);
                    unsigned int setterHeader = **holder;
                    if (setterHeader >> 3)
                        **holder = (setterHeader & 7) | (8 * (setterHeader >> 3) - 8);
                    BSScript_Internal_VirtualMachine_CleanUpStack((char*)vmThis, (char*)queuedStack);
                }
                if (queuedStack && _InterlockedExchangeAdd(queuedStack, -1) == 1) {
                    BSScript_Stack_Dtor((char*)stackRef);
                    operator_delete_sized((void*)stackRef, 0xA0);
                }
                if (stackObj && _InterlockedExchangeAdd((volatile long*)&stackObj->_refCount, -1) == 1) {
                    ((PolymorphicObject*)stackObj)->DeletingDtor(1);
                }
                Variant_1414b5fc0* data = (Variant_1414b5fc0*)scrapArr.data;
                if (data) {
                    if (scrapArr.size) {
                        u64 size = scrapArr.size;
                        do {
                            BSScript_Variable_Cleanup((Variant_1414b2de0*)data);
                            ++data;
                            --size;
                        } while (size);
                    }
                    BSScrapArrayAllocator_Deallocate(&scrapArr);
                    scrapArr.size = 0;
                }
                ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(&scrapArr.size);
            } else {
                if ((**holder & 4) != 0) {
                    BSScript_Variable_Assign((unsigned long long*)&((Struct_1414b5fc0_a2_el*)(*holder))[((unsigned long long)propRec.idx + 3)], (unsigned long long*)&propVal);
                } else {
                    crt_sprintf_s_18990(errorText, 0x400, "error: Cannot set property %s on object %s because the object is flagged as invalid, property skipped.", propName, ownerObj->name);
                    BSScript_ErrorLogger_PostError_99d90(machine->errorLogger, errorText, 2);
                }
                unsigned int packedHeader = **holder;
                if (packedHeader >> 3)
                    **holder = (packedHeader & 7) | (8 * (packedHeader >> 3) - 8);
            }
        }

        if (propRef && _InterlockedExchangeAdd(propRef, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((char*)propRef);
            operator_delete_sized((void*)propRef, 0x38);
        }
        BSFixedString_Release((clib::BSFixedString*)&propRec.s2);
        if (propRec.fn2 && _InterlockedExchangeAdd((volatile long*)(propRec.fn2)->unk08, -1) == 1) {
            ((PolymorphicObject*)propRec.fn2)->DeletingDtor(1);
        }
        if (propRec.fn1 && _InterlockedExchangeAdd((volatile long*)(propRec.fn1)->unk08, -1) == 1) {
            ((PolymorphicObject*)propRec.fn1)->DeletingDtor(1);
        }
        BSFixedString_Release((clib::BSFixedString*)&propRec.s1);
        BSFixedString_Release((clib::BSFixedString*)&propRec.s0);
        BSScript_Variable_Cleanup((Variant_1414b2de0*)&propVal);
        BSFixedString_Release((clib::BSFixedString*)&propName);

        do {
            cursor += 4;
        } while ((unsigned long long)cursor < propertiesEnd && !((Struct_Holder_cap_el*)cursor)->unk18);
    }

    if (flags) {
        u64 remaining = flags;
        do {
            unsigned int flagHeader = **holder;
            if (flagHeader >> 3)
                **holder = (flagHeader & 7) | (8 * (flagHeader >> 3) - 8);
            --remaining;
        } while (remaining);
    }

    if ((**holder & 0xFFFFFFF8) == 0) {
        BSScript_Internal_VirtualMachine_CallOnInit((char*)vmThis, holder);
    }

    if (ownerObj && _InterlockedExchangeAdd(&ownerObj->refCount, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((char*)ownerObj);
        operator_delete_sized(ownerObj, 0x38);
    }

    BSScript_Variable_Cleanup((Variant_1414b2de0*)&argVal);
    *tlsSlot = oldTag;
    return 1;
}
