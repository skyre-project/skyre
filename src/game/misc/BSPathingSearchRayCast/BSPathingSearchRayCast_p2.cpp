// BSPathingSearchRayCast: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingSearchRayCast.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathingSearchRayCast.cpp.
#include "polymorphic_object.h"
#include "types/hkpWorld.h"
#include "types/bhkWorld.h"
#include "types/ahkpWorld.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_141240710.h"
#include <intrin.h>
#include "types/BSPathingSearchRayCast.h"
#include "types/BSPathingCell.h"
#include "types/bhkSerializable.h"
#include "types/hkpBroadPhase.h"
#include <windows.h>
#include "types/hkpClosestRayHitCollector.h"
#include "types/Struct_141240a20.h"
#include "types/MemoryManager.h"
#include "types/hkpRayHitCollector.h"
#include <string.h>

namespace {
// Struct_141240560_unkA8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141240560_unkA8 {
    unsigned char _pad_0[0xA0];
    void* aabbCache;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141240560_unkA8) == 0xA8, "Struct_141240560_unkA8 layout");
}

namespace {
// Struct_1408e3420_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e3420_owner {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408e3420_owner) == 0x10, "Struct_1408e3420_owner layout");
}

namespace {
// Struct_141240df0_xformA2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141240df0_xformA2 {
    unsigned char _pad_0[0x10];
    float rayEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x7C];
    float unk90;  // 90
};
static_assert(sizeof(Struct_141240df0_xformA2) == 0x94, "Struct_141240df0_xformA2 layout");
}

namespace {
// Struct_141240310_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141240310_unk68 {
    unsigned char _pad_0[0x10];
    unsigned char location[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141240310_unk68) == 0x18, "Struct_141240310_unk68 layout");
}

namespace {
// Struct_141240df0_xformB_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141240df0_xformB_2 {
    unsigned char _pad_0[0x24];
    unsigned char extraInfo[0x4];  // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141240df0_xformB_2) == 0x28, "Struct_141240df0_xformB_2 layout");
}

namespace {
// Struct_141240310_guardNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141240310_guardNode {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
static_assert(sizeof(Struct_141240310_guardNode) == 0x438, "Struct_141240310_guardNode layout");
}

namespace {
// Struct_141240560_queryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141240560_queryObj {
    unsigned char _pad_0[0xA8];
    char* collector;                        // A8  src: GUESS (low)
    long long unkB0;                    // B0
    long long unkB8;                    // B8
};
static_assert(sizeof(Struct_141240560_queryObj) == 0xC0, "Struct_141240560_queryObj layout");
}

namespace {
// Struct_141240df0_xformB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141240df0_xformB {
    unsigned char _pad_0[0x8];
    int earlyOutHitFraction;  // 08  src: GUESS (low) (field of hkpClosestRayHitCollector)
    unsigned char _pad_C[0x14];
    int hitFraction;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    int shapeKey;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x1C];
    int shapeKeyIndex;  // 50  src: GUESS (low)
    unsigned char _pad_54[0xC];
    long long rootCollidable;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141240df0_xformB) == 0x68, "Struct_141240df0_xformB layout");
}

// Opaque_141240310_blockEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141240310_blockEnd;

// Opaque_141240310_guardCell: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141240310_guardCell;

namespace {
// Struct_141240310_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141240310_holder {
    void* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141240310_holder) == 0x8, "Struct_141240310_holder layout");
}

namespace {
// Struct_141240310_sceneInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141240310_sceneInfo {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_141240310_sceneInfo) == 0x90, "Struct_141240310_sceneInfo layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
namespace {
// Struct_141240310_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141240310_tls {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_141240310_tls) == 0x28, "Struct_141240310_tls layout");
}
struct Lifo;
extern "C" float DAT_1417fde5c;
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
struct RelGuard {
    char* p;
    explicit RelGuard(char* q) : p(q) {}
    ~RelGuard() {
        if (p) {
            char* c = (char*)((ahkpWorld*)p)->userData;
            if (c) bhkWorld_UnlockForRead(c);
        }
    }
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void sub_141240310(BSPathingSearchRayCast* self);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1419ba670[];
extern "C" char DAT_141867638[];
namespace {
// Struct_141240710_tlsBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141240710_tlsBlock {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_141240710_tlsBlock) == 0x30, "Struct_141240710_tlsBlock layout");
}
extern "C" void hkLifoAllocator_slowBlockFree(void* rcx, void* rdx, unsigned int r8);  // 140aa3430

// sub_141240310  name: BSPathingSearchRayCast::PerformRayCast  // src: GUESS (confidence: low) (self is BSPathingSearchRayCast; scales transform floats, calls body vfunc 0xE0 with result buffer)
// sub_141240310: scales 7 transform floats into stack array, grabs TLS scratch block, calls vfunc 0xE0 with it, releases guarded node.
void BSPathingSearchRayCast::PerformRayCast() {
    SKD_FN(141240310);
    // 8-float buffer: xyz scaled, w=0 (pair of 4-float vectors)
    float transform[8];  // src: GUESS (medium)
    transform[0] = this->boundsMin.x * kFloat_0p0142875;
    transform[1] = this->boundsMin.y * kFloat_0p0142875;
    transform[2] = this->boundsMin.z * kFloat_0p0142875;
    transform[3] = 0.0f;
    transform[4] = this->boundsMax.x * kFloat_0p0142875;
    transform[5] = this->boundsMax.y * kFloat_0p0142875;
    transform[6] = this->boundsMax.z * kFloat_0p0142875;
    transform[7] = 0.0f;

    Struct_141240310_holder* holder = (Struct_141240310_holder*)BSPathingLocation_GetCell((char*)((Struct_141240310_unk68*)this->request)->location);  // src: GUESS (low)
    BSPathingCell* scene = (BSPathingCell*)holder->cell;  // src: GUESS (low)
    bhkWorld* node = scene->GetBhkWorld();  // src: GUESS (low)
    bhkSerializable* nodeRef = node;  // src: GUESS (low)
    ahkpWorld* guardNode = 0;  // src: GUESS (medium)
    RelGuard g(0);  // releases guardNode's cell when this scope exits
    if (node) {
        guardNode = ((bhkSerializable*)node)->GetWorld2();
        g.p = (char*)guardNode;
        if (guardNode) {
            Opaque_141240310_guardCell* guardCell = (Opaque_141240310_guardCell*)guardNode->userData;  // src: GUESS (low)
            if (guardCell) bhkWorld_LockForRead((char*)guardCell);
        }
    }
    hkpWorld* sceneInfo = nodeRef->GetWorld1();  // src: GUESS (low)
    hkpBroadPhase* body = sceneInfo->broadPhase;  // src: GUESS (low)
    int size = body->getAabbCacheSize();  // src: GUESS (medium)
    this->aabbCacheSize = size;

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    int alignedSize = (size + 0x7f) & ~0x7f;  // src: GUESS (medium)
    char* block = (char*)tls->stack.cur;  // src: GUESS (medium)
    Opaque_141240310_blockEnd* blockEnd = (Opaque_141240310_blockEnd*)(block + alignedSize);  // src: GUESS (medium)
    if (alignedSize > tls->stack.slabSize || (unsigned long long)blockEnd > (unsigned long long)tls->stack.end)
        block = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, alignedSize);  // block did not fit: slow path
    else
        tls->stack.cur = blockEnd;
    *(char**)&this->aabbCacheBuffer = block;

    hkpWorld* sceneInfo2 = nodeRef->GetWorld1();  // src: GUESS (low)
    hkpBroadPhase* body2 = sceneInfo2->broadPhase;  // src: GUESS (low)
    body2->calcAabbCache_1C(transform, (char*)this->aabbCacheBuffer);
}

// sub_141240560  name: BSPathingSearchRayCast::InitRayCasts  // src: FO4_PDB (BSPathingSearchRayCast::InitRayCasts, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 2.49; callees same 1, other 0)
// sub_141240560: ray-cast query setup on self; allocates hit-result and collector objects, returns success flag.
char BSPathingSearchRayCast::Init() {
    SKD_FN(141240560);
    Struct_141240310_holder* managerSlot = (Struct_141240310_holder*)BSPathingLocation_GetCell((char*)((Struct_141240310_unk68*)this->request)->location);  // src: GUESS (medium)
    BSPathingCell* manager = (BSPathingCell*)managerSlot->cell;  // src: GUESS (low)
    Struct_141240560_queryObj* queryObj = (Struct_141240560_queryObj*)manager->GetBhkWorld();  // src: GUESS (low)
    *(char**)&this->havokWorld = (char*)queryObj;
    if (!queryObj)
        return 0;

    sub_141240310(this);
    // one-time init guard for the shared allocator
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // hit-result object (0xD0 bytes)
    Struct_141240a20* hitResult = (Struct_141240a20*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD0, 0x10, 1);  // src: GUESS (medium)
    if (hitResult) {
        hitResult->unk20 = 0;
        hitResult->unk24 = 0;
        hitResult->unk40 = 0x3f800000;
        *(long long*)&hitResult->unk44 = -1;
        hitResult->unk70 = 0;
        hitResult->unk50 = -1;
        hitResult->unk80 = 0;
        _mm_storeu_ps((float*)&hitResult->unk90, _mm_load_ps((float*)kVec4_Zero_copy2));
        hitResult->unkA0 = 0;
        hitResult->unkA8 = 0;
        hitResult->unkB0 = 0;
        hitResult->unkB8 = 0;
        hitResult->unkC0 = 0;
    } else {
        hitResult = 0;
    }
    *(char**)&this->pickData = (char*)hitResult;
    hitResult->unk24 = 0x3002a;
    ((Struct_141240560_unkA8*)this->pickData)->aabbCache = (void*)this->aabbCacheBuffer;

    // same once guard before the second allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // collector object (0x70 bytes)
    hkpClosestRayHitCollector* collector = (hkpClosestRayHitCollector*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0x10, 1);  // src: GUESS (medium)
    if (collector) {
        *(void**)collector = hkpClosestRayHitCollector_vftable;
        collector->rayHit.rootCollidable = nullptr;
        collector->rayHit.hitFraction = 1.0f;
        *(long long*)&collector->rayHit.extraInfo = -1;
        collector->rayHit.shapeKeyIndex = 0;
        *(int*)&collector->rayHit.shapeKeys[0] = -1;
        collector->earlyOutHitFraction = 1.0f;
    } else {
        collector = 0;
    }
    queryObj = (Struct_141240560_queryObj*)*(char**)&this->pickData;
    this->hitCollector = collector;
    queryObj->unkB0 = 0;
    queryObj->unkB8 = 0;
    queryObj->collector = (char*)collector;
    return 1;
}

// sub_141240710  name: BSPathingSearchRayCast::ReleaseBuffers  // src: GUESS (confidence: medium) (frees and nulls the buffers at +0x90, +0xB0 and +0xA8 via the allocator and a virtual release, witho)
// sub_141240710: release/reset the per-object buffers at +0x90/+0xA8/+0xB0 (TLS-tracked block, vtable release, guarded frees).
void BSPathingSearchRayCast::ReleaseBuffers() {
    SKD_FN(141240710);
    char* bufA90 = (char*)this->aabbCacheBuffer;  // src: GUESS (medium) buffer at +0x90
    if (bufA90) {
        // round the size up to a 128-byte multiple before handing it back to the TLS block
        int allocSize = ((int)this->aabbCacheSize + 0x7f) & 0xffffff80;  // src: GUESS (medium)
        hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread allocator state
        if (allocSize > tlsBlock->stack.slabSize || bufA90 + allocSize != (char*)tlsBlock->stack.cur || (char*)tlsBlock->stack.firstNonLifoEnd == bufA90)
            hkLifoAllocator_slowBlockFree(tlsBlock, bufA90, allocSize);
        else
            tlsBlock->stack.cur = bufA90;
    }
    hkpRayHitCollector* objB0 = this->hitCollector;  // src: GUESS (medium) owned object at +0xB0
    *(char**)&this->aabbCacheBuffer = 0;
    this->aabbCacheSize = 0;
    if (objB0) {
        // virtual slot 1 releases the object before its memory is freed
        objB0->vecDelDtor_1(0);
        char* objB0Mem = (char*)this->hitCollector;  // src: GUESS (low) reloaded after the virtual call
        if (objB0Mem) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(objB0Mem, true);
        }
        this->hitCollector = nullptr;
    }
    Struct_141240710* bufA8 = (Struct_141240710*)*(char**)&this->pickData;  // src: GUESS (medium) buffer at +0xA8
    if (bufA8) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(bufA8, true);
        *(char**)&this->pickData = 0;
    }
}

// sub_141240df0  name: BSPathingSearchRayCast::SetupRay  // src: GUESS (confidence: medium) (sets up ray transform blocks, then queries via vtbl[0x198])
// Sets up transform blocks from two scaled vec3 inputs, then returns (vtbl[0x198](obj, xform) == 0).
bool BSPathingSearchRayCast::SetupRay(float* origin /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */) {
    SKD_FN(141240df0);
    Struct_141240a20* xformA = (Struct_141240a20*)*(char**)&this->pickData;  // src: GUESS (medium)
    __m128 zeroVec;  // src: GUESS (low)
    zeroVec.m128_i32[3] = 0;
    __m128 scaledOrigin = zeroVec;  // src: GUESS (low)
    xformA->unk80 = 0;
    xformA->unk40 = 0x3F800000;
    *(long long*)&xformA->unk44 = -1;
    xformA->unk70 = 0;
    xformA->unk50 = -1;
    Struct_141240df0_xformB* xformB = (Struct_141240df0_xformB*)*(char**)&this->hitCollector;  // src: GUESS (medium)
    xformB->rootCollidable = 0;
    xformB->hitFraction = 0x3F800000;
    *(long long*)((Struct_141240df0_xformB_2*)xformB)->extraInfo = -1;
    xformB->shapeKeyIndex = 0;
    xformB->shapeKey = -1;
    xformB->earlyOutHitFraction = 0x3F800000;
    ++*(int*)&this->rayCastCount;
    // 0.0142875 is a unit scale applied to the origin components
    scaledOrigin.m128_f32[0] = origin[0] * 0.0142875f;
    __m128 scaledOriginY = _mm_shuffle_ps(scaledOrigin, scaledOrigin, 0xE1);  // src: GUESS (low)
    scaledOriginY.m128_f32[0] = origin[1] * 0.0142875f;
    __m128 scaledOriginZ = _mm_shuffle_ps(scaledOriginY, scaledOriginY, 0xC6);  // src: GUESS (low)
    scaledOriginZ.m128_f32[0] = origin[2] * 0.0142875f;
    __m128 originVec = _mm_shuffle_ps(scaledOriginZ, scaledOriginZ, 0xC9);  // src: GUESS (medium)
    _mm_storeu_ps((float*)*(char**)&this->pickData, originVec);
    float dirX = dir[0];  // src: GUESS (low)
    float dirY = dir[1];  // src: GUESS (low)
    float dirZ = dir[2];  // src: GUESS (low)
    Struct_141240df0_xformA2* xformA2 = (Struct_141240df0_xformA2*)*(char**)&this->pickData;  // src: GUESS (medium)
    __m128 dirBase = originVec;  // src: GUESS (low)
    dirBase.m128_i32[3] = 0;
    __m128 dirVec = dirBase;  // src: GUESS (low)
    _mm_storeu_ps(&xformA2->unk90, _mm_load_ps((float*)kVec4_Zero_copy2));
    dirVec.m128_f32[0] = dirX * 0.0142875f;
    __m128 dirVecY = _mm_shuffle_ps(dirVec, dirVec, 0xE1);  // src: GUESS (low)
    dirVecY.m128_f32[0] = dirY * 0.0142875f;
    __m128 dirVecZ = _mm_shuffle_ps(dirVecY, dirVecY, 0xC6);  // src: GUESS (low)
    dirVecZ.m128_f32[0] = dirZ * 0.0142875f;
    _mm_storeu_ps(&xformA2->rayEnd, _mm_shuffle_ps(dirVecZ, dirVecZ, 0xC9));
    char* obj = (char*)this->havokWorld;  // src: GUESS (medium)
    return (*(unsigned char (**)(void*, void*))(*(char**)obj + 0x198))(obj, (char*)this->pickData) == 0;
}
