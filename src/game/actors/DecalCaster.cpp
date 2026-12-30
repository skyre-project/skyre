// DecalCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DecalCaster.h
#include "types/DecalCaster.h"
#include "types/ahkpWorld.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpAllCdPointCollector.h"
#include "types/Struct_14105df40.h"
#include "types/bhkWorld.h"
#include "types/hkpWorld.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/bhkRefObject.h"
#include "types/bhkSphereShape.h"
#include "types/MemoryManager.h"
#include "types/bhkWorldObject.h"
#include "types/bhkPhantom.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/bhkSimpleShapePhantom.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include <windows.h>
namespace {
// Struct_14105e0a0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105e0a0_payload {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105e0a0_payload) == 0x28, "Struct_14105e0a0_payload layout");
}
namespace {
// Struct_14105e0a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105e0a0_self {
    unsigned char _pad_0[0x220];
    void* phantom;  // 220  src: GUESS (low) (field of DecalCaster)
};
static_assert(sizeof(Struct_14105e0a0_self) == 0x228, "Struct_14105e0a0_self layout");
}
extern "C" float DAT_1417fde5c;
extern "C" void bhkRefObject_SetPosition(void*, void*);
extern "C" void bhkWorld_LockForRead(bhkWorld*);
extern "C" void bhkWorld_UnlockForRead(bhkWorld*);
extern "C" void hkpWorld_getPenetrations(hkpWorld*, void*, long long, void*);
// 140b5a960
namespace {
struct TLock {
    char* o;
    int on;
    TLock(char* x) {
        o = x;
        on = 0;
        if (o && ((ahkpWorld*)o)->userData) bhkWorld_LockForRead(((ahkpWorld*)o)->userData);
    }
    ~TLock() {
        if (o && ((ahkpWorld*)o)->userData) bhkWorld_UnlockForRead(((ahkpWorld*)o)->userData);
    }
};
}
namespace {
// Struct_14105e1d0_Bump_g: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14105e1d0_Bump_g {
    unsigned char _pad_0[0x4C];
    unsigned int unk4C;  // 4C
};
static_assert(sizeof(Struct_14105e1d0_Bump_g) == 0x50, "Struct_14105e1d0_Bump_g layout");
}
extern "C" void* MemoryManager_AllocateAligned16(unsigned);
extern "C" void* DecalCaster_ctor(void*, float, unsigned long long id);
extern "C" void* DAT_1433376a8;
extern "C" void* DAT_1433376b0;
extern "C" char* DAT_1421a3e00;
extern "C" const float DAT_141b5be9c;
extern "C" const float DAT_141b5bf70;
namespace {
static __forceinline unsigned Bump() {
    Struct_14105e1d0_Bump_g* g = (Struct_14105e1d0_Bump_g*)bhkCollisionFilter_pInstance;  // src: GUESS (high) global counter block
    unsigned u = (g->unk4C + 1u) & 0xffffu;  // src: GUESS (medium) next id
    g->unk4C = u;
    if (u == 0) {
        u = 10;
        g->unk4C = u;
    }
    return u;  // retail passes the new id to the ctor in r8
}
}
namespace {
// Struct_14105e320_hk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105e320_hk {
    unsigned char _pad_0[0xB0];
    unsigned long long name;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105e320_hk) == 0xB8, "Struct_14105e320_hk layout");
}
namespace {
// Struct_14105e320_ci: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105e320_ci {
    unsigned int filterInfo;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long shape;           // 08  src: GUESS (medium)
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    unsigned long long properties;           // 18  src: GUESS (medium)
    unsigned int propertyCount;                 // 20  src: GUESS (medium)
    unsigned int propertyCapacity;                 // 24  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int unk30;                 // 30
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned int unk44;                 // 44
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
};
static_assert(sizeof(Struct_14105e320_ci) == 0x70, "Struct_14105e320_ci layout");
}
namespace {
// Struct_14105e320_unk220: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105e320_unk220 {
    unsigned char _pad_0[0x10];
    Struct_14105e320_hk* havokObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105e320_unk220) == 0x18, "Struct_14105e320_unk220 layout");
}
namespace {
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(unsigned long long* self, unsigned long long v, int unused);
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(char* self, int layer, unsigned long long mask);
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141827e28[];
extern "C" char vtbl_141827fe0[];
extern "C" char vtbl_141828f00[];
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_1418286a8[];
extern "C" char vtbl_141828848[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143337978;
extern "C" int DAT_143337898;
extern "C" int DAT_143337918;
extern "C" int DAT_143337930;
extern "C" char DAT_1420bce08[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
#pragma pack(push, 1)
namespace {
struct SphereInit {
    int zero;
    float radius;
};
}
#pragma pack(pop)
namespace {
// Struct_14105dd10_physRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105dd10_physRoot {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105dd10_physRoot) == 0x28, "Struct_14105dd10_physRoot layout");
}
namespace {
// Struct_14105dd10_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105dd10_root {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105dd10_root) == 0x28, "Struct_14105dd10_root layout");
}
namespace {
// Struct_14105dd10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105dd10_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14105dd10_unk00) == 0x18, "Struct_14105dd10_unk00 layout");
}
struct bhkCollisionFilter;
// Opaque_14105dd10_otherBody: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105dd10_otherBody;
namespace {
// Struct_14105dd10_otherObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105dd10_otherObj {
    unsigned char _pad_0[0x430];
    void* otherBody;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_14105dd10_otherObj) == 0x438, "Struct_14105dd10_otherObj layout");
}
namespace {
// Struct_14105dd10_rootObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105dd10_rootObj {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14105dd10_rootObj) == 0x28, "Struct_14105dd10_rootObj layout");
}
namespace {
// Struct_14105dd10_self_unk220: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14105dd10_self::unk220; class not known)
struct Struct_14105dd10_self_unk220 {
    unsigned char _pad_0[0x10];
    Struct_14105dd10_physRoot* unk10;  // 10
};
static_assert(sizeof(Struct_14105dd10_self_unk220) == 0x18, "Struct_14105dd10_self_unk220 layout");
}
namespace {
// Struct_14105dd10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of DecalCaster at the same offsets
struct Struct_14105dd10_self {
    Struct_14105dd10_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int hitCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x204];
    Struct_14105dd10_self_unk220* phantom;  // 220
};
static_assert(sizeof(Struct_14105dd10_self) == 0x228, "Struct_14105dd10_self layout");
}
extern "C" void hkpWorld_LinearCast(hkpWorld* self, void* collidable, void* castInput, void* collector, void* startCollector);

// sub_14105e0a0  name: DecalCaster::GetPenetrations  // src: LE_MAP (?GetPenetrations@DecalCaster@@QAEXPAVbhkWorld@@ABVNiPoint3@@AAVhkpCdBodyPairCollector@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14105e0a0 -- forward a scaled vector to the +0x220 handle and then post the call to the target (virtual +0x138 of
// `obj`) with the handle's payload (+0x10 -> +0x20) while holding the target's +0x430 lock holder.
void DecalCaster::GetPenetrations(bhkWorld* obj /* src: GUESS (low) */, float* vec /* src: GUESS (medium) */, hkpCdBodyPairCollector* ctx /* src: GUESS (low) */) {
    SKD_FN(14105e0a0);
    hkpAllCdPointCollector* self = (hkpAllCdPointCollector*)this;
    if (((Struct_14105e0a0_self*)self)->phantom != nullptr && obj != 0) {
        hkpWorld* target = obj->GetWorld1();
        float scale = kFloat_0p0142875;  // src: GUESS (medium) scalar constant
        float scaled[4];  // src: GUESS (medium) scaled copy of vec
        scaled[0] = vec[0] * scale;
        scaled[1] = vec[1] * scale;
        scaled[2] = vec[2] * scale;
        scaled[3] = 0.0f;
        bhkRefObject_SetPosition((((Struct_14105e0a0_self*)self)->phantom), scaled);
        ctx->reset();
        TLock g((char*)target);
        Struct_14105e0a0_payload* payload = (Struct_14105e0a0_payload*)*(char**)&((bhkRefObject*)(((Struct_14105e0a0_self*)self)->phantom))->referencedObject;  // src: GUESS (medium) handle payload
        char* argPtr = (char*)&payload->collidable;  // src: GUESS (medium) payload argument slot
        if (payload == 0) argPtr = 0;
        hkpWorld_getPenetrations(target, argPtr, (long long)target->collisionInput, ctx);
    }
}

// sub_14105e1d0  name: DecalCaster::GetInstance  // src: LE_MAP (?GetInstance@DecalCaster@@SAPAV1@M_N@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_14105e1d0 -- lazily create one of two cached 0x230-byte objects: r > K32 uses
// DAT_1433376a8 (ctor arg K256 = 256.0), otherwise DAT_1433376b0 (ctor arg K32 = 32.0). Only
// creates when `create` is set and the cache slot is empty; returns the (possibly new) cached object in rax
// (sub_141053470 uses it as `this` for sub_14105e0a0); bumps a 16-bit counter at
// DAT_1421a3e00+0x4c (wrapping to 10 on 0).
// static
hkpAllCdPointCollector* DecalCaster::GetInstance(float r /* src: GUESS (medium) size selector */, char create /* src: GUESS (high) allow creation */) {
    SKD_FN(14105e1d0);
    if (r > kFloat_32) {
        void* cur = DecalCaster_pLargeInstance;  // src: GUESS (medium) cached 256-ctor object
        if (cur == 0 && create) {
            void* raw = MemoryManager_AllocateAligned16(0x230);  // src: GUESS (medium) raw allocation
            cur = 0;
            if (raw) {
                unsigned id = Bump();  // src: GUESS (medium) ctor id
                try {
                    cur = DecalCaster_ctor(raw, kFloat_256, id);
                } catch (...) { throw; }  // retail 0x14105e21e: r8d = id
            }
            DecalCaster_pLargeInstance = cur;
        }
        return (hkpAllCdPointCollector*)cur;
    } else {
        void* cur = DecalCaster_pSmallInstance;  // src: GUESS (medium) cached 32-ctor object
        if (cur == 0 && create) {
            void* raw = MemoryManager_AllocateAligned16(0x230);  // src: GUESS (medium) raw allocation
            cur = 0;
            if (raw) {
                unsigned id = Bump();  // src: GUESS (medium) ctor id
                try {
                    cur = DecalCaster_ctor(raw, kFloat_32, id);
                } catch (...) { throw; }  // retail 0x14105e282: r8d = id
            }
            DecalCaster_pSmallInstance = cur;
        }
        return (hkpAllCdPointCollector*)cur;
    }
}

// sub_14105e320  name: DecalCaster::Init  // src: LE_MAP (?Init@DecalCaster@@IAEXMI@Z, matched by unique string "DecalCaster")
// sub_14105e320 -- create the decal-caster phantom: builds a bhkSphereShape (radius a2 * 0.0142875, 0x28 bytes)
void DecalCaster::Init(float radius /* src: GUESS (high) */, int layer /* src: GUESS (medium) */) {
    SKD_FN(14105e320);
    DecalCaster* self /* src: GUESS (medium) */ = this;
    char ci[0x70];  // src: GUESS (high) -- phantom construction info (offsets as retail)
    ((Struct_14105e320_ci*)ci)->filterInfo = ((unsigned)layer << 16) | 0x2b;
    ((Struct_14105e320_ci*)ci)->shape = 0;
    ((Struct_14105e320_ci*)ci)->unk10 = 2;
    ((Struct_14105e320_ci*)ci)->properties = 0;
    ((Struct_14105e320_ci*)ci)->propertyCount = 0;
    ((Struct_14105e320_ci*)ci)->propertyCapacity = 0x80000000u;
    ((Struct_14105e320_ci*)ci)->unk30 = 0x3f800000u;
    *(unsigned long long*)((Struct_14105e320_ci*)ci)->unk34 = 0;
    *(unsigned long long*)((Struct_14105e320_ci*)ci)->unk3C = 0;
    ((Struct_14105e320_ci*)ci)->unk44 = 0x3f800000u;
    ((Struct_14105e320_ci*)ci)->unk48 = 0;
    ((Struct_14105e320_ci*)ci)->unk50 = 0;
    ((Struct_14105e320_ci*)ci)->unk58 = 0x3f800000ull;
    ((Struct_14105e320_ci*)ci)->unk60 = 0;
    ((Struct_14105e320_ci*)ci)->unk68 = 0;

    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high) -- restored at the end
    core1_tlsAllocTag = 0x35;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkSphereShape* shape = (bhkSphereShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) -- bhkSphereShape
    if (shape) {
        shape->bhkRefObject::Construct();
        shape->serializable = 0;
        *(void**)shape = vtbl_141826ec8;
        shape->materialID = 0;
        ++bhkShape_iCount;
        *(void**)shape = vtbl_141827e28;
        ++bhkSphereRepShape_iCount;
        *(void**)shape = vtbl_141827fe0;
        ++bhkConvexShape_iCount;
        *(void**)shape = vtbl_141828f00;
        ++bhkSphereShape_iCount;
        SphereInit init;  // src: GUESS (medium) -- sphere construction args
        init.zero = 0;
        init.radius = radius * 0.0142875f;
        shape->Init((char*)&init);
    }
    ((Struct_14105e320_ci*)ci)->shape = (unsigned long long)shape->referencedObject;
    core1_tlsAllocTag = 0x34;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkSimpleShapePhantom* ph = (bhkSimpleShapePhantom*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) -- phantom object
    if (ph) {
        ph->Construct();
        *(void**)ph = vtbl_1418272c0;
        ++bhkPhantom_iCount;
        *(void**)ph = vtbl_1418286a8;
        ++bhkShapePhantom_iCount;
        ph->phantomFlags = 0;
        *(void**)ph = vtbl_141828848;
        ph->Init((unsigned int*)ci);
        ++bhkSimpleShapePhantom_iCount;
        ph->phantomFlags = 0;
    }
    NiRefObject* old = (NiRefObject*)self->phantom;  // src: GUESS (high) -- previous phantom at this+0x220
    if (((char*)old) != (char*)ph) {
        if (ph) _InterlockedIncrement((volatile long*)&ph->_refCount);
        self->phantom = ph;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
    Struct_14105e320_hk* hk = ((Struct_14105e320_unk220*)self->phantom)->havokObject;  // src: GUESS (medium) -- Havok object of the phantom
    if (hk) hkStringPtr_ctor_a77f0(&hk->name, (unsigned long long)"DecalCaster", 0);
    core1_tlsAllocTag = savedTag;
    bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, 0x2b, 0xFFFFD478BFE3F637ull);
    ((Struct_14105e320_ci*)ci)->propertyCount = 0;
    int cap = ((Struct_14105e320_ci*)ci)->propertyCapacity;  // src: GUESS (medium) -- capacity field of the cinfo block
    if (cap >= 0) {
        unsigned bytes = ((unsigned)cap & 0x3fffffffu) * 8;  // src: GUESS (medium) -- byte size from capacity
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, (void*)((Struct_14105e320_ci*)ci)->properties, bytes);
    }
}

// sub_14105dd10  name: DecalCaster::Pick  // src: LE_MAP (?Pick@DecalCaster@@QAEIPAVbhkWorld@@ABVNiPoint3@@1M@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 3.3 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14105dd10: scales a transform pair by 1/70 into a1 state and calls the update chain; returns a1->[0x18].
unsigned int DecalCaster::Pick(char* other /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, float* offset /* src: GUESS (low) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(14105dd10);
    Struct_14105dd10_self* self /* src: GUESS (medium) */ = (Struct_14105dd10_self*)this;
    if (scale != 0.0f) {
        bhkRefObject* physNode = (bhkRefObject*)self->phantom;  // src: GUESS (medium)
        if (physNode) {
            Struct_14105dd10_root* root = (Struct_14105dd10_root*)physNode->referencedObject;  // src: GUESS (low)
            char* rootData = root ? (char*)&root->collidable : 0;  // src: GUESS (low)
            Struct_14105dd10_rootObj* rootObj = (Struct_14105dd10_rootObj*)(rootData ? *(char**)rootData : 0);  // src: GUESS (low)
            if (rootObj)
                rootObj->radius = scale * 0.0142875f;
        }
    }
    (*(void (**)(void*))(self->vtbl)->unk10)(self);
    if (self->phantom && other) {
        ((void (*)(void* a, unsigned int b, unsigned long long))bhkCollisionFilter_SetLayerCollisionMask)(bhkCollisionFilter_pInstance, 0x2b, 0x26636);
        float offsetHk[8];  // src: GUESS (low)
        *(unsigned int*)&offsetHk[4] = 0x34000000;
        *(unsigned int*)&offsetHk[5] = 0x34000000;
        offsetHk[0] = offset[0] * 0.0142875f;
        offsetHk[1] = offset[1] * 0.0142875f;
        offsetHk[2] = offset[2] * 0.0142875f;
        offsetHk[3] = 0.0f;
        // splitlocal_fix: retail stack record rsp+0x40..0x50 {castOrigin +0x0, castHeight +0x8, castFlags +0xc} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v21[0x0 + 0x10];
        using slf_v21_t0 = long long;
        slf_v21_t0& castOrigin = *reinterpret_cast<slf_v21_t0*>(slf_v21 + 0x0 + 0x0);
        static_assert(sizeof(slf_v21_t0) <= 0x8, "splitlocal_fix: castOrigin overruns its retail slot");
        using slf_v21_t1 = float;
        slf_v21_t1& castHeight = *reinterpret_cast<slf_v21_t1*>(slf_v21 + 0x0 + 0x8);
        static_assert(sizeof(slf_v21_t1) <= 0x4, "splitlocal_fix: castHeight overruns its retail slot");
        using slf_v21_t2 = int;
        slf_v21_t2& castFlags = *reinterpret_cast<slf_v21_t2*>(slf_v21 + 0x0 + 0xc);
        static_assert(sizeof(slf_v21_t2) <= 0x4, "splitlocal_fix: castFlags overruns its retail slot");
        *(float*)&castOrigin = pos[0] * 0.0142875f;
        *((float*)&castOrigin + 1) = pos[1] * 0.0142875f;
        castHeight = pos[2] * 0.0142875f;
        castFlags = 0;
        ((void (*)(char* self, void* arg))bhkRefObject_SetPosition)((char*)self->phantom, &castOrigin);
        castHeight = 0.0f;
        Struct_14105dd10_otherObj* otherObj = (Struct_14105dd10_otherObj*)(*(char* (**)(void*))(*(char**)other + 0x140))(other);  // src: GUESS (low)
        Struct_14105dd10_otherObj* otherObjCopy = otherObj;  // src: GUESS (low)
        castOrigin = (long long)otherObj;
        if (otherObj) {
            Opaque_14105dd10_otherBody* otherBody = (Opaque_14105dd10_otherBody*)otherObj->otherBody;  // src: GUESS (low)
            if (otherBody)
                ((void (*)(char* a))bhkWorld_LockForRead)((char*)otherBody);
        }
        Struct_14105dd10_physRoot* physRoot = self->phantom->unk10;  // src: GUESS (low)
        char* physRootData = physRoot ? (char*)&physRoot->collidable : 0;  // src: GUESS (low)
        hkpWorld* otherChain = (hkpWorld*)(*(long long (**)(void*))(*(char**)other + 0x138))(other);  // src: GUESS (low) [retyped otherChain -> hkpWorld: GUESS (confidence: low), read off the code]
        hkpWorld_LinearCast(otherChain, physRootData, offsetHk, self, self);
        if (otherObjCopy) {
            Opaque_14105dd10_otherBody* otherBody2 = (Opaque_14105dd10_otherBody*)otherObjCopy->otherBody;  // src: GUESS (low)
            if (otherBody2)
                ((void (*)(char* a))bhkWorld_UnlockForRead)((char*)otherBody2);
        }
    }
    return self->hitCount;
}
