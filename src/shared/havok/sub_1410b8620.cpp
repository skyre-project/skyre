// name: CreateConstraintForBody  // src: GUESS (confidence: low) (builds a fixed or malleable constraint from a body's collision objects, chosen by strength threshold)
// sub_1410b8620: creates a bhkFixedConstraint or bhkMalleableConstraint from a rigid body / node
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1410b8620_shapeHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b8620_shapeHolder {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b8620_shapeHolder) == 0x178, "Struct_1410b8620_shapeHolder layout");
}

namespace {
struct Struct_1410b8620_rigidA;
struct Struct_1410b8620_rigidA;
struct Struct_1410b8620_rtti;
}

// Opaque_1410b8620_shapeHolder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410b8620_shapeHolder;

namespace {
// Struct_1410b8620_collObjA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b8620_collObjA {
    unsigned char _pad_0[0x18];
    Struct_1410b8620_rigidA* wrapper;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b8620_collObjA) == 0x20, "Struct_1410b8620_collObjA layout");
}

namespace {
// Struct_1410b8620_collObjB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b8620_collObjB {
    unsigned char _pad_0[0x18];
    Struct_1410b8620_rigidA* wrapper;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b8620_collObjB) == 0x20, "Struct_1410b8620_collObjB layout");
}

namespace {
// Struct_1410b8620_rigidA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b8620_rigidA {
    unsigned char _pad_0[0x10];
    void* referencedObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b8620_rigidA) == 0x18, "Struct_1410b8620_rigidA layout");
}

namespace {
// Struct_1410b8620_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b8620_rtti {
    unsigned char _pad_0[0x8];
    Struct_1410b8620_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b8620_rtti) == 0x10, "Struct_1410b8620_rtti layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* vtbl_141864f48[];
extern "C" void* vtbl_141864f78[];
extern "C" void* vtbl_141a7dba8[];
extern "C" void* vtbl_141a85b00[];
extern "C" void* vtbl_141a85b30[];
extern "C" void* vtbl_141a8f0d8[];
extern "C" void* vtbl_141a8f298[];

extern "C" float DAT_141b5be28;
extern "C" char DAT_14325a850[];
extern "C" volatile int DAT_143337a38;
extern "C" volatile int DAT_143337a68;
extern "C" volatile int DAT_1433389b0;
extern "C" char DAT_1433389b8[];
extern "C" volatile int DAT_143338b10;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" long long hkMalleableConstraintCinfo_CreateData(void* self);  // 141090160
extern "C" void sub_1410902b0(char* a, void* wrapped);  // setWrappedConstraintData: retail passes rdx = fixedCinfo.data (dropped until 2026-11-12)
extern "C" void sub_1410902d0(char* a, float b);
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void bhkConstraint_Init(void** self, char* p);  // 141092200
extern "C" void hkFixedConstraintCinfo_BuildConstraint(void** t, void* a);  // 1410b82e0

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct FixedCinfo {
    void* vftable;
    void* data;
    int32_t type;
    int32_t pad0;
    void* bodyA;
    void* bodyB;
    void* unk20;
    bool flag28;

    __forceinline FixedCinfo(bool a3) {
        *(uint64_t*)&type = 0;
        data = nullptr;
        type = 1;
        __m128i z = _mm_setzero_si128();
        _mm_storeu_si128((__m128i*)&bodyA, z);
        vftable = vtbl_141a7dba8;
        unk20 = nullptr;
        flag28 = a3;
    }

    __forceinline ~FixedCinfo() {
        vftable = vtbl_141864f48;
        hkConstraintCinfo_SetData((char*)this, nullptr);
    }
};

struct MalleableCinfo {
    void* vftable;
    void* data;
    int32_t type;
    int32_t pad0;
    void* bodyA;
    void* bodyB;

    __forceinline MalleableCinfo() {
        data = nullptr;
        type = 1;
        __m128i z = _mm_setzero_si128();
        _mm_storeu_si128((__m128i*)&bodyA, z);
        vftable = vtbl_141a85b00;
        hkMalleableConstraintCinfo_CreateData(this);
    }

    __forceinline ~MalleableCinfo() {
        vftable = vtbl_141864f48;
        hkConstraintCinfo_SetData((char*)this, nullptr);
    }
};

struct HeapConstraint {
    void* vftable;
    char pad[0x10];
    void* unk18;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}
};

struct MalleableConstraint : HeapConstraint {
    __forceinline MalleableConstraint(void* cinfoData) {
        bhkRefObject_ctor((void**)this);
        unk18 = nullptr;
        vftable = vtbl_141864f78;
        _InterlockedIncrement((volatile long*)&bhkConstraint_iCount);
        vftable = vtbl_141a85b30;
        bhkConstraint_Init((void**)this, (char*)cinfoData);
        _InterlockedIncrement((volatile long*)&g_bhkMalleableConstraint_count);
    }
};

struct FixedConstraint : HeapConstraint {
    __forceinline FixedConstraint(void* cinfoData) {
        bhkRefObject_ctor((void**)this);
        unk18 = nullptr;
        vftable = vtbl_141864f78;
        _InterlockedIncrement((volatile long*)&bhkConstraint_iCount);
        vftable = vtbl_141a8f0d8;
        _InterlockedIncrement((volatile long*)&g_bhkFixedConstraint_Create_count);
        vftable = vtbl_141a8f298;
        bhkConstraint_Init((void**)this, (char*)cinfoData);
        _InterlockedIncrement((volatile long*)&g_bhkFixedConstraint_count);
    }
};

}  // namespace

extern "C" void* sub_1410b8620(bhkRefObject* body /* src: GUESS (medium) */, float strength /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) {
    TagScope tag(0x32);

    if (!body)
        return nullptr;

    Struct_1410b8620_rtti* rtti = (Struct_1410b8620_rtti*)body->GetRTTI();  // vtbl slot 002
    bool isType = false;  // src: GUESS (low)
    while (rtti) {
        if (rtti == (void*)bhkFixedConstraint_ms_RTTI) {
            isType = true;
            break;
        }
        rtti = rtti->next;
    }
    bhkRefObject* casted = isType ? body : nullptr;  // src: GUESS (low)
    if (casted)
        return nullptr;

    FixedCinfo fixedCinfo(flag);

    Struct_1410b8620_collObjB* collObjB = (Struct_1410b8620_collObjB*)(*(void* (**)(void*))(*(uintptr_t*)body + 0x1a8))(body);  // src: GUESS (low)
    Struct_1410b8620_rigidA* rigidB = (Struct_1410b8620_rigidA*)(collObjB ? (void*)collObjB->wrapper : nullptr);  // src: GUESS (low)

    Struct_1410b8620_collObjA* collObjA = (Struct_1410b8620_collObjA*)(*(void* (**)(void*))(*(uintptr_t*)body + 0x1a0))(body);  // src: GUESS (low)
    Struct_1410b8620_rigidA* rigidA = (Struct_1410b8620_rigidA*)(collObjA ? (void*)collObjA->wrapper : nullptr);  // src: GUESS (low)
    fixedCinfo.bodyA = rigidA ? rigidA->referencedObject : nullptr;
    fixedCinfo.bodyB = rigidB ? rigidB->referencedObject : nullptr;

    Opaque_1410b8620_shapeHolder* shapeHolder = (Opaque_1410b8620_shapeHolder*)(*(void* (**)(void*))(*(uintptr_t*)body + 0x1a0))(body);  // src: GUESS (low)
    void* shapeData = shapeHolder ? (void*)((Struct_1410b8620_shapeHolder*)shapeHolder)->transform : (void*)hkTransformIdentity;  // src: GUESS (low)
    hkFixedConstraintCinfo_BuildConstraint(&fixedCinfo.vftable, shapeData);

    void* constraint;  // src: GUESS (medium)
    if (strength < kFloat_1_copy10) {
        MalleableCinfo malCinfo;
        sub_1410902b0((char*)&malCinfo, fixedCinfo.data);
        malCinfo.bodyA = fixedCinfo.bodyA;
        malCinfo.bodyB = fixedCinfo.bodyB;
        sub_1410902d0((char*)&malCinfo, strength);
        constraint = new MalleableConstraint(&malCinfo.data);
    } else {
        constraint = new FixedConstraint(&fixedCinfo.data);
    }

    return constraint;  // src: GUESS (low)
}
