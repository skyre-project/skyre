// name: bhkCharacterPointCollector_CreateSpherePhantom  // src: GUESS (confidence: medium) (makes a bhkSphereShape of the given radius and a bhkSimpleShapePhantom with it at +0x220)
// sub_1403ff650: creates a bhkSphereShape and bhkSimpleShapePhantom and stores the phantom at +0x220
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1403ff650_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ff650_a1 {
    unsigned char _pad_0[0x220];
    void* phantom;                       // 220  src: GUESS (medium)
    unsigned char isReady;               // 228  src: GUESS (low)
    unsigned char _pad_229[0x3];
    int layer;  // 22C  src: GUESS (low)
};
static_assert(sizeof(Struct_1403ff650_a1) == 0x230, "Struct_1403ff650_a1 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void** bhkWorldObject_ctor(void** self);  // 141047aa0
extern "C" void** bhkRefObject_ctor(void** self);  // 141082510
extern "C" void bhkSimpleShapePhantom_Init(long long* self, unsigned int* xform);  // 141087dc0

extern "C" float DAT_1417fde5c;
extern "C" void* vtbl_141826ec8[];
extern "C" void* vtbl_1418272c0[];
extern "C" void* vtbl_141827e28[];
extern "C" void* vtbl_141827fe0[];
extern "C" void* vtbl_1418286a8[];
extern "C" void* vtbl_141828848[];
extern "C" void* vtbl_141828f00[];
extern "C" void** DAT_1420bce08;

extern "C" int DAT_143337858;
extern "C" int DAT_143337898;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143337918;
extern "C" int DAT_143337930;
extern "C" int DAT_143337978;

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

static __forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
}

#pragma pack(push, 4)  // retail lays the qword fields at 4-byte aligned offsets
struct alignas(16) CInfo {
    uint32_t collisionFilterInfo;
    uint32_t pad04;
    uint64_t shape;
    uint8_t motionType;
    uint8_t pad11[7];
    void* propData;
    int32_t propSize;
    int32_t propCapAndFlags;
    uint64_t pad28;
    int32_t m00;
    uint64_t m01_02;
    uint64_t m03_10;
    int32_t m11;
    uint64_t m12_13;
    uint64_t m20_21;
    uint64_t m22_23;
    __m128 translation;

    __forceinline CInfo(int a3) {
        propData = nullptr;
        propSize = 0;
        propCapAndFlags = 0x80000000u;
        shape = 0;
        motionType = 2;
        collisionFilterInfo = ((uint32_t)a3 << 16) | 0x2Bu;
        m01_02 = 0;
        m03_10 = 0;
        m12_13 = 0;
        m20_21 = 0;
        m22_23 = 0x3F800000uLL;
        m00 = 0x3F800000;
        m11 = 0x3F800000;
        translation = _mm_setzero_ps();
    }

    __forceinline ~CInfo() {
        propSize = 0;
        int32_t cap = propCapAndFlags;
        if (cap >= 0) {
            uint32_t bytes = (uint32_t)(cap & 0x3FFFFFFF) * 8u;
            void** vt = hkContainerHeapAllocator_s_alloc;
            ((void(__fastcall*)(void*, void*, uint32_t))vt[4])(&hkContainerHeapAllocator_s_alloc, propData, bytes);
        }
    }
};
#pragma pack(pop)
static_assert(offsetof(CInfo, m00) == 0x30 && offsetof(CInfo, m01_02) == 0x34 && offsetof(CInfo, m11) == 0x44 && offsetof(CInfo, m22_23) == 0x58 && offsetof(CInfo, translation) == 0x60, "retail layout");

struct SphereArg {
    int type;
    float radius;
};

struct SphereShape {
    void** vftable;
    uint64_t pad08;
    uint64_t hkObj;
    uint64_t userData;
    uint32_t materialId;
    uint32_t pad24;

    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}

    __forceinline SphereShape(float a2) {
        bhkRefObject_ctor((void**)(&vftable));
        userData = 0;
        vftable = vtbl_141826ec8;
        materialId = 0;
        ++bhkShape_iCount;
        vftable = vtbl_141827e28;
        ++bhkSphereRepShape_iCount;
        vftable = vtbl_141827fe0;
        ++bhkConvexShape_iCount;
        vftable = vtbl_141828f00;
        ++bhkSphereShape_iCount;
        SphereArg arg;
        arg.type = 0;
        arg.radius = a2 * kFloat_0p0142875;
        ((void(__fastcall*)(SphereShape*, SphereArg*))vftable[0x170 / 8])(this, &arg);
    }
};

struct SimpleShapePhantom {
    void** vftable;
    volatile long refCount;
    uint32_t pad0C;
    uint64_t pad10;
    uint64_t pad18;
    uint64_t pad20;
    uint8_t flag28;
    uint8_t pad29[7];

    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void*) noexcept {}

    __forceinline SimpleShapePhantom(CInfo* ci) {
        bhkWorldObject_ctor((void**)(&vftable));
        vftable = vtbl_1418272c0;
        ++bhkPhantom_iCount;
        vftable = vtbl_1418286a8;
        ++bhkShapePhantom_iCount;
        flag28 = 0;
        vftable = vtbl_141828848;
        bhkSimpleShapePhantom_Init((long long*)this, &ci->collisionFilterInfo);
        ++bhkSimpleShapePhantom_iCount;
        flag28 = 0;
    }
};

}  // namespace

extern "C" void sub_1403ff650(Struct_1403ff650_a1* self /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, int layer /* src: GUESS (medium) */) {
    self->layer = layer;
    CInfo cinfo(layer);

    unsigned* tlsSlot = &core1_tlsAllocTag;
    unsigned oldTag = *tlsSlot;
    *tlsSlot = 0x35;

    SphereShape* shape = new SphereShape(radius);
    cinfo.shape = shape->hkObj;

    *tlsSlot = 0x34;

    SimpleShapePhantom* phantom = new SimpleShapePhantom(&cinfo);

    SimpleShapePhantom* oldPhantom = (SimpleShapePhantom*)self->phantom;
    if (oldPhantom != phantom) {
        if (phantom)
            _InterlockedIncrement(&phantom->refCount);
        self->phantom = phantom;
        if (oldPhantom && _InterlockedExchangeAdd(&oldPhantom->refCount, -1) == 1) {
            ((void(__fastcall*)(SimpleShapePhantom*))oldPhantom->vftable[1])(oldPhantom);
        }
    }

    *tlsSlot = oldTag;
    self->isReady = 1;
}
