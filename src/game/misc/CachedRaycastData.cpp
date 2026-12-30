// CachedRaycastData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CachedRaycastData.h
#include "types/hkMemoryAllocator.h"
#include "types/bhkSerializable.h"
#include "types/ahkpWorld.h"
#include "types/hkpPhantom.h"
#include "types/NiRefObject.h"
#include "types/TESRace.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/bhkCharacterController.h"
#include "types/TESObjectREFR.h"
#include "types/bhkWorldObject.h"
#include "types/hkpWorldObject.h"
#include "types/CachedRaycastData.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiNode.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkWorldM.h"

namespace {
// Struct_14054b280_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054b280_data {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14054b280_data) == 0x28, "Struct_14054b280_data layout");
}

namespace {
// Struct_14054b280_cacheEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054b280_cacheEntry {
    unsigned char _pad_0[0x18];
    char* link;                        // 18  src: GUESS (low)
    unsigned char collidable[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14054b280_cacheEntry) == 0x28, "Struct_14054b280_cacheEntry layout");
}

namespace {
// Struct_14054b280_dataHdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054b280_dataHdr {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054b280_dataHdr) == 0x30, "Struct_14054b280_dataHdr layout");
}

namespace {
// Struct_14054b280_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054b280_entry {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char broadPhaseType;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054b280_entry) == 0x29, "Struct_14054b280_entry layout");
}

// Opaque_14054af00_end__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054af00_end__p;

// Opaque_14054af00_start__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054af00_start__p;

namespace {
// Struct_14054b280_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054b280_link {
    unsigned char _pad_0[0x10];
    void* nextObj;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14054b280_link) == 0x18, "Struct_14054b280_link layout");
}

namespace {
// Struct_14054b280_lockObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054b280_lockObj {
    unsigned char _pad_0[0x430];
    void* havokWorld;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054b280_lockObj) == 0x438, "Struct_14054b280_lockObj layout");
}

namespace {
// Struct_14054b280_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054b280_state {
    unsigned char _pad_0[0x108];
    unsigned int unk108;  // 108
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_14054b280_state) == 0x110, "Struct_14054b280_state layout");
}
extern "C" void CachedRaycastData_ExtractCastInfo(void* self, int* outGroup);  // 14054b280
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
#include "skd_ints.h"
#include "global_names.h"  // global names
struct bhkCollisionFilter;
extern "C" void CastRayAgainstLinkedCollisions(hkpWorldObject* phantom, void* ray);  // 1410542d0
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter* self, int layer, u64 mask);  // 14107cb70
extern "C" void hkpCachingShapePhantomRay_castRay_96bd0(void* colObj, void* rayIn, void* rayOut);  // 141096bd0
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" __m128 DAT_141865ba0;
extern "C" __m128 DAT_1418e9d60;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be60;
namespace {

struct alignas(16) RayCastParams {
    float from[4];
    __m128 to;
    char enableShapeCollectionFilter;
    unsigned int filterInfo;
    unsigned long long userData;
    __m128 normal;
    float hitFraction;  // out+0x10
    int extraInfo;  // out+0x14 (qword -1 store covers +0x14/+0x18)
    int pad18;  // out+0x18
    int pad1c;  // out+0x1c
    unsigned int shapeKeys[8];  // out+0x20
    int shapeKeyIndex;  // out+0x40
    int pad44[3];  // out+0x44
    const void* rootCollidable;  // out+0x50 (sub_141096bd0 stores the hit collidable here)
    void* pad58;  // out+0x58
    __m128 unk90;  // out+0x60
    __m128i unkA0;  // out+0x70
    __m128i unkB0;  // out+0x80
    char unkC0;  // out+0x90
};
// Retail frame: input at rsp+0x40, output (normal) at rsp+0x70; fraction rbp-0x80 = out+0x10, qword -1 at out+0x14,
// key -1 at out+0x20, key index 0 at out+0x40, root collidable 0 at out+0x50, then +0x60/+0x70/+0x80/+0x90.
// (extraInfo was a u64 aligned to out+0x18 and the root sat at out+0x48: the cast wrote the hit into unk90 and the
// camera never saw a hit; with sub_141096bd0's key layout wrong too, third person crashed -- play-test 11-10.)
static_assert(offsetof(RayCastParams, normal) == 0x30 && offsetof(RayCastParams, shapeKeys) == 0x50, "layout");
static_assert(offsetof(RayCastParams, shapeKeyIndex) == 0x70 && offsetof(RayCastParams, rootCollidable) == 0x80, "layout");
static_assert(offsetof(RayCastParams, unk90) == 0x90 && offsetof(RayCastParams, unkC0) == 0xc0, "layout");

struct WorldLockGuard {
    char* world;
    int pad;

    __forceinline WorldLockGuard(char* w) : world(w), pad(0) {
        if (w) {
            char* lock = (char*)((ahkpWorld*)w)->userData;
            if (lock)
                bhkWorld_LockForRead(lock);
        }
    }

    __forceinline ~WorldLockGuard() {
        if (world) {
            char* lock = (char*)((ahkpWorld*)world)->userData;
            if (lock)
                bhkWorld_UnlockForRead(lock);
        }
    }
};

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" unsigned int DAT_14219e55c;
namespace {

struct RefGuard {
    char* p;  // src: GUESS (medium) resolved ref object
    __forceinline RefGuard(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(handle, &p);
    }
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            // release the ref-counted handle; destroy when the count drops to zero
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct LockGuard {
    char* obj;  // src: GUESS (medium) manager-owned object whose lock is taken
    unsigned int pad;
    __forceinline LockGuard(char* mgr) : pad(0) {
        if (mgr) {
            char* o = (char*)((bhkSerializable*)mgr)->GetWorld2();
            obj = o;
            if (o) {
                char* lock = (char*)((ahkpWorld*)o)->userData;
                if (lock)
                    bhkWorld_LockForRead(lock);
            }
        } else {
            obj = nullptr;
        }
    }
    __forceinline ~LockGuard() {
        if (obj) {
            char* lock = (char*)((ahkpWorld*)obj)->userData;
            if (lock)
                bhkWorld_UnlockForRead(lock);
        }
    }
};

}
extern "C" char DAT_1418e9d00[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80

// sub_14054af00  name: CachedRaycastData::castRay  // src: LE_MAP (?castRay@CachedRaycastData@@UAE?AVhkBool@@ABVhkVector4@@0AAMAAV3@@Z, matched by vtable slot 0x2 of CachedRaycastData)
// sub_14054af00: execute Havok raycast and extract hit fraction and normalized normal
bool* CachedRaycastData::castRay(bool* outHit /* src: GUESS (medium) */, Opaque_14054af00_start__p* start__p, Opaque_14054af00_end__p* end__p, float* outHitFraction /* src: GUESS (medium) */, float* outNormal /* src: GUESS (medium) */) {
    SKD_FN(14054af00);
    const __m128* start /* src: GUESS (medium) */ = (const __m128*)start__p;
    const __m128* end /* src: GUESS (medium) */ = (const __m128*)end__p;
    int group = this->refrHandle;
    ::CachedRaycastData_ExtractCastInfo(this, &group);

    unsigned int filterInfo = (this->group << 16) | 0x2Bu;  // src: GUESS (medium)
    bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, 0x2B, 0x10002200Eull);

    __m128 scale = kVec4_0p0142875;  // src: GUESS (low)
    __m128 scaledStart = _mm_mul_ps(scale, *start);  // src: GUESS (low)
    __m128 scaledEnd = _mm_mul_ps(scale, *end);  // src: GUESS (low)

    RayCastParams ray;  // src: GUESS (medium)
    ray.enableShapeCollectionFilter = 0;
    ray.hitFraction = kFloat_1_copy10;
    *(unsigned long long*)&ray.extraInfo = ~0ull;
    ray.shapeKeyIndex = 0;
    ray.shapeKeys[0] = 0xFFFFFFFFu;
    ray.rootCollidable = nullptr;
    ray.unk90 = kVec4_Zero_copy2;
    ray.unkA0 = _mm_setzero_si128();
    ray.unkB0 = _mm_setzero_si128();
    ray.unkC0 = 0;
    ray.filterInfo = filterInfo;
    ray.from[0] = _mm_cvtss_f32(scaledStart);
    ray.from[1] = _mm_cvtss_f32(_mm_shuffle_ps(scaledStart, scaledStart, 0x55));
    ray.from[2] = _mm_cvtss_f32(_mm_shuffle_ps(scaledStart, scaledStart, 0xAA));
    ray.from[3] = _mm_cvtss_f32(_mm_shuffle_ps(scaledStart, scaledStart, 0xFF));
    ray.to = scaledEnd;

    hkpWorldObject* colObj = (hkpWorldObject*)this->shapePhantom;  // src: GUESS (medium)
    if (colObj && !this->useWorldRaycast) {
        WorldLockGuard guard((char*)colObj->world);  // src: GUESS (medium)
        hkpCachingShapePhantomRay_castRay_96bd0(this->shapePhantom, &ray, &ray.normal);
    } else if (this->rigidBody && !this->useWorldRaycast) {
        bhkWorldM* worldWrap = this->world;  // src: GUESS (medium)
        char* hkWorld = worldWrap
                            ? ((char* (*)(void*))(*(const bhkWorldM_vtbl**)worldWrap)->GetWorld2)(worldWrap)
                            : nullptr;
        WorldLockGuard guard(hkWorld);
        CastRayAgainstLinkedCollisions((hkpWorldObject*)this->rigidBody, &ray);
    } else {
        bhkWorldM* worldWrap = this->world;  // src: GUESS (medium)
        if (worldWrap) {
            ((void (*)(void*, void*))(*(const bhkWorldM_vtbl**)worldWrap)->PickObject)(worldWrap, &ray);
        }
    }

    bool hit = (ray.rootCollidable != nullptr);  // src: GUESS (medium)
    if (ray.rootCollidable) {
        __m128 n = ray.normal;  // src: GUESS (low)
        __m128 d = _mm_mul_ps(kVec4_0_0_1_0, n);  // src: GUESS (low)
        __m128 dy = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);  // src: GUESS (low)
        __m128 dot = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), dy);  // src: GUESS (low)
        if (_mm_comigt_ss(dot, _mm_setzero_ps())) {
            *outHitFraction = ray.hitFraction;
            __m128 sq = _mm_mul_ps(n, n);  // src: GUESS (low)
            __m128 sqy = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);  // src: GUESS (low)
            __m128 lenSq = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sqy);  // src: GUESS (low)
            lenSq = _mm_shuffle_ps(lenSq, lenSq, 0x00);
            __m128 rsqrt = _mm_rsqrt_ss(lenSq);  // src: GUESS (low)
            __m128 zeroMask = _mm_cmpeq_ss(lenSq, _mm_setzero_ps());  // src: GUESS (low)
            __m128 nr = _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt);  // src: GUESS (low)
            __m128 threeMinus = _mm_sub_ss(_mm_set_ss(kFloat_3_copy2), nr);  // src: GUESS (low)
            __m128 halfRsqrt = _mm_mul_ss(_mm_set_ss(kFloat_0p5_copy3), rsqrt);  // src: GUESS (low)
            __m128 invLen = _mm_andnot_ps(zeroMask, _mm_mul_ss(halfRsqrt, threeMinus));  // src: GUESS (low)
            __m128 unitNormal = _mm_mul_ps(_mm_shuffle_ps(invLen, invLen, 0x00), n);  // src: GUESS (low)
            _mm_storeu_ps(outNormal, unitNormal);
        } else {
            hit = false;
        }
    }

    this->unk30 = (this->unk30 || hit);
    *outHit = hit;
    return outHit;
}

// sub_14054b1e0  name: CachedRaycastData::castRay  // src: LE_MAP (?castRay@CachedRaycastData@@UAE?AVhkBool@@ABVhkVector4@@0IAAMAAV3@@Z, matched by vtable slot 0x1 of CachedRaycastData)
// Virtual-slot-0x10 forwarding thunk: calls this->vf[0x10 / 8](this, a2, a3, a4, a6, a7), returns a2.
__int64 CachedRaycastData::castRay(__int64 retval /* src: GUESS (medium) */, __int64 value3 /* src: GUESS (low) */, __int64 value4 /* src: GUESS (low) */, __int64 unused /* src: GUESS (high) */, __int64 value6 /* src: GUESS (low) */, __int64 value7 /* src: GUESS (low) */) {
    SKD_FN(14054b1e0);
    (void)unused;
    ((__int64 (*)(void*, __int64, __int64, __int64, __int64, __int64))(*(const CachedRaycastData_vtbl**)(this))->castRay_2)(this, retval, value3, value4, value6, value7);
    return retval;  // src: GUESS (low)
}

// sub_14054b280  name: CachedRaycastData::ExtractCastInfo  // src: FO4_PDB (?ExtractCastInfo@CachedRaycastData@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14054b280: populates an animation/graph target info struct from a ref handle
void CachedRaycastData::ExtractCastInfo(unsigned* refHandle /* src: GUESS (high) passed to ref resolver */) {
    SKD_FN(14054b280);
    RefGuard ref(refHandle);

    *(unsigned short*)&this->useWorldRaycast = 0x101;
    this->refrHandle = BSUntypedPointerHandle_16_10_hNull;
    this->shapePhantom = nullptr;
    this->rigidBody = nullptr;
    this->world = nullptr;
    this->group = 0;

    char* refObj = ref.p;  // src: GUESS (medium) resolved reference
    if (refObj) {
        // form type byte 0x3E selects the candidate actor-like object
        char* target = (((TESForm*)refObj)->formType == 0x3E) ? refObj : nullptr;  // src: GUESS (low) actor candidate
        bhkCharacterController* graph = nullptr;  // src: GUESS (low) graph/controller from target
        if (target) {
            graph = (bhkCharacterController*)((char* (*)(char*))Actor_GetCharController)(target);
        }
        if (target && graph) {
            TESRace* state = ((Actor*)target)->race;  // src: GUESS (low) per-target state block
            bool isFlagged = (state && ((state->data.flags >> 17) & 1) != 0);  // src: GUESS (low) bit 17 flag
            *(bool*)&this->useWorldRaycast = isFlagged;

            unsigned int packed;  // src: GUESS (low) packed value, high half stored at info+0x28
            graph->GetCollisionFilterInfo(&packed);
            this->group = packed >> 16;
            *(char**)&this->world = (char*)graph->GetWorldImpl();
            Struct_14054b280_cacheEntry* cacheEntry = (Struct_14054b280_cacheEntry*)graph->GetBodyImpl();  // src: GUESS (low) cache entry
            if (cacheEntry) {
                LockGuard lock1((char*)this->world);
                Struct_14054b280_entry* entry = (Struct_14054b280_entry*)&cacheEntry->collidable;  // src: GUESS (low) entry header
                unsigned char kind = entry->broadPhaseType;  // src: GUESS (low) entry kind
                if (kind == 2) {
                    if ((char*)entry + entry->ownerOffset != nullptr) {
                        Struct_14054b280_link* link = (Struct_14054b280_link*)cacheEntry->link;  // src: GUESS (low) linked node
                        if (link) {
                            char* nextObj = (char*)link->nextObj;  // src: GUESS (low) next object
                            if (nextObj) {
                                LockGuard lock2((char*)this->world);
                                if (((unsigned int (*)(char*))(*(const hkpPhantom_vtbl**)nextObj)->getType)(nextObj) == 2) {
                                    this->shapePhantom = nextObj;
                                }
                            }
                        }
                    }
                } else if (kind == 1) {
                    char* resolved = (char*)entry + entry->ownerOffset;  // src: GUESS (low) resolved sub-object
                    if (resolved) {
                        *(char**)&this->rigidBody = resolved;
                    }
                }
            }
        } else {
            this->useWorldRaycast = 1;
            NiNode* node = (NiNode*)((TESObjectREFR*)refObj)->Get3D1(0);  // src: GUESS (low) scene node
            if (node) {
                bhkNiCollisionObject* collObj = (bhkNiCollisionObject*)node->FindCollisionObject();  // src: GUESS (medium) collision object of node
                if (collObj) {
                    bhkWorldObject* world = collObj->body;  // src: GUESS (medium) body / world object
                    if (world) {
                        Struct_14054b280_lockObj* lockObj = (Struct_14054b280_lockObj*)((char* (*)(char*))(*(bhkWorldObject_vtbl**)world)->GetWorld1)((char*)world);  // src: GUESS (low) lock owner
                        *(char**)&this->world = lockObj ? (char*)lockObj->havokWorld : nullptr;
                        Struct_14054b280_data* data = (Struct_14054b280_data*)world->referencedObject;  // src: GUESS (low) body data
                        Struct_14054b280_dataHdr* dataHdr = (Struct_14054b280_dataHdr*)(data ? (char*)&data->collidable : nullptr);  // src: GUESS (low) data header
                        unsigned int result = 0;  // src: GUESS (low) high half of header flags
                        if (data && dataHdr) {
                            result = dataHdr->collisionFilterInfo >> 16;
                        }
                        this->group = result;
                    }
                }
            }
        }
    }

    this->refrHandle = *refHandle;
    this->unk2D = 0;
}

// sub_14054c2e0  name: CachedRaycastData::`scalar deleting destructor'  // src: LE_MAP (??_GCachedRaycastData@@UAEPAXI@Z, matched by vtable slot 0x0 of CachedRaycastData)
// sub_14054c2e0: hkaRaycastInterface ctor-dtor thunk; sets vptr, conditionally frees 0x38 bytes, returns this.
CachedRaycastData* CachedRaycastData::DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 gates the free, bit 2 picks the allocator) */) {
    SKD_FN(14054c2e0);
    try {
        (*(void**)(this)) = hkaRaycastInterface_vftable;
        if (flags & 1) {
            if (!(flags & 4)) {
                hkMemoryAllocator* memMgr = (hkMemoryAllocator*)*(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) (per-thread memory manager from TLS slot)
                memMgr->blockFree(this, 0x38);
            } else {
                crt_global_delete(this, 0x38);
            }
        }
    } catch (...) {
        throw;
    }
    return this;
}
