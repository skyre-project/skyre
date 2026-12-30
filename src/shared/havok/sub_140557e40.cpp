// name: CreateSphereTriggerPhantoms  // src: GUESS (confidence: low) (builds one bhkSphereShape and two bhkSimpleShapePhantoms, stores them into a two-slot smart-pointer )
// sub_140557e40: creates a bhkSphereShape and two bhkSimpleShapePhantom objects for a pair of smart pointers
#include "types/bhkSphereShape.h"
#include "types/hkMemoryAllocator.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/bhkCollisionFilter.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** bhkWorldObject_ctor(void** self);  // 141047aa0
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void bhkSimpleShapePhantom_Init(long long* self, unsigned int* xform);  // 141087dc0
extern "C" void bhkSphereShape_Init(char* self, char* cinfo);  // 141089d10

extern "C" float DAT_1417fde5c;
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_141827e28[];
extern "C" char vtbl_141827fe0[];
extern "C" char vtbl_1418286a8[];
extern "C" char vtbl_141828848[];
extern "C" char vtbl_141828f00[];
extern "C" void* DAT_1420bce08[];
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" int DAT_143337858;
extern "C" int DAT_143337898;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143337918;
extern "C" int DAT_143337930;
extern "C" int DAT_143337978;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

#pragma pack(push, 4)  // retail lays the qword fields at 4-byte aligned offsets
struct alignas(16) PhantomCinfo {
    uint32_t collisionFilterInfo;
    uint32_t pad04;
    void* shape;
    uint8_t byte10;
    uint8_t pad11[7];
    void* data;
    int32_t size;
    int32_t capAndFlags;
    uint64_t pad28;
    uint32_t m00;
    uint64_t m04_08;
    uint64_t m0c_10;
    uint32_t m14;
    uint64_t m18_1c;
    uint64_t m20_24;
    uint64_t m28_2c;
    __m128 m30;

    __forceinline PhantomCinfo()
        : data(nullptr), size(0), capAndFlags(0x80000000),
          collisionFilterInfo(0), shape(nullptr), byte10(2),
          m04_08(0), m0c_10(0), m18_1c(0), m20_24(0),
          m28_2c(0x3F800000ULL), m00(0x3F800000U), m14(0x3F800000U),
          m30(_mm_setzero_ps()) {}

    __forceinline ~PhantomCinfo() {
        size = 0;
        int32_t cap = capAndFlags;
        if (cap >= 0) {
            uint32_t bytes = (uint32_t)(cap & 0x3FFFFFFF) * 8;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(data, bytes);
        }
        data = nullptr;
        capAndFlags = 0x80000000;
    }
};
#pragma pack(pop)
static_assert(offsetof(PhantomCinfo, m00) == 0x30 && offsetof(PhantomCinfo, m04_08) == 0x34 && offsetof(PhantomCinfo, m14) == 0x44 && offsetof(PhantomCinfo, m28_2c) == 0x58 && offsetof(PhantomCinfo, m30) == 0x60, "retail layout");

struct SphereShapeAlloc {
    void* vftable;
    uint64_t unk08;
    void* hkpObj;
    uint64_t unk18;
    uint32_t unk20;
    uint32_t unk24;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline SphereShapeAlloc(float radius) {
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
        struct {
            uint32_t a;
            float b;
        } arg;
        arg.a = 0;
        arg.b = radius * kFloat_0p0142875;
        ((bhkSphereShape*)this)->Init((char*)&arg);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};

struct SimpleShapePhantomAlloc {
    void* vftable;
    volatile long refCount;
    uint32_t pad0C;
    uint64_t unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint8_t byte28;
    uint8_t pad29[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline SimpleShapePhantomAlloc(PhantomCinfo* info) {
        bhkWorldObject_ctor(&vftable);
        vftable = vtbl_1418272c0;
        ++bhkPhantom_iCount;
        vftable = vtbl_1418286a8;
        ++bhkShapePhantom_iCount;
        byte28 = 0;
        vftable = vtbl_141828848;
        bhkSimpleShapePhantom_Init((long long*)this, &info->collisionFilterInfo);
        ++bhkSimpleShapePhantom_iCount;
        byte28 = 0;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140557e40(SimpleShapePhantomAlloc** phantoms /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    PhantomCinfo cinfo1;
    PhantomCinfo cinfo2;

    bhkCollisionFilter* mgr = bhkCollisionFilter_pInstance;  // src: GUESS (medium)
    uint32_t firstGroup = (uint16_t)(mgr->nextSystemGroup + 1);
    mgr->nextSystemGroup = firstGroup;
    uint32_t defId = 10;
    // a wrapped (zero) group id falls back to the default
    if (!firstGroup) {
        mgr->nextSystemGroup = defId;
        firstGroup = defId;
    }
    uint32_t filter1 = (firstGroup << 16) | 0x27;

    bhkCollisionFilter* mgr2 = bhkCollisionFilter_pInstance;  // src: GUESS (medium)
    uint32_t secondGroup = (uint16_t)(mgr2->nextSystemGroup + 1);
    mgr2->nextSystemGroup = secondGroup;
    if (secondGroup)
        defId = secondGroup;
    else
        mgr2->nextSystemGroup = defId;
    uint32_t filter2 = (defId << 16) | 0x27;

    cinfo1.collisionFilterInfo = filter1;
    cinfo1.m04_08 = 0;
    cinfo1.m0c_10 = 0;
    cinfo1.m18_1c = 0;
    cinfo1.m20_24 = 0;
    cinfo1.m28_2c = 0x3F800000ULL;
    cinfo1.m00 = 0x3F800000U;
    cinfo1.m14 = 0x3F800000U;
    cinfo1.m30 = _mm_setzero_ps();

    cinfo2.collisionFilterInfo = filter2;
    cinfo2.m04_08 = 0;
    cinfo2.m0c_10 = 0;
    cinfo2.m18_1c = 0;
    cinfo2.m20_24 = 0;
    cinfo2.m28_2c = 0x3F800000ULL;
    cinfo2.m00 = 0x3F800000U;
    cinfo2.m14 = 0x3F800000U;
    cinfo2.m30 = _mm_setzero_ps();

    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned oldTag = *tlsSlot;  // src: GUESS (medium)
    *tlsSlot = 0x35;

    SphereShapeAlloc* sphere = new SphereShapeAlloc(radius);
    cinfo2.shape = sphere->hkpObj;
    cinfo1.shape = sphere->hkpObj;

    *tlsSlot = 0x34;

    SimpleShapePhantomAlloc* phantom2 = new SimpleShapePhantomAlloc(&cinfo2);  // src: GUESS (medium)
    SimpleShapePhantomAlloc* old1 = phantoms[1];  // src: GUESS (medium)
    if (old1 != phantom2) {
        if (phantom2)
            _InterlockedIncrement(&phantom2->refCount);
        phantoms[1] = phantom2;
        if (old1 && _InterlockedExchangeAdd(&old1->refCount, -1) == 1)
            ((NiRefObject*)old1)->DeleteThis();
    }

    SimpleShapePhantomAlloc* phantom1 = new SimpleShapePhantomAlloc(&cinfo1);  // src: GUESS (medium)
    SimpleShapePhantomAlloc* old0 = phantoms[0];  // src: GUESS (medium)
    if (old0 != phantom1) {
        if (phantom1)
            _InterlockedIncrement(&phantom1->refCount);
        phantoms[0] = phantom1;
        if (old0 && _InterlockedExchangeAdd(&old0->refCount, -1) == 1)
            ((NiRefObject*)old0)->DeleteThis();
    }

    *tlsSlot = oldTag;
}
