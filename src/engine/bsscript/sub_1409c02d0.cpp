// name: SkyrimScript::`anonymous namespace'::ConvertPropertyFunctor::operator()  // src: LE_MAP (??RConvertPropertyFunctor@?A0x0effeb4f@SkyrimScript@@QAE?AW4ForEachResult@BSContainer@@ABVBSFixedStringCI@@ABVSimpleValue@BoundScript@BSScript@@@Z, matched by unique string "Property %s on script %s attached to %s cannot b...")
// sub_1409c02d0: BSScript property binding & value conversion visitor
#include "types/PropertyBindContext.h"
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409c02d0_p_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409c02d0_p_el {
    unsigned char unk00[0x10];  // 00
};
}

// Opaque_1409c02d0_dstSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c02d0_dstSlot;

namespace {
struct Struct_1409c02d0_elem;
}
namespace {
// BSScrapArray as retail lays it out (rbp-0x60 in this function; sub_140ce11f0 frees [+8] on the heap at [+0],
// sub_141497700 grows it): the allocator comes first. It was {data, capacity, allocator, size}, so the free and
// the grow treated our data pointer as the ScrapHeap (an all-zero heap object under coc XTestGrantInt5)
struct ScrapArray {
    void* allocator;                    // +0x00 ScrapHeap*
    Struct_1409c02d0_elem* data;        // +0x08
    uint32_t capacity;                  // +0x10
    uint32_t pad0C;
    uint32_t size;  // +0x18
    uint32_t pad1C;
};
static_assert(offsetof(ScrapArray, size) == 0x18, "BSScrapArray size at +0x18");

struct Variant {
    uint64_t type;
    uint64_t val;
};
// Struct_1409c02d0_bound: a record only this function uses (the object at binding+0x20); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1409c02d0_bound {
    unsigned char _pad_0[0x8];
    unsigned char hashMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c02d0_bound) == 0x10, "Struct_1409c02d0_bound layout");
// Struct_1409c02d0_elem: a record only this function uses (one 0x18-byte element of the scrap array); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1409c02d0_elem {
    unsigned char unk00[0x18];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c02d0_elem) == 0x18, "Struct_1409c02d0_elem layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" float BSFixedString_Release(void* self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void* BSScript_Variable_FromArray(char* self, void** src);  // 141490a30
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" void* BSScript_ObjectTypeInfo_GetProperty(void* self, void* visited, void** a3, char deferred);  // 141492270
extern "C" void BSScript_SimpleValue_dtor(long long self);  // 141497120
extern "C" char BSScript_BoundScript_SimpleValue_AsArray(unsigned short* self, char* dstArray);  // 141497700
extern "C" void BSScript_Array_dtor(long long self);  // 14149bce0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" bool SkyrimScript_ConvertPropertyFunctor_ConvertSimpleValueToVar(PropertyBindContext* context, void* value, uint64_t type, void** property, bool isElement, Variant* result);  // 1409c0dc0
extern "C" void BSTScatterTable_Insert_bf8f0(void* a1, void** a2, Variant* a3, void* a4);  // 1409bf8f0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct FixedStr {
    char* data;
    ~FixedStr() { BSFixedString_Release(&data); }
};

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
    __forceinline void assign(RefObj* rhs) {
        RefObj* old = p;
        if (rhs != old) {
            if (rhs) _InterlockedIncrement(&rhs->refCount);
            p = rhs;
            if (old) refs::Release((refs::CountedObject*)old);
        }
    }
};

struct PropInfo {
    FixedStr parentObjName;
    FixedStr propName;
    uint64_t type;
    uint32_t flags;
    uint32_t pad1C;
    RefPtr p20;
    RefPtr p28;
    uint32_t u30;
    uint32_t u34;
    FixedStr docString;

    __forceinline void copyFrom(const PropInfo* o) {
        BSFixedString_assign_b11e0(&parentObjName.data, (char**)&o->parentObjName.data);
        BSFixedString_assign_b11e0(&propName.data, (char**)&o->propName.data);
        type = o->type;
        flags = o->flags;
        p20.assign(o->p20.p);
        p28.assign(o->p28.p);
        u30 = o->u30;
        u34 = o->u34;
        BSFixedString_assign_b11e0(&docString.data, (char**)&o->docString.data);
    }
};

struct TypeInfoPtr {
    char* p;
    ~TypeInfoPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor(p);
                operator_delete_sized(p, 0x38);
            }
        }
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope() {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = 0x16;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct ScopedVariant {
    Variant v;
    __forceinline ScopedVariant() {
        v.type = 0;
        *(uint32_t*)&v.type = 0;
        v.val = 0;
    }
    __forceinline ScopedVariant(uint64_t t) {
        v.type = t;
        v.val = 0;
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct ArrayPtr {
    volatile long* p;
    __forceinline ArrayPtr() : p(nullptr) {}
    __forceinline ~ArrayPtr() {
        volatile long* cur = p;
        if (cur && _InterlockedExchangeAdd(cur, -1) == 1) {
            BSScript_Array_dtor((long long)cur);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate((void*)cur, false);
        }
    }
};

struct ScrapElemArray {
    ScrapArray arr;
    __forceinline ScrapElemArray() {
        arr.data = nullptr;
        arr.capacity = 0;
        arr.pad0C = 0;
        arr.allocator = nullptr;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapElemArray() {
        char* p = (char*)arr.data;
        if (p) {
            uint32_t n = arr.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    BSScript_SimpleValue_dtor((long long)p);
                    p += 0x18;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

__forceinline bool isArrayType(uint32_t t, uint8_t b) {
    if (t - 0xB <= 4) return true;
    if (t < 0x10) return false;
    return (b & 1) != 0;
}

__forceinline uint32_t getRawType(uint32_t t, uint8_t b) {
    if (t < 0x10) return t;
    return isArrayType(t, b) ? 0xB : 1;
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_1409c02d0(PropertyBindContext* binding /* src: GUESS (low) */,
                             void** propName /* src: GUESS (medium) */,
                             uint32_t* value /* src: GUESS (low) */) {
    // tag 0x3 in the high word: slot is already marked as bound, only bump the error count
    if ((*value & 0xFFFF0000) == 0x30000) {
        ++binding->flags;
        return 1;
    }

    PropInfo info;
    BSScript_ObjectTypeInfo_GetProperty(binding->objectTypeInfo, &info, propName, 1);

    uint8_t lowByte = info.type;
    uint32_t lowDword = info.type;
    uint32_t rawType = getRawType(lowDword, lowByte);

    if (rawType == 0) {
        TypeInfoPtr cur;
        cur.p = nullptr;
        BSScript__ObjectTypeInfo* parent = (BSScript__ObjectTypeInfo*)((BSScript__ObjectTypeInfo*)binding->objectTypeInfo)->parentTypeInfo;  // src: COMMONLIB (ObjectTypeInfo::parentTypeInfo)
        if (parent) {
            _InterlockedIncrement((volatile long*)parent);
            cur.p = (char*)parent;
            do {
                lowByte = info.type;
                lowDword = info.type;
                if (getRawType(lowDword, lowByte) != 0)
                    break;

                {
                    PropInfo temp;
                    PropInfo* res = (PropInfo*)BSScript_ObjectTypeInfo_GetProperty(cur.p, &temp, propName, 1);
                    info.copyFrom(res);
                }

                BSScript__ObjectTypeInfo* old = (BSScript__ObjectTypeInfo*)cur.p;  // src: COMMONLIB (ObjectTypeInfo chain)
                BSScript__ObjectTypeInfo* next = (BSScript__ObjectTypeInfo*)old->parentTypeInfo;
                if (next != old) {
                    if (next) _InterlockedIncrement((volatile long*)next);
                    cur.p = (char*)next;
                    if (old && _InterlockedExchangeAdd((volatile long*)old, -1) == 1) {
                        old->Destruct_141491e00();
                        operator_delete_sized(old, 0x38);
                    }
                }
            } while (cur.p != nullptr);
            lowDword = info.type;
            lowByte = lowDword;
        }
    }

    {
        TagScope tagGuard;
        lowByte = info.type;
        lowDword = info.type;

        if (getRawType(lowDword, lowByte) != 0) {
            if (getRawType(lowDword, lowByte) == *(uint16_t*)value) {
                if (!isArrayType(lowDword, lowByte)) {
                    ScopedVariant var;
                    u64 objType = 0;
                    if (lowDword >= 0x10 && (lowDword - 0xB > 4) && !(lowByte & 1)) {
                        objType = info.type;
                    }
                    if (SkyrimScript_ConvertPropertyFunctor_ConvertSimpleValueToVar(binding, value, objType, propName, false, &var.v)) {
                        char dummy;
                        BSTScatterTable_Insert_bf8f0(((Struct_1409c02d0_bound*)binding->propertyValues)->hashMap, propName, &var.v, &dummy);
                    }
                } else {
                    ScrapElemArray elemArr;
                    BSScript_BoundScript_SimpleValue_AsArray((unsigned short*)value, (char*)&elemArr.arr);
                    ArrayPtr arrObj;
                    u64 elemTypeLoc = info.type;
                    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)binding->virtualMachine;  // src: GUESS (medium)
                    bool created = (*(BSScript__IVirtualMachine_vtbl**)vm)->CreateArray1(vm, &elemTypeLoc, elemArr.arr.size, &arrObj.p);
                    if (created) {
                        for (uint32_t i = 0; i < elemArr.arr.size; ++i) {
                            ScopedVariant elemVar;
                            uint32_t t = info.type;
                            bool isArr = isArrayType(t, t);
                            u64 subType = isArr ? (info.type & ~1ULL) : 0;
                            Struct_1409c02d0_elem* elemSrc = elemArr.arr.data + i;  // src: GUESS (medium)
                            if (SkyrimScript_ConvertPropertyFunctor_ConvertSimpleValueToVar(binding, elemSrc, subType, propName, true, &elemVar.v)) {
                                Opaque_1409c02d0_dstSlot* dstSlot = (Opaque_1409c02d0_dstSlot*)&((Struct_1409c02d0_p_el*)arrObj.p)[(uint64_t)(i + 2)];
                                BSScript_Variable_Assign((unsigned long long*)dstSlot, (unsigned long long*)&elemVar.v);
                            }
                        }
                        ScopedVariant arrVar(info.type);
                        BSScript_Variable_FromArray((char*)&arrVar.v, (void**)&arrObj.p);
                        char dummy2;
                        BSTScatterTable_Insert_bf8f0(((Struct_1409c02d0_bound*)binding->propertyValues)->hashMap, propName, &arrVar.v, &dummy2);
                    } else {
                        FixedStr errObjName;
                        errObjName.data = nullptr;
                        BSScript__IVirtualMachine* scriptVm = (BSScript__IVirtualMachine*)binding->virtualMachine;  // src: GUESS (medium)
                        BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)(*(BSScript__IVirtualMachine_vtbl**)scriptVm)->GetObjectHandlePolicy1(scriptVm);  // src: GUESS (medium)
                        (*(BSScript__IObjectHandlePolicy_vtbl**)policy)->ConvertHandleToString(policy, binding->objectHandle, &errObjName.data);
                        char buf1[0x200];
                        crt_sprintf_s_18990(
                            buf1,
                            0x200,
                            "Property %s on script %s attached to %s cannot be bound because an array could not be created",
                            *(const char**)propName,
                            *(const char**)&((BSScript__ObjectTypeInfo*)binding->objectTypeInfo)->name,
                            errObjName.data);
                        BSScript__IVirtualMachine* logVm = (BSScript__IVirtualMachine*)binding->virtualMachine;  // src: GUESS (medium)
                        ((void (*)(BSScript__IVirtualMachine*, char*, uint32_t))(*(BSScript__IVirtualMachine_vtbl**)logVm)->PostErrorToLogger_3)(logVm, buf1, 2);
                    }
                }
            } else {
                FixedStr errObjName;
                errObjName.data = nullptr;
                BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)binding->virtualMachine;  // src: GUESS (medium)
                BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)(*(BSScript__IVirtualMachine_vtbl**)vm)->GetObjectHandlePolicy1(vm);  // src: GUESS (medium)
                (*(BSScript__IObjectHandlePolicy_vtbl**)policy)->ConvertHandleToString(policy, binding->objectHandle, &errObjName.data);
                char buf2[0x200];
                crt_sprintf_s_18990(
                    buf2,
                    0x200,
                    "Property %s on script %s attached to %s cannot be initialized because the value is the incorrect type",
                    *(const char**)propName,
                    *(const char**)&((BSScript__ObjectTypeInfo*)binding->objectTypeInfo)->name,
                    errObjName.data);
                BSScript__IVirtualMachine* scriptVm = (BSScript__IVirtualMachine*)binding->virtualMachine;  // src: GUESS (medium)
                ((void (*)(BSScript__IVirtualMachine*, char*, uint32_t))(*(BSScript__IVirtualMachine_vtbl**)scriptVm)->PostErrorToLogger_3)(scriptVm, buf2, 2);
                ++binding->flags;
            }
        } else {
            FixedStr errObjName;
            errObjName.data = nullptr;
            BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)binding->virtualMachine;  // src: GUESS (medium)
            BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)(*(BSScript__IVirtualMachine_vtbl**)vm)->GetObjectHandlePolicy1(vm);  // src: GUESS (medium)
            (*(BSScript__IObjectHandlePolicy_vtbl**)policy)->ConvertHandleToString(policy, binding->objectHandle, &errObjName.data);
            char buf3[0x200];
            crt_sprintf_s_18990(
                buf3,
                0x200,
                "Property %s on script %s attached to %s cannot be initialized because the script no longer contains that property",
                *(const char**)propName,
                *(const char**)&((BSScript__ObjectTypeInfo*)binding->objectTypeInfo)->name,
                errObjName.data);
            BSScript__IVirtualMachine* scriptVm = (BSScript__IVirtualMachine*)binding->virtualMachine;  // src: GUESS (medium)
            ((void (*)(BSScript__IVirtualMachine*, char*, uint32_t))(*(BSScript__IVirtualMachine_vtbl**)scriptVm)->PostErrorToLogger_3)(scriptVm, buf3, 1);
            ++binding->flags;
        }
    }

    return 1;
}
