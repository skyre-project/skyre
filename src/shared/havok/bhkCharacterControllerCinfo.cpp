// bhkCharacterControllerCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterControllerCinfo.h
#include "types/hkMemoryAllocator.h"
#include "slot_call.h"
#include "types/hkMemoryRouter.h"
#include "types/bhkCharacterControllerCinfo.h"
#include "types/bhkCollisionFilter.h"
#include <xmmintrin.h>
#include "types/hkpCharacterStateManager.h"
#include "types/NiRefObject.h"
#include "types/hkpShape.h"
#include "types/bhkShape.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/bhkCapsuleShape.h"
#include "types/BSFadeNode.h"
#include <intrin.h>
#include "types/bhkListShape.h"
#include "skd_ints.h"
#include <stdint.h>
#include "ref_release.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410629a0_pp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410629a0_pp {
    unsigned char _pad_0[0x10];
    char* rigidBody;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_141062510_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141062510_state {
    unsigned char _pad_0[0x8];
    unsigned int memSizeAndRefCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141062510_state) == 0xC, "Struct_141062510_state layout");
}

namespace {
// Struct_141062510_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141062510_obj {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141062510_obj) == 0xA, "Struct_141062510_obj layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*ctor)(void*), void (*dtor)(void*));  // 1415a7fc4
extern "C" char* sub_141068be0(void* a);
extern "C" long long SmartPointerRelease(char** objSlot);  // 141054e00
extern "C" long long hkpCharacterStateManager_ctor(hkpCharacterStateManager* managerRaw);  // 140b98450
extern "C" char* bhkCharacterStateOnGround_ctor(char* a);  // 1410c82a0
extern "C" char* bhkCharacterStateSwimming_ctor(char* a);  // 1410c8880
extern "C" char* bhkCharacterStateJumping_ctor(char* a);  // 1410c8000
extern "C" char* bhkCharacterStateInAir_ctor(char* a);  // 1410c7c80
extern "C" void hkpCharacterStateManager_registerState(void* self, void* state, int type);  // 140b98500
extern "C" void hkReferencedObject_AddReference(hkReferencedObject* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" char vtbl_141a7f768[];
extern "C" char vtbl_141a7f8a8[];
extern "C" char vtbl_141a7f8f8[];
extern "C" char DAT_1433376c0[];
extern "C" char DAT_1419ba670[];
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" char DAT_14325a844[];
namespace {
// allocate `size` bytes from the calling thread's allocator (TLS value -> +0x58 -> vfunc slot 1) and tag the size
inline char* tlsAlloc(unsigned size) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(*(unsigned*)hkMemoryRouter_s_memoryRouter);
    char* alloc = (char*)tls->heap;
    return (char*)((hkMemoryAllocator*)alloc)->blockAlloc(size);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
namespace {
// Struct_1410629a0_p10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410629a0_p10 {
    unsigned char _pad_0[0x20];
    unsigned char collisionObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410629a0_p10) == 0x28, "Struct_1410629a0_p10 layout");
}
namespace {
// Struct_1410629a0_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410629a0_r {
    unsigned char _pad_0[0x10];
    char* shape;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410629a0_r) == 0x18, "Struct_1410629a0_r layout");
}
namespace {
// Struct_1410629a0_self: a record only this function uses, as far as it is known; src: SHAPE (used as bhkCharacterControllerCinfo by the code it comes from or goes to, field names from there)
struct Struct_1410629a0_self {
    unsigned char _pad_0[0x10];
    char* object;  // 10
    unsigned char _pad_18[0x28];
    char* niShape;  // 40
    unsigned char _pad_48[0x8];
    float stepHeight;                        // 50
    float scale;                        // 54
    int index;                          // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    float center;                        // 60
    float height;                        // 64
    float radius;                        // 68
    unsigned int destRadius;                 // 6C
    unsigned int destHeight;                 // 70  src: GUESS (medium)
    unsigned int flags;                 // 74  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    float offsetX;                        // 80  src: GUESS (medium)
    float offsetY;                        // 84  src: GUESS (medium)
    float offsetZ;                        // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
    unsigned char shapes[0x8];           // 90  src: SHAPE (embedded object: address only)
    unsigned char hullShape[0xA];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char shapeFlags[0x6];           // A2  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410629a0_self) == 0xA8, "Struct_1410629a0_self layout");
}
// Opaque_1410629a0_p40: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410629a0_p40;
namespace {
// Struct_1410629a0_e0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410629a0_e0 {
    unsigned char _pad_0[0x10];
    void* entryOwner;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410629a0_e0) == 0x18, "Struct_1410629a0_e0 layout");
}
namespace {
// Struct_1410629a0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410629a0_o {
    unsigned char _pad_0[0xF0];
    float boundRadius;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1410629a0_o) == 0xF8, "Struct_1410629a0_o layout");
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_14325a850[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1433376f0[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSVisit_TraverseScenegraphNPCollision(char* self, void* a2);  // 141068b20
extern "C" char* sub_141069be0(bhkRefObject* self, char* source, float* offset);
extern "C" float* BSBound_Find(BSFadeNode* apObject);  // 140ff19f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" long long ClearAndFreeArrayPair(void* self);  // 141069160
extern "C" char* CharacterController_BuildCapsuleHullVertices(float* topPos, float* basePos, float radiusArg, float heightOffset, char shiftFlag);  // 14106a370
extern "C" void** NiPointer_assign(void* slot, char* obj);  // 141069360
extern "C" void hkRefCountedArray_ReleaseEntries(void* self);  // 141068dc0
// 141068dc0
namespace {

struct Frame {
    float A[3];  // +0x30
    float padA;
    float B[3];  // +0x40
    float padB;
    float E[3];  // +0x50
    float padE;
    // hkpListShapeCinfo-like block at +0x60
    unsigned tH;  // +0x60
    unsigned tPad;
    void* aData;                        // +0x68 hkArray<hkpShape*>
    int aSize;                          // +0x70
    unsigned aCap;                      // +0x74
    void* bData;                        // +0x78 hkArray<u32>
    int bSize;                          // +0x80
    unsigned bCap;                      // +0x84
    // scrap array + NiPointer + u16 at +0x88 (rbp-0x78)
    void* sAlloc;                       // +0x88
    char** sData;                       // +0x90
    unsigned sCap;                      // +0x98
    unsigned sPad;
    unsigned sSize;  // +0xa0
    unsigned sPad2;
    char* sRef;                         // +0xa8
    unsigned short sW;                  // +0xb0
    char padB2[6];
    float C[3];  // +0xb8
    float padC;
    float D[3];  // +0xc8
    float padD;
    char padD8[0x10];                   // +0xd8 spills / TLS
    void* fnVtbl;                       // +0xe8 allocator functor {vtbl, array}
    void* fnArr;                        // +0xf0
    char padF8[8];
    __m128 aabb[2];  // +0x100 (16-aligned)
};

inline void ensureMM() {
    if (*(int*)MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
}

inline void slotAssign(char** slot /* src: GUESS (high) */, char* nv /* src: GUESS (high) */) {
    char* old = *slot;  // src: GUESS (high)
    if (old == nv) return;
    if (nv) _InterlockedIncrement((volatile long*)&((NiRefObject*)nv)->_refCount);
    *slot = nv;
    if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
        ((void (*)(char*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);  // class: GUESS (confidence: medium) (read, not recorded)
}

inline float vf(char* self /* src: GUESS (high) */, int off /* src: GUESS (high) */) {
    return ((float (*)(char*))(*(char**)(*(char**)self + off)))(self);
}

inline void pushPtr(Frame& f /* src: GUESS (high) */, char* v /* src: GUESS (high) */) {
    int n = f.aSize;  // src: GUESS (high)
    if (n == (int)(f.aCap & 0x3fffffff)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &f.aData, 8);
        n = f.aSize;
    }
    ((char**)f.aData)[n] = v;
    f.aSize = f.aSize + 1;
}

inline void pushZero(Frame& f /* src: GUESS (high) */) {
    int n = f.bSize;  // src: GUESS (high)
    if (n == (int)(f.bCap & 0x3fffffff)) {
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &f.bData, 4);
        n = f.bSize;
    }
    ((unsigned*)f.bData)[n] = 0;
    f.bSize = f.bSize + 1;
}

inline float gf(char* d /* src: GUESS (high) */) { return *(float*)d; }

}

// sub_141062510  name: bhkCharacterControllerCinfo::bhkCharacterControllerCinfo  // src: LE_MAP (??0bhkCharacterControllerCinfo@@QAE@_N0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141062510: bhkCharacterControllerCinfo constructor (a1 = this, a2 = create shared state table, a3 = flag stored at
// +0xa5).  Fills the defaults, constructs the 2-element array at +0x90, stamps the collision filter at +0x18 from the
// global counter, and (a2) lazily builds the shared character-state machine (qword at DAT_1433376c0) with its six states.
bhkCharacterControllerCinfo* bhkCharacterControllerCinfo::Construct(char createSharedState /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(141062510);
    *(void**)this = vtbl_141a7f768;
    this->object = 0;
    this->colFilter = 0;
    this->world = 0;
    this->acrobatics = 0;
    *(long long*)&this->gravity = 0x3f800000;
    this->unk38 = nullptr;
    this->niShape = nullptr;
    this->manager = nullptr;
    this->stepHeight = 0x3ee2c56d;
    this->scale = 0x3f800000;
    this->unk58 = 1;
    this->center = 0;
    this->height = 0x41200000;
    this->radius = 0x40000000;
    *(long long*)&this->destRadius = 0x40000000;
    this->controllerFlags = 0;
    _mm_storeu_ps((float*)&this->rotCenter, _mm_load_ps((const float*)kVec4_Zero_copy2));
    EHVectorConstructorIterator(&this->shapes[0], 8, 2, (void (*)(void*))sub_141068be0, (void (*)(void*))SmartPointerRelease);  // src: GUESS (low)
    this->unkA0 = 0;
    this->keepScaledCharacterStep = 0;
    this->shrinkConvex = flag;
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x32;
    bhkCollisionFilter* filterCounter = bhkCollisionFilter_pInstance;  // src: GUESS (medium)
    unsigned groupId = (unsigned short)(filterCounter->nextSystemGroup + 1);  // src: GUESS (medium)
    filterCounter->nextSystemGroup = groupId;
    if (!groupId) {
        groupId = 0xa;
        filterCounter->nextSystemGroup = 0xa;
    }
    this->colFilter = (groupId << 16) | 0x1e;
    if (createSharedState) {
        char* stateMachine = *(char**)bhkCharacterControllerCinfo_pDefaultManager;  // src: GUESS (medium)
        if (!stateMachine) {
            Struct_141062510_obj* obj = (Struct_141062510_obj*)tlsAlloc(0x68);  // src: GUESS (low)
            obj->memSizeAndFlags = 0x68;
            *(long long*)bhkCharacterControllerCinfo_pDefaultManager = hkpCharacterStateManager_ctor((hkpCharacterStateManager*)obj);

            obj = (Struct_141062510_obj*)tlsAlloc(0x18);
            obj->memSizeAndFlags = 0x18;
            char* state = bhkCharacterStateOnGround_ctor((char*)obj);  // src: GUESS (low)
            hkpCharacterStateManager_registerState(*(char**)bhkCharacterControllerCinfo_pDefaultManager, state, 0);
            hkReferencedObject_RemoveReference((hkReferencedObject*)state);

            obj = (Struct_141062510_obj*)tlsAlloc(0x10);
            obj->memSizeAndFlags = 0x10;
            state = bhkCharacterStateSwimming_ctor((char*)obj);
            hkpCharacterStateManager_registerState(*(char**)bhkCharacterControllerCinfo_pDefaultManager, state, 5);
            hkReferencedObject_RemoveReference((hkReferencedObject*)state);

            obj = (Struct_141062510_obj*)tlsAlloc(0x10);
            obj->memSizeAndFlags = 0x10;
            state = bhkCharacterStateJumping_ctor((char*)obj);
            hkpCharacterStateManager_registerState(*(char**)bhkCharacterControllerCinfo_pDefaultManager, state, 1);
            hkReferencedObject_RemoveReference((hkReferencedObject*)state);

            obj = (Struct_141062510_obj*)tlsAlloc(0x18);
            obj->memSizeAndFlags = 0x18;
            state = bhkCharacterStateInAir_ctor((char*)obj);
            hkpCharacterStateManager_registerState(*(char**)bhkCharacterControllerCinfo_pDefaultManager, state, 2);
            hkReferencedObject_RemoveReference((hkReferencedObject*)state);

            state = tlsAlloc(0x10);
            ((Struct_141062510_state*)state)->memSizeAndRefCount = 0x1ffff;
            *(void**)state = vtbl_141a7f8a8;
            hkpCharacterStateManager_registerState(*(char**)bhkCharacterControllerCinfo_pDefaultManager, state, 3);
            hkReferencedObject_RemoveReference((hkReferencedObject*)state);

            state = tlsAlloc(0x10);
            ((Struct_141062510_state*)state)->memSizeAndRefCount = 0x1ffff;
            *(void**)state = vtbl_141a7f8f8;
            hkpCharacterStateManager_registerState(*(char**)bhkCharacterControllerCinfo_pDefaultManager, state, 4);
            hkReferencedObject_RemoveReference((hkReferencedObject*)state);

            stateMachine = *(char**)bhkCharacterControllerCinfo_pDefaultManager;
            if (!stateMachine)
                goto store;
        }
        hkReferencedObject_AddReference((hkReferencedObject*)stateMachine);
    store:
        hkpCharacterStateManager* oldRef = this->manager;  // src: GUESS (low)
        if (oldRef)
            hkReferencedObject_RemoveReference(oldRef);
        *(char**)&this->manager = stateMachine;
    }
    core1_tlsAllocTag = oldTag;
    return this;  // src: GUESS (low)
}

// sub_1410629a0  name: bhkCharacterControllerCinfo::Init  // src: LE_MAP (?Init@bhkCharacterControllerCinfo@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410629a0 -- character-controller shape (re)build: from the owner's Havok shape AABB (when a shape list
// exists) or from the bound / default extents, choose upright vs. horizontal capsules, build the hkp capsule
// shapes (a 3-capsule list shape for the wide case), wrap them (sub_141069be0) and store them in the shape slots
// at +0x90 / +0x98; updates the derived dimensions at +0x50..+0x88 and the flags at +0x74.
// Runs under alloc tag 0x36; returns the previous tag (retail leaves it in eax).
// Stack objects (scrap array + NiPointer + u16 at rbp-0x78, hkpListShape cinfo at rsp+0x60, the capsule
// endpoint vectors, the {vtbl, array} allocator functor and the 16-byte-aligned AABB out-buffer) are one Frame
// laid out at retail's rsp offsets.
unsigned bhkCharacterControllerCinfo::Init() {
    SKD_FN(1410629a0);
    Struct_1410629a0_self* self = (Struct_1410629a0_self*)this;
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) previous alloc tag
    core1_tlsAllocTag = 0x36;

    if (self->shapeFlags[2])
        self->stepHeight = self->stepHeight;
    else
        self->stepHeight = self->scale * self->stepHeight;

    Frame f;  // src: GUESS (medium) stack frame
    f.sAlloc = 0;
    f.sData = 0;
    f.sCap = 0;
    BSTArrayBase_ctor((char*)&f.sSize);
    f.sRef = 0;
    f.sW = 0;
    f.fnVtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.fnArr = &f.sAlloc;
    BSTArrayBase_SetAllocSize(&f.sSize, &f.fnVtbl, f.sCap, 0xf, 8);
    f.fnVtbl = BSTArrayBase_IAllocatorFunctor_vftable;

    if (self->object) BSVisit_TraverseScenegraphNPCollision(self->object, &f.sAlloc);

    char** slots = (char**)&self->shapes;  // src: GUESS (high) shape slot array

    if (f.sSize != 0) {
        Struct_1410629a0_e0* firstEntry = (Struct_1410629a0_e0*)*f.sData;  // src: GUESS (medium) first list entry
        Struct_1410629a0_p10* entryOwner = (Struct_1410629a0_p10*)firstEntry->entryOwner;  // src: GUESS (low)
        char** pp = entryOwner ? (char**)&entryOwner->collisionObject : 0;  // src: GUESS (low)
        Struct_1410629a0_r* r = 0;  // src: GUESS (low)
        if (pp && *pp) r = (Struct_1410629a0_r*)((Struct_1410629a0_pp*)(*pp))->rigidBody;
        bhkRefObject* shape = (bhkRefObject*)r->shape;  // src: GUESS (medium) Havok shape
        bhkRefObject* child = (bhkRefObject*)(shape ? (char*)shape->referencedObject : 0);  // src: GUESS (medium) child shape
        ((void (*)(char*, void*, float, __m128*))(*(const hkpShape_vtbl**)((char*)shape))->getAabbImpl)(
            (char*)shape, hkTransformIdentity, 0.0f, f.aabb);
        __m128 mn = f.aabb[0];  // src: GUESS (high) AABB min
        __m128 mx = f.aabb[1];  // src: GUESS (high) AABB max
        __m128 half = _mm_mul_ps(_mm_sub_ps(mx, mn), _mm_set1_ps(0.5f));  // src: GUESS (high) half extents
        __m128 ctr = _mm_mul_ps(_mm_add_ps(mn, mx), _mm_set1_ps(0.5f));  // src: GUESS (high) center
        _mm_storeu_ps(&self->offsetX, ctr);
        float h = CallSlot<float>(&bhkCharacterControllerCinfo_vtbl::GetKeepDistanceImpl, (char*)self) * 2.0f;  // src: GUESS (medium) height; class: GUESS (confidence: medium) (read, not recorded)
        self->center = h;
        self->offsetZ = h;
        float x = _mm_cvtss_f32(half);  // src: GUESS (high) half x
        float y = _mm_cvtss_f32(_mm_shuffle_ps(half, half, 0x55));  // src: GUESS (high) half y
        float z = _mm_cvtss_f32(_mm_shuffle_ps(half, half, 0xaa));  // src: GUESS (high) half z
        if (x > z || y > z)
            self->flags |= 1;
        else
            self->flags &= 0xfffffffe;
        unsigned fl = self->flags;  // src: GUESS (medium) flags
        if (!(fl & 1)) {
            float doubledDepth = z * 2.0f;  // src: GUESS (medium) doubled z
            self->height = doubledDepth;
            self->radius = (y > x) ? y : x;
            self->stepHeight = doubledDepth * 0.25f;
            __m128 v = _mm_mul_ps(ctr, _mm_setr_ps(1.0f, 1.0f, 0.0f, 0.0f));  // src: GUESS (low)
            float s = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v);  // src: GUESS (low)
            s = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa)) + s;
            if (s > 0.0f)
                self->flags = fl | 0x40000000;
            else
                self->flags = fl & ~0x40000000u;
        } else {
            float m = (y > x) ? y : x;  // src: GUESS (low)
            self->height = m + m;
            float n = (y < x) ? y : x;  // src: GUESS (low)
            self->radius = (z < n) ? z : n;
        }
        if (f.sRef && child) {
            child = (bhkRefObject*)sub_141069be0((bhkRefObject*)(f.sRef), (char*)child, &self->offsetX);
            self->flags |= 0x40000000;
            self->shapeFlags[1] = 1;
        }
        int idx = 0;  // src: GUESS (medium) slot index
        if (!self->niShape) idx = self->index;
        slotAssign(&slots[idx], (char*)child);
        self->destRadius = *(unsigned int*)&self->radius;
        self->destHeight = *(unsigned int*)&self->height;
    } else {
        float scale = self->scale;  // src: GUESS (medium) scale
        float longExtent = scale * 25.0f;  // src: GUESS (low) xmm7 (E0)
        float centerX = gf(NiPoint3_ZERO);  // src: GUESS (low)
        f.A[0] = centerX;
        float centerY = gf(g_HighProcessData_ctor_float);  // src: GUESS (low)
        f.A[1] = centerY;
        float centerZ = gf(g_HighProcessData_ctor_float_2);  // src: GUESS (low)
        f.A[2] = centerZ;
        f.B[0] = centerX;
        f.B[1] = centerY;
        f.B[2] = centerZ;
        f.E[0] = longExtent;
        float midExtent = longExtent;  // src: GUESS (low) xmm6 (E1)
        f.E[1] = longExtent;
        f.E[2] = longExtent;
        float shortExtent = scale;  // src: GUESS (low) xmm0 (E2)
        float baseX, baseY;  // src: GUESS (low)
        bhkRefObject* ref = (bhkRefObject*)(f.sRef);  // src: GUESS (medium) r12
        BSFadeNode* obj = (BSFadeNode*)self->object;  // src: GUESS (medium) bound owner
        char* noSizeFlag = (char*)&self->shapeFlags;  // src: GUESS (medium) flag byte
        if (obj && !*noSizeFlag) {
            float* bb = BSBound_Find(obj);  // src: GUESS (medium) bound extents
            if (bb) {
                float s = self->scale;  // src: GUESS (low)
                shortExtent = s * bb[0xb];
                float boundsMidExt = bb[0xa];  // src: GUESS (low)
                midExtent = s * boundsMidExt;
                float boundsLongExt = bb[9];  // src: GUESS (low)
                longExtent = s * boundsLongExt;
                f.E[0] = longExtent;
                f.E[1] = midExtent;
                f.E[2] = shortExtent;
                if (self->shapeFlags[2]) {
                    f.E[0] = boundsLongExt;
                    midExtent = boundsMidExt;
                    f.E[1] = boundsMidExt;
                    longExtent = boundsLongExt;
                }
                centerY = s * bb[7];
                centerX = bb[6];
                baseX = gf(NiPoint3_ZERO);
                baseY = gf(g_HighProcessData_ctor_float);
                centerZ = gf(g_HighProcessData_ctor_float_2);
                centerX = centerX * s;
            } else {
                Struct_1410629a0_o* o = (Struct_1410629a0_o*)self->object;  // src: GUESS (medium) owner
                if (*(unsigned char*)&self->flags & 1) {
                    midExtent = o->boundRadius;
                    f.E[1] = midExtent;
                    shortExtent = longExtent;
                } else {
                    shortExtent = o->boundRadius;
                    f.E[2] = shortExtent;
                }
                baseX = gf(NiPoint3_ZERO);
                baseY = gf(g_HighProcessData_ctor_float);
                centerZ = gf(g_HighProcessData_ctor_float_2);
                centerX = baseX;
                centerY = baseY;
            }
        } else {
            if (*noSizeFlag) shortExtent = 1.0f;
            longExtent = shortExtent * 23.0f;
            f.E[0] = longExtent;
            midExtent = shortExtent * 17.5f;
            f.E[1] = midExtent;
            shortExtent = shortExtent * 64.0f;
            f.E[2] = shortExtent;
            baseX = centerX;
            baseY = centerY;
        }
        f.A[0] = baseX;
        f.A[1] = baseY;
        if (longExtent > shortExtent || midExtent > f.E[2])
            self->flags |= 1;
        else
            self->flags &= 0xfffffffe;

        float radiusHalf;  // src: GUESS (medium) xmm7 after the branch: capsule radius
        float fullHeight;  // src: GUESS (low)
        if (self->flags & 1) {
            f.A[0] = centerX;
            f.A[1] = centerY;
            f.A[2] = 0.0f;
            s64 big = 1, small = 0;  // src: GUESS (low) long axis / short axis indices
            if (longExtent > midExtent) {
                big = 0;
                small = 1;
            }
            float L = f.E[big];  // src: GUESS (low) long extent
            fullHeight = L + L;
            float smallExtent = f.E[small];  // src: GUESS (low)
            float mn = (smallExtent < f.E[2]) ? smallExtent : f.E[2];  // src: GUESS (low) min extent
            float mx = (smallExtent > f.E[2]) ? smallExtent : f.E[2];  // src: GUESS (low) max extent
            f.A[big] = (L - mn) + f.A[big];
            f.B[0] = f.A[0];
            f.B[1] = f.A[1];
            f.B[2] = f.A[2];
            f.B[big] = -f.B[big];
            radiusHalf = mn;
            if ((double)mn >= (double)mx * 0.75) {
                centerZ = f.A[2];
            } else {
                float d = mx - mn;  // src: GUESS (low) span
                float midOffset = f.A[2] + (d + mx);  // src: GUESS (low)
                f.A[2] = midOffset;
                f.B[2] = midOffset;
                float hh = CallSlot<float>(&bhkCharacterControllerCinfo_vtbl::GetKeepDistanceImpl, (char*)self);  // src: GUESS (low) height; class: GUESS (confidence: medium) (read, not recorded)
                self->center = hh;
                self->offsetZ = hh + self->offsetZ;
                f.tH = 0;
                f.aData = 0;
                f.aSize = 0;
                f.aCap = 0x80000000u;
                f.bData = 0;
                f.bSize = 0;
                f.bCap = 0x80000000u;

                ensureMM();
                bhkCapsuleShape* capsuleTop = (bhkCapsuleShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low) capsule alloc
                bhkShape* topCapsule = capsuleTop ? capsuleTop->Construct_141088a70(f.A, f.B, mn) : 0;  // src: GUESS (low) capsule 1
                float shiftedY = f.A[1] + -8.0f;  // src: GUESS (low)
                f.A[1] = shiftedY;
                f.C[0] = f.A[0];
                f.C[1] = shiftedY;
                float topCapOffset = d + 1.0f;  // src: GUESS (low)
                f.A[2] = topCapOffset;
                float bottomCapOffset = d - 1.0f;  // src: GUESS (low)
                f.C[2] = bottomCapOffset;
                ensureMM();
                bhkCapsuleShape* midCapsule = (bhkCapsuleShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low) capsule alloc
                bhkShape* midShape = midCapsule ? midCapsule->Construct_141088a70(f.A, f.C, d) : 0;  // src: GUESS (low) capsule 2
                float b1v = f.B[1] + 8.0f;  // src: GUESS (low)
                f.B[1] = b1v;
                f.D[0] = f.B[0];
                f.D[1] = b1v;
                f.B[2] = topCapOffset;
                f.D[2] = bottomCapOffset;
                ensureMM();
                bhkCapsuleShape* lowCapsule = (bhkCapsuleShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low) capsule alloc
                bhkShape* lowShape = lowCapsule ? lowCapsule->Construct_141088a70(f.B, f.D, d) : 0;  // src: GUESS (low) capsule 3

                pushPtr(f, (char*)topCapsule->referencedObject);
                pushPtr(f, (char*)midShape->referencedObject);
                pushPtr(f, (char*)lowShape->referencedObject);
                pushZero(f);
                pushZero(f);
                pushZero(f);

                self->index = 0;
                ensureMM();
                bhkListShape* listShapeObj = (bhkListShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) list shape alloc
                bhkRefObject* lst = listShapeObj ? listShapeObj->Construct(&f.tH) : 0;  // src: GUESS (medium) list shape
                int listSlot = self->niShape ? 0 : self->index;  // src: GUESS (low) slot index
                slotAssign(&slots[listSlot], (char*)lst);
                self->flags |= 0x80000;
                Opaque_1410629a0_p40* altOwner = (Opaque_1410629a0_p40*)self->niShape;  // src: GUESS (low)
                int matchSlot = altOwner ? 0 : self->index;  // src: GUESS (low) slot index
                int coverSlot = altOwner ? 0 : self->index;  // src: GUESS (low) slot index
                char* w = sub_141069be0(ref, slots[matchSlot], &self->offsetX);  // src: GUESS (low) wrapped shape
                slotAssign(&slots[coverSlot], w);
                ClearAndFreeArrayPair(&f.tH);
                centerZ = f.A[2];
            }
        } else {
            float heightExtent = f.E[2];  // src: GUESS (low)
            fullHeight = heightExtent * 2.0f;
            radiusHalf = (longExtent + midExtent) * 0.5f;
            centerZ = centerZ + (heightExtent - radiusHalf);
            f.A[2] = centerZ;
            f.B[0] = baseX;
            f.B[1] = baseY;
            f.B[2] = -centerZ;
            float t = radiusHalf * 0.010715624317526817f;  // src: GUESS (low)
            if (t > self->stepHeight) self->stepHeight = t;
        }

        const float k = 0.014287499710917473f;  // src: GUESS (low) unit scale
        self->offsetX = centerX * k;
        self->offsetY = centerY * k;
        if (slots[0] == 0) {
            float add = (centerZ + radiusHalf) * k;  // src: GUESS (low)
            float hh = CallSlot<float>(&bhkCharacterControllerCinfo_vtbl::GetKeepDistanceImpl, (char*)self) * 2.0f + add;  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            self->center = hh;
            self->offsetZ = hh + self->offsetZ;
            if (*(unsigned char*)&self->flags & 1) {
                self->index = 0;
                ensureMM();
                void* m = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low) capsule alloc
                char* c = m ? (char*)((bhkCapsuleShape*)m)->Construct_141088a70(f.A, f.B, radiusHalf) : 0;  // src: GUESS (low) capsule
                int i = 0;  // src: GUESS (low) slot index
                if (!self->niShape) i = self->index;
                char* w = sub_141069be0(ref, c, &self->offsetX);  // src: GUESS (low) wrapped shape
                slotAssign(&slots[i], w);
            } else {
                ensureMM();
                void* m = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low) capsule alloc
                char* c = m ? (char*)((bhkCapsuleShape*)m)->Construct_141088a70(f.A, f.B, radiusHalf) : 0;  // src: GUESS (low) capsule
                char* w = sub_141069be0(ref, c, &self->offsetX);  // src: GUESS (low) wrapped shape
                slotAssign(&slots[0], w);
                bhkShape* sh;  // src: GUESS (low) cached shape
                if (*(char*)&self->shapeFlags) {
                    sh = (bhkShape*)*(char**)g_pRefObject_2;
                    if (!sh) {
                        char b = self->shapeFlags[3];  // src: GUESS (low)
                        float stepScale = self->stepHeight;  // src: GUESS (low)
                        float g = CallSlot<float>(&bhkCharacterControllerCinfo_vtbl::GetStepHeightMultiplier, (char*)self) * stepScale;  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                        bhkShape* nsh = (bhkShape*)CharacterController_BuildCapsuleHullVertices(f.A, f.B, radiusHalf, g, b);  // src: GUESS (low) new shape
                        slotAssign((char**)g_pRefObject_2, (char*)nsh);
                        sh = (bhkShape*)*(char**)g_pRefObject_2;
                    }
                } else {
                    char b = self->shapeFlags[3];  // src: GUESS (low)
                    float stepScale = self->stepHeight;  // src: GUESS (low)
                    float g = CallSlot<float>(&bhkCharacterControllerCinfo_vtbl::GetStepHeightMultiplier, (char*)self) * stepScale;  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                    sh = (bhkShape*)CharacterController_BuildCapsuleHullVertices(f.A, f.B, radiusHalf, g, b);
                }
                NiPointer_assign(&self->hullShape, sub_141069be0(ref, (char*)sh, &self->offsetX));
            }
        }
        if (ref) {
            self->flags |= 0x40000000;
            self->shapeFlags[1] = 1;
        }
        float rr = radiusHalf * k;  // src: GUESS (low) scaled radius
        self->radius = rr;
        *(float*)&self->destRadius = rr;
        self->height = fullHeight * k;
        *(float*)&self->destHeight = f.E[2] * 2.0f * k;
    }

    self->hullShape[8] = 1;
    {
        char* r = f.sRef;  // src: GUESS (low) scrap ref
        if (r && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)r)->_refCount, -1) == 1)
            ((NiRefObject*)r)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
    }
    hkRefCountedArray_ReleaseEntries(&f.sAlloc);
    core1_tlsAllocTag = savedTag;
    return savedTag;
}
