// name: bhkPhysicsSystem::Init  // src: GUESS (confidence: low) (creates box shape and phantom, stores them in singleton's pointer fields, sets TLS tags)
// sub_141210640: initializes singleton object at DAT_143230010 with a bhkBoxShape and bhkSimpleShapePhantom
#include "types/hkMemoryAllocator.h"
#include "types/NiRefObject.h"
#include "types/bhkSerializable.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141210640_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141210640_self_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141210640_self_2) == 0x8, "Struct_141210640_self_2 layout");
}

namespace {
// Struct_141210640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141210640_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char boxShape[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char shapePhantom[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141210640_self) == 0x38, "Struct_141210640_self layout");
}

extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void** bhkWorldObject_ctor(void** self);  // 141047aa0
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void bhkSimpleShapePhantom_Init(long long* self, unsigned int* xform);  // 141087dc0
extern "C" void bhkBoxShape_Init(void* self, void* desc);  // 1410895f0

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" __m128 xmmword_14181fe60;
extern "C" void* vtbl_141826ec8[];
extern "C" void* vtbl_1418272c0[];
extern "C" void* vtbl_141827e28[];
extern "C" void* vtbl_141827fe0[];
extern "C" void* vtbl_1418286a8[];
extern "C" void* vtbl_141828848[];
extern "C" void* vtbl_141828d48[];
extern "C" void** DAT_1420bce08;
// FIX: DAT_1420bce08 is the Havok allocator OBJECT (its first qword is the
// vtable). Retail passes its ADDRESS as `this` (lea rcx,[0x1420bce08]) and calls [vtable+slot]; this file passed
// the vtable stored in it as `this`.
extern "C" void* DAT_143230010;
extern "C" int DAT_143337858;
extern "C" int DAT_143337898;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" float DAT_1433378e4;
extern "C" int DAT_143337918;
extern "C" int DAT_143337930;
extern "C" int DAT_143337960;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Sub10 {
    char d[0x10];
    __forceinline Sub10() { BSTArrayHeapAllocator_ctor(d); }
    __forceinline ~Sub10() { bhkBoxShape_Init(d, 0); }
};

struct Sub20 {
    char d[0x08];
    __forceinline Sub20() { BSTArrayBase_ctor(d); }
    __forceinline ~Sub20() { bhkSimpleShapePhantom_Init((long long*)d, 0); }
};

struct Pair10 {
    Sub10 a;
    Sub20 b;
    __forceinline Pair10() {}
    __forceinline ~Pair10() {}
};

struct RefObj {
    void** vtbl;
    volatile long rc;
    int pad;
    void* hkpObj;
};

struct PtrField {
    RefObj* p;
    __forceinline PtrField() : p(nullptr) {}
    __forceinline ~PtrField() {
        RefObj* c = p;
        if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
    __forceinline void assign(RefObj* n) {
        RefObj* c = p;
        if (c != n) {
            if (n) {
                _InterlockedIncrement(&n->rc);
            }
            p = n;
            if (c && _InterlockedExchangeAdd(&c->rc, -1) == 1) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};

struct BoxShape {
    void** vtbl;
    char pad[0x10];
    uint64_t f18;
    uint32_t f20;
    uint32_t f24;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void* p) noexcept {
        hkContainerHeapAllocator_Allocator_bufFree(&MemoryManager_Instance_cbuffer, p, 0);
    }

    __forceinline BoxShape() {
        bhkRefObject_ctor((void**)(&vtbl));
        f18 = 0;
        vtbl = vtbl_141826ec8;
        f20 = 0;
        ++bhkShape_iCount;
        vtbl = vtbl_141827e28;
        ++bhkSphereRepShape_iCount;
        vtbl = vtbl_141827fe0;
        ++bhkConvexShape_iCount;
        vtbl = vtbl_141828d48;
        ++bhkBoxShape_iCount;
    }
};

struct SimpleShapePhantom {
    void** vtbl;
    char pad[0x20];
    uint8_t f28;
    uint8_t pad29[7];

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void* p) noexcept {
        hkContainerHeapAllocator_Allocator_bufFree(&MemoryManager_Instance_cbuffer, p, 0);
    }

    __forceinline SimpleShapePhantom() {
        bhkWorldObject_ctor((void**)(&vtbl));
        vtbl = vtbl_1418272c0;
        ++bhkPhantom_iCount;
        vtbl = vtbl_1418286a8;
        ++bhkShapePhantom_iCount;
        f28 = 0;
        vtbl = vtbl_141828848;
        ++bhkSimpleShapePhantom_iCount;
        f28 = 0;
    }
};

struct BoxCInfo {
    uint32_t f0;
    float f4;
    uint32_t f8;
    uint32_t fc;
    float x;
    float y;
    float z;
    float w;
};

#pragma pack(push, 4)  // retail lays the qword fields at 4-byte aligned offsets
struct alignas(16) PhantomCInfo {
    uint32_t f0;
    uint32_t pad4;
    void* shape;
    uint8_t f10;
    uint8_t pad11[7];
    void* arrData;
    int32_t arrSize;
    int32_t arrCap;
    uint32_t pad28[2];
    uint32_t m00;
    uint64_t m04;
    uint64_t m0c;
    uint32_t m14;
    uint64_t m18;
    uint64_t m20;
    uint64_t m28;
    __m128 m30;

    __forceinline PhantomCInfo() {
        arrData = nullptr;
        arrSize = 0;
        arrCap = 0x80000000u;
        shape = nullptr;
        f10 = 2;
        m04 = 0;
        m0c = 0;
        m18 = 0;
        m20 = 0;
        m28 = 0x3f800000ULL;
        m00 = 0x3f800000u;
        m14 = 0x3f800000u;
        m30 = _mm_setzero_ps();
        f0 = 0x30022u;
    }

    __forceinline ~PhantomCInfo() {
        arrSize = 0;
        int32_t cap = arrCap;
        if (cap >= 0) {
            uint32_t bytes = (cap & 0x3fffffff) * 8;
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(arrData, bytes);
        }
    }
};
#pragma pack(pop)
static_assert(offsetof(PhantomCInfo, m00) == 0x30 && offsetof(PhantomCInfo, m04) == 0x34 && offsetof(PhantomCInfo, m14) == 0x44 && offsetof(PhantomCInfo, m28) == 0x58 && offsetof(PhantomCInfo, m30) == 0x60, "retail layout");

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141210640(Struct_141210640_self* self /* src: GUESS (high) */) {
    MovementAvoidBoxManager_pInstance = self;
    *(uint64_t*)((Struct_141210640_self_2*)self)->unk04 = 0;

    Pair10* pair10 = new ((char*)&self->unk10) Pair10();  // src: GUESS (medium) (placement-new at +0x10)
    (void)pair10;
    PtrField* boxHolder = new ((char*)&self->boxShape) PtrField();  // src: GUESS (medium) (placement-new at +0x28)
    PtrField* phantomHolder = new ((char*)&self->shapePhantom) PtrField();  // src: GUESS (medium) (placement-new at +0x30)

    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium) (TLS allocation tag slot)
    unsigned oldTag = *tlsSlot;  // src: GUESS (medium) (saved tag, restored below)
    *tlsSlot = 0x35;

    BoxShape* box = new BoxShape();  // src: GUESS (medium) (bhkBoxShape per file header)
    boxHolder->assign((RefObj*)box);

    *tlsSlot = 0x34;

    SimpleShapePhantom* phantom = new SimpleShapePhantom();  // src: GUESS (medium) (bhkSimpleShapePhantom per file header)
    phantomHolder->assign((RefObj*)phantom);

    *tlsSlot = oldTag;

    __m128 ctorVec = xmmword_14181fe60;  // src: GUESS (low) (box extents source)
    RefObj* obj28 = boxHolder->p;  // src: GUESS (medium) (box object)
    BoxCInfo boxInfo;  // src: GUESS (medium) (box construction info)
    boxInfo.f0 = 0;
    boxInfo.f4 = g_bhkConvexVerticesShape_Create_af070_float;
    boxInfo.x = _mm_cvtss_f32(ctorVec);
    boxInfo.y = _mm_cvtss_f32(_mm_shuffle_ps(ctorVec, ctorVec, 0x55));
    boxInfo.z = _mm_cvtss_f32(_mm_shuffle_ps(ctorVec, ctorVec, 0xaa));
    boxInfo.w = _mm_cvtss_f32(_mm_shuffle_ps(ctorVec, ctorVec, 0xff));
    ((bhkSerializable*)obj28)->Init((char*)&boxInfo);

    {
        PhantomCInfo phantomInfo;  // src: GUESS (medium) (phantom construction info)
        phantomInfo.shape = boxHolder->p->hkpObj;
        RefObj* obj30 = phantomHolder->p;  // src: GUESS (medium) (phantom object)
        ((bhkSerializable*)obj30)->Init((char*)&phantomInfo);
    }

    return self;
}
