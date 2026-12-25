// name: InitSpherePhantomSingleton  // src: GUESS (confidence: low) (fills singleton fields, creates bhkSphereShape and phantom, swaps stored phantom with refcounting)
// sub_140409c30: initializes singleton object at 0x1431e0b70 with a bhkSphereShape and bhkSimpleShapePhantom
#include "types/Struct_140752630.h"
#include "types/hkMemoryAllocator.h"
#include "types/bhkShape.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140409c30_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140409c30_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140409c30_vftable) == 0x10, "Struct_140409c30_vftable layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** bhkWorldObject_ctor(void** self);  // 141047aa0
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void bhkSimpleShapePhantom_Init(long long* param_1, unsigned int* param_2);  // 141087dc0

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" float DAT_1417fde5c;
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_141827e28[];
extern "C" char vtbl_141827fe0[];
extern "C" char vtbl_1418286a8[];
extern "C" char vtbl_141828848[];
extern "C" char vtbl_141828f00[];
extern "C" float DAT_14209e4b0;
extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14219e55c;
extern "C" void* DAT_1431e0b70;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned int DAT_143337858;
extern "C" unsigned int DAT_143337898;
extern "C" unsigned int DAT_1433378c8;
extern "C" unsigned int DAT_1433378e0;
extern "C" unsigned int DAT_143337918;
extern "C" unsigned int DAT_143337930;
extern "C" unsigned int DAT_143337978;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

// retail packs this 4-byte (m04_08 at +0x34): natural alignment put it at +0x38 and shifted the fields after it
#pragma pack(push, 4)
struct PhantomCinfo {
    unsigned int type;                  // +0x00 (rbp-0x69)
    unsigned int pad04;                 // +0x04
    uint64_t shape;                     // +0x08 (rbp-0x61)
    uint8_t byte10;                     // +0x10 (rbp-0x59)
    uint8_t pad11[7];                   // +0x11
    void* arrData;                      // +0x18 (rbp-0x51)
    int arrSize;                        // +0x20 (rbp-0x49)
    int arrCap;                         // +0x24 (rbp-0x45)
    uint64_t pad28;                     // +0x28
    int m00;                            // +0x30 (rbp-0x39)
    uint64_t m04_08;                    // +0x34 (rbp-0x35)
    uint64_t m0c_10;                    // +0x3C (rbp-0x2D)
    int m14;                            // +0x44 (rbp-0x25)
    uint64_t m18_1c;                    // +0x48 (rbp-0x21)
    uint64_t m20_24;                    // +0x50 (rbp-0x19)
    uint64_t m28_2c;                    // +0x58 (rbp-0x11)
    __m128 m30;                         // +0x60 (rbp-0x09)

    __forceinline PhantomCinfo() {
        arrData = nullptr;
        arrSize = 0;
        arrCap = 0x80000000;
        shape = 0;
        byte10 = 2;
        type = 0x2C;
        m04_08 = 0;
        m0c_10 = 0;
        m18_1c = 0;
        m20_24 = 0;
        m28_2c = 0x3F800000ULL;
        m00 = 0x3F800000;
        m14 = 0x3F800000;
        m30 = _mm_setzero_ps();
    }

    __forceinline ~PhantomCinfo() {
        arrSize = 0;
        int cap = arrCap;
        if (cap >= 0) {
            void* alloc = &hkContainerHeapAllocator_s_alloc;
            void* vtbl = *(void**)alloc;
            ((void(__fastcall*)(void*, void*, unsigned int))((const hkMemoryAllocator_vtbl*)vtbl)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
                alloc, arrData, (cap & 0x3FFFFFFF) * 8);
        }
    }
};
#pragma pack(pop)
static_assert(sizeof(PhantomCinfo) == 0x70, "PhantomCinfo layout");
static_assert(offsetof(PhantomCinfo, m04_08) == 0x34, "PhantomCinfo layout");
static_assert(offsetof(PhantomCinfo, m18_1c) == 0x48, "PhantomCinfo layout");
static_assert(offsetof(PhantomCinfo, m30) == 0x60, "PhantomCinfo layout");

struct SphereCinfo {
    int unk0;
    float radius;
};

struct SphereShapeObj {
    void* vftable;
    uint64_t unk08;
    uint64_t hkObj;
    uint64_t unk18;
    uint32_t unk20;
    uint32_t pad24;

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline SphereShapeObj(float r) {
        bhkRefObject_ctor(&vftable);
        unk18 = 0;
        vftable = vtbl_141826ec8;
        unk20 = 0;
        ++bhkShape_iCount;
        vftable = vtbl_141827e28;
        ++bhkSphereRepShape_iCount;
        vftable = vtbl_141827fe0;
        ++bhkConvexShape_iCount;
        vftable = vtbl_141828f00;
        ++bhkSphereShape_iCount;
        SphereCinfo ci;
        ci.unk0 = 0;
        ci.radius = r * kFloat_0p0142875;
        ((void(__fastcall*)(SphereShapeObj*, SphereCinfo*))((const bhkShape_vtbl*)vftable)->Init)(this, &ci);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};

struct SimpleShapePhantomObj {
    void* vftable;
    volatile long refCount;
    uint32_t pad0C;
    uint64_t unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint8_t byte28;
    uint8_t pad29[7];

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline SimpleShapePhantomObj(PhantomCinfo* ci) {
        bhkWorldObject_ctor(&vftable);
        vftable = vtbl_1418272c0;
        ++bhkPhantom_iCount;
        vftable = vtbl_1418286a8;
        ++bhkShapePhantom_iCount;
        byte28 = 0;
        vftable = vtbl_141828848;
        bhkSimpleShapePhantom_Init((long long*)this, &ci->type);
        ++bhkSimpleShapePhantom_iCount;
        byte28 = 0;
    }
};

}  // namespace

extern "C" Struct_140752630* sub_140409c30(Struct_140752630* singleton /* src: GUESS (medium) */) {
    ViewCaster_pInstance = singleton;
    singleton->unk04 = BSUntypedPointerHandle_16_10_hNull;
    singleton->unk08 = BSUntypedPointerHandle_16_10_hNull;
    singleton->unk0C = 0;
    singleton->unk10 = NiPoint3_ZERO;
    singleton->unk14 = g_HighProcessData_ctor_float;
    singleton->unk18 = g_HighProcessData_ctor_float_2;
    singleton->unk20 = 0;
    singleton->unk28 = 0;
    singleton->unk30 = 0;
    singleton->unk34 = 0;

    PhantomCinfo cinfo;
    {
        TagScope tag1(0x35);
        SphereShapeObj* shape = new SphereShapeObj(fActivatePickRadius_Interface);
        cinfo.shape = shape->hkObj;
    }
    {
        TagScope tag2(0x34);
        SimpleShapePhantomObj* phantom = new SimpleShapePhantomObj(&cinfo);
        SimpleShapePhantomObj* old = (SimpleShapePhantomObj*)singleton->unk28;  // src: GUESS (low)
        // swap the stored phantom: addref the new one, release the old one
        if (old != phantom) {
            if (phantom)
                _InterlockedIncrement(&phantom->refCount);
            singleton->unk28 = phantom;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((void(__fastcall*)(SimpleShapePhantomObj*))((const NiRefObject_vtbl*)old->vftable)->DeleteThis)(old);  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
    }
    return singleton;  // src: GUESS (low)
}
