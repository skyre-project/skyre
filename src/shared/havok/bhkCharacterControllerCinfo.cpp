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
    char* unk10;  // 10
};
}

namespace {
// Struct_141062510_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141062510_state {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_141062510_state) == 0xC, "Struct_141062510_state layout");
}

namespace {
// Struct_141062510_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141062510_obj {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_141062510_obj) == 0xA, "Struct_141062510_obj layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*ctor)(void*), void (*dtor)(void*));  // 1415a7fc4
extern "C" char* sub_141068be0(void* a);
extern "C" long long SmartPointerRelease(char** a1);  // 141054e00
extern "C" long long hkpCharacterStateManager_ctor(hkpCharacterStateManager* a1);  // 140b98450
extern "C" char* bhkCharacterStateOnGround_ctor(char* a);  // 1410c82a0
extern "C" char* bhkCharacterStateSwimming_ctor(char* a);  // 1410c8880
extern "C" char* bhkCharacterStateJumping_ctor(char* a);  // 1410c8000
extern "C" char* bhkCharacterStateInAir_ctor(char* a);  // 1410c7c80
extern "C" void hkpCharacterStateManager_registerState(void* a1, void* a2, int a3);  // 140b98500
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
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410629a0_p10) == 0x28, "Struct_1410629a0_p10 layout");
}
namespace {
// Struct_1410629a0_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410629a0_r {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1410629a0_r) == 0x18, "Struct_1410629a0_r layout");
}
namespace {
// Struct_1410629a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410629a0_self {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x28];
    char* unk40;  // 40
    unsigned char _pad_48[0x8];
    float unk50;                        // 50
    float unk54;                        // 54
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
    float unk60;                        // 60
    float unk64;                        // 64
    float unk68;                        // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned char _pad_78[0x8];
    float unk80;                        // 80
    float unk84;                        // 84
    float unk88;                        // 88
    unsigned char _pad_8C[0x4];
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
    unsigned char unk98[0xA];           // 98  src: SHAPE (embedded object: address only)
    unsigned char unkA2[0x6];           // A2  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410629a0_self) == 0xA8, "Struct_1410629a0_self layout");
}
// Opaque_1410629a0_p40: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410629a0_p40;
namespace {
// Struct_1410629a0_e0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410629a0_e0 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1410629a0_e0) == 0x18, "Struct_1410629a0_e0 layout");
}
namespace {
// Struct_1410629a0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410629a0_o {
    unsigned char _pad_0[0xF0];
    float unkF0;  // F0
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
extern "C" void BSVisit_TraverseScenegraphNPCollision(char* a1, void* a2);  // 141068b20
extern "C" char* sub_141069be0(bhkRefObject* a1, char* a2, float* a3);
extern "C" float* BSBound_Find(BSFadeNode* a1);  // 140ff19f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" long long ClearAndFreeArrayPair(void* a1);  // 141069160
extern "C" char* CharacterController_BuildCapsuleHullVertices(float* a1, float* a2, float a3, float a4, char a5);  // 14106a370
extern "C" void** NiPointer_assign(void* a1, char* a2);  // 141069360
extern "C" void hkRefCountedArray_ReleaseEntries(void* a1);  // 141068dc0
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
    this->unk74 = 0;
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
            obj->unk08 = 0x68;
            *(long long*)bhkCharacterControllerCinfo_pDefaultManager = hkpCharacterStateManager_ctor((hkpCharacterStateManager*)obj);

            obj = (Struct_141062510_obj*)tlsAlloc(0x18);
            obj->unk08 = 0x18;
            char* state = bhkCharacterStateOnGround_ctor((char*)obj);  // src: GUESS (low)
            hkpCharacterStateManager_registerState(*(char**)bhkCharacterControllerCinfo_pDefaultManager, state, 0);
            hkReferencedObject_RemoveReference((hkReferencedObject*)state);

            obj = (Struct_141062510_obj*)tlsAlloc(0x10);
            obj->unk08 = 0x10;
            state = bhkCharacterStateSwimming_ctor((char*)obj);
            hkpCharacterStateManager_registerState(*(char**)bhkCharacterControllerCinfo_pDefaultManager, state, 5);
            hkReferencedObject_RemoveReference((hkReferencedObject*)state);

            obj = (Struct_141062510_obj*)tlsAlloc(0x10);
            obj->unk08 = 0x10;
            state = bhkCharacterStateJumping_ctor((char*)obj);
            hkpCharacterStateManager_registerState(*(char**)bhkCharacterControllerCinfo_pDefaultManager, state, 1);
            hkReferencedObject_RemoveReference((hkReferencedObject*)state);

            obj = (Struct_141062510_obj*)tlsAlloc(0x18);
            obj->unk08 = 0x18;
            state = bhkCharacterStateInAir_ctor((char*)obj);
            hkpCharacterStateManager_registerState(*(char**)bhkCharacterControllerCinfo_pDefaultManager, state, 2);
            hkReferencedObject_RemoveReference((hkReferencedObject*)state);

            state = tlsAlloc(0x10);
            ((Struct_141062510_state*)state)->unk08 = 0x1ffff;
            *(void**)state = vtbl_141a7f8a8;
            hkpCharacterStateManager_registerState(*(char**)bhkCharacterControllerCinfo_pDefaultManager, state, 3);
            hkReferencedObject_RemoveReference((hkReferencedObject*)state);

            state = tlsAlloc(0x10);
            ((Struct_141062510_state*)state)->unk08 = 0x1ffff;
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

    if (self->unkA2[2])
        self->unk50 = self->unk50;
    else
        self->unk50 = self->unk54 * self->unk50;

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

    if (self->unk10) BSVisit_TraverseScenegraphNPCollision(self->unk10, &f.sAlloc);

    char** slots = (char**)&self->unk90;  // src: GUESS (high) shape slot array

    if (f.sSize != 0) {
        Struct_1410629a0_e0* e0 = (Struct_1410629a0_e0*)*f.sData;  // src: GUESS (medium) first list entry
        Struct_1410629a0_p10* p10 = (Struct_1410629a0_p10*)e0->unk10;  // src: GUESS (low)
        char** pp = p10 ? (char**)&p10->unk20 : 0;  // src: GUESS (low)
        Struct_1410629a0_r* r = 0;  // src: GUESS (low)
        if (pp && *pp) r = (Struct_1410629a0_r*)((Struct_1410629a0_pp*)(*pp))->unk10;
        bhkRefObject* shape = (bhkRefObject*)r->unk10;  // src: GUESS (medium) Havok shape
        bhkRefObject* child = (bhkRefObject*)(shape ? (char*)shape->referencedObject : 0);  // src: GUESS (medium) child shape
        ((void (*)(char*, void*, float, __m128*))(*(const hkpShape_vtbl**)((char*)shape))->getAabbImpl)(
            (char*)shape, hkTransformIdentity, 0.0f, f.aabb);
        __m128 mn = f.aabb[0];  // src: GUESS (high) AABB min
        __m128 mx = f.aabb[1];  // src: GUESS (high) AABB max
        __m128 half = _mm_mul_ps(_mm_sub_ps(mx, mn), _mm_set1_ps(0.5f));  // src: GUESS (high) half extents
        __m128 ctr = _mm_mul_ps(_mm_add_ps(mn, mx), _mm_set1_ps(0.5f));  // src: GUESS (high) center
        _mm_storeu_ps(&self->unk80, ctr);
        float h = CallSlot<float>(&bhkCharacterControllerCinfo_vtbl::GetKeepDistanceImpl, (char*)self) * 2.0f;  // src: GUESS (medium) height; class: GUESS (confidence: medium) (read, not recorded)
        self->unk60 = h;
        self->unk88 = h;
        float x = _mm_cvtss_f32(half);  // src: GUESS (high) half x
        float y = _mm_cvtss_f32(_mm_shuffle_ps(half, half, 0x55));  // src: GUESS (high) half y
        float z = _mm_cvtss_f32(_mm_shuffle_ps(half, half, 0xaa));  // src: GUESS (high) half z
        if (x > z || y > z)
            self->unk74 |= 1;
        else
            self->unk74 &= 0xfffffffe;
        unsigned fl = self->unk74;  // src: GUESS (medium) flags
        if (!(fl & 1)) {
            float z2 = z * 2.0f;  // src: GUESS (medium) doubled z
            self->unk64 = z2;
            self->unk68 = (y > x) ? y : x;
            self->unk50 = z2 * 0.25f;
            __m128 v = _mm_mul_ps(ctr, _mm_setr_ps(1.0f, 1.0f, 0.0f, 0.0f));  // src: GUESS (low)
            float s = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v);  // src: GUESS (low)
            s = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa)) + s;
            if (s > 0.0f)
                self->unk74 = fl | 0x40000000;
            else
                self->unk74 = fl & ~0x40000000u;
        } else {
            float m = (y > x) ? y : x;  // src: GUESS (low)
            self->unk64 = m + m;
            float n = (y < x) ? y : x;  // src: GUESS (low)
            self->unk68 = (z < n) ? z : n;
        }
        if (f.sRef && child) {
            child = (bhkRefObject*)sub_141069be0((bhkRefObject*)(f.sRef), (char*)child, &self->unk80);
            self->unk74 |= 0x40000000;
            self->unkA2[1] = 1;
        }
        int idx = 0;  // src: GUESS (medium) slot index
        if (!self->unk40) idx = self->unk58;
        slotAssign(&slots[idx], (char*)child);
        self->unk6C = *(unsigned int*)&self->unk68;
        self->unk70 = *(unsigned int*)&self->unk64;
    } else {
        float scale = self->unk54;  // src: GUESS (medium) scale
        float e7 = scale * 25.0f;  // src: GUESS (low) xmm7 (E0)
        float x10 = gf(NiPoint3_ZERO);  // src: GUESS (low)
        f.A[0] = x10;
        float x11 = gf(g_HighProcessData_ctor_float);  // src: GUESS (low)
        f.A[1] = x11;
        float x8 = gf(g_HighProcessData_ctor_float_2);  // src: GUESS (low)
        f.A[2] = x8;
        f.B[0] = x10;
        f.B[1] = x11;
        f.B[2] = x8;
        f.E[0] = e7;
        float e6 = e7;  // src: GUESS (low) xmm6 (E1)
        f.E[1] = e7;
        f.E[2] = e7;
        float e2 = scale;  // src: GUESS (low) xmm0 (E2)
        float a0, a1;  // src: GUESS (low)
        bhkRefObject* ref = (bhkRefObject*)(f.sRef);  // src: GUESS (medium) r12
        BSFadeNode* obj = (BSFadeNode*)self->unk10;  // src: GUESS (medium) bound owner
        char* fl2 = (char*)&self->unkA2;  // src: GUESS (medium) flag byte
        if (obj && !*fl2) {
            float* bb = BSBound_Find(obj);  // src: GUESS (medium) bound extents
            if (bb) {
                float s = self->unk54;  // src: GUESS (low)
                e2 = s * bb[0xb];
                float b10 = bb[0xa];  // src: GUESS (low)
                e6 = s * b10;
                float b9 = bb[9];  // src: GUESS (low)
                e7 = s * b9;
                f.E[0] = e7;
                f.E[1] = e6;
                f.E[2] = e2;
                if (self->unkA2[2]) {
                    f.E[0] = b9;
                    e6 = b10;
                    f.E[1] = b10;
                    e7 = b9;
                }
                x11 = s * bb[7];
                x10 = bb[6];
                a0 = gf(NiPoint3_ZERO);
                a1 = gf(g_HighProcessData_ctor_float);
                x8 = gf(g_HighProcessData_ctor_float_2);
                x10 = x10 * s;
            } else {
                Struct_1410629a0_o* o = (Struct_1410629a0_o*)self->unk10;  // src: GUESS (medium) owner
                if (*(unsigned char*)&self->unk74 & 1) {
                    e6 = o->unkF0;
                    f.E[1] = e6;
                    e2 = e7;
                } else {
                    e2 = o->unkF0;
                    f.E[2] = e2;
                }
                a0 = gf(NiPoint3_ZERO);
                a1 = gf(g_HighProcessData_ctor_float);
                x8 = gf(g_HighProcessData_ctor_float_2);
                x10 = a0;
                x11 = a1;
            }
        } else {
            if (*fl2) e2 = 1.0f;
            e7 = e2 * 23.0f;
            f.E[0] = e7;
            e6 = e2 * 17.5f;
            f.E[1] = e6;
            e2 = e2 * 64.0f;
            f.E[2] = e2;
            a0 = x10;
            a1 = x11;
        }
        f.A[0] = a0;
        f.A[1] = a1;
        if (e7 > e2 || e6 > f.E[2])
            self->unk74 |= 1;
        else
            self->unk74 &= 0xfffffffe;

        float r7;  // src: GUESS (medium) xmm7 after the branch: capsule radius
        float x13;  // src: GUESS (low)
        if (self->unk74 & 1) {
            f.A[0] = x10;
            f.A[1] = x11;
            f.A[2] = 0.0f;
            s64 big = 1, small = 0;  // src: GUESS (low) long axis / short axis indices
            if (e7 > e6) {
                big = 0;
                small = 1;
            }
            float L = f.E[big];  // src: GUESS (low) long extent
            x13 = L + L;
            float s4 = f.E[small];  // src: GUESS (low)
            float mn = (s4 < f.E[2]) ? s4 : f.E[2];  // src: GUESS (low) min extent
            float mx = (s4 > f.E[2]) ? s4 : f.E[2];  // src: GUESS (low) max extent
            f.A[big] = (L - mn) + f.A[big];
            f.B[0] = f.A[0];
            f.B[1] = f.A[1];
            f.B[2] = f.A[2];
            f.B[big] = -f.B[big];
            r7 = mn;
            if ((double)mn >= (double)mx * 0.75) {
                x8 = f.A[2];
            } else {
                float d = mx - mn;  // src: GUESS (low) span
                float a2 = f.A[2] + (d + mx);  // src: GUESS (low)
                f.A[2] = a2;
                f.B[2] = a2;
                float hh = CallSlot<float>(&bhkCharacterControllerCinfo_vtbl::GetKeepDistanceImpl, (char*)self);  // src: GUESS (low) height; class: GUESS (confidence: medium) (read, not recorded)
                self->unk60 = hh;
                self->unk88 = hh + self->unk88;
                f.tH = 0;
                f.aData = 0;
                f.aSize = 0;
                f.aCap = 0x80000000u;
                f.bData = 0;
                f.bSize = 0;
                f.bCap = 0x80000000u;

                ensureMM();
                bhkCapsuleShape* m1 = (bhkCapsuleShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low) capsule alloc
                bhkShape* c1 = m1 ? m1->Construct_141088a70(f.A, f.B, mn) : 0;  // src: GUESS (low) capsule 1
                float a1v = f.A[1] + -8.0f;  // src: GUESS (low)
                f.A[1] = a1v;
                f.C[0] = f.A[0];
                f.C[1] = a1v;
                float p8 = d + 1.0f;  // src: GUESS (low)
                f.A[2] = p8;
                float p9 = d - 1.0f;  // src: GUESS (low)
                f.C[2] = p9;
                ensureMM();
                bhkCapsuleShape* m2 = (bhkCapsuleShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low) capsule alloc
                bhkShape* c2 = m2 ? m2->Construct_141088a70(f.A, f.C, d) : 0;  // src: GUESS (low) capsule 2
                float b1v = f.B[1] + 8.0f;  // src: GUESS (low)
                f.B[1] = b1v;
                f.D[0] = f.B[0];
                f.D[1] = b1v;
                f.B[2] = p8;
                f.D[2] = p9;
                ensureMM();
                bhkCapsuleShape* m3 = (bhkCapsuleShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low) capsule alloc
                bhkShape* c3 = m3 ? m3->Construct_141088a70(f.B, f.D, d) : 0;  // src: GUESS (low) capsule 3

                pushPtr(f, (char*)c1->referencedObject);
                pushPtr(f, (char*)c2->referencedObject);
                pushPtr(f, (char*)c3->referencedObject);
                pushZero(f);
                pushZero(f);
                pushZero(f);

                self->unk58 = 0;
                ensureMM();
                bhkListShape* m4 = (bhkListShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) list shape alloc
                bhkRefObject* lst = m4 ? m4->Construct(&f.tH) : 0;  // src: GUESS (medium) list shape
                int i1 = self->unk40 ? 0 : self->unk58;  // src: GUESS (low) slot index
                slotAssign(&slots[i1], (char*)lst);
                self->unk74 |= 0x80000;
                Opaque_1410629a0_p40* p40 = (Opaque_1410629a0_p40*)self->unk40;  // src: GUESS (low)
                int i2 = p40 ? 0 : self->unk58;  // src: GUESS (low) slot index
                int i3 = p40 ? 0 : self->unk58;  // src: GUESS (low) slot index
                char* w = sub_141069be0(ref, slots[i2], &self->unk80);  // src: GUESS (low) wrapped shape
                slotAssign(&slots[i3], w);
                ClearAndFreeArrayPair(&f.tH);
                x8 = f.A[2];
            }
        } else {
            float ee2 = f.E[2];  // src: GUESS (low)
            x13 = ee2 * 2.0f;
            r7 = (e7 + e6) * 0.5f;
            x8 = x8 + (ee2 - r7);
            f.A[2] = x8;
            f.B[0] = a0;
            f.B[1] = a1;
            f.B[2] = -x8;
            float t = r7 * 0.010715624317526817f;  // src: GUESS (low)
            if (t > self->unk50) self->unk50 = t;
        }

        const float k = 0.014287499710917473f;  // src: GUESS (low) unit scale
        self->unk80 = x10 * k;
        self->unk84 = x11 * k;
        if (slots[0] == 0) {
            float add = (x8 + r7) * k;  // src: GUESS (low)
            float hh = CallSlot<float>(&bhkCharacterControllerCinfo_vtbl::GetKeepDistanceImpl, (char*)self) * 2.0f + add;  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            self->unk60 = hh;
            self->unk88 = hh + self->unk88;
            if (*(unsigned char*)&self->unk74 & 1) {
                self->unk58 = 0;
                ensureMM();
                void* m = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low) capsule alloc
                char* c = m ? (char*)((bhkCapsuleShape*)m)->Construct_141088a70(f.A, f.B, r7) : 0;  // src: GUESS (low) capsule
                int i = 0;  // src: GUESS (low) slot index
                if (!self->unk40) i = self->unk58;
                char* w = sub_141069be0(ref, c, &self->unk80);  // src: GUESS (low) wrapped shape
                slotAssign(&slots[i], w);
            } else {
                ensureMM();
                void* m = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low) capsule alloc
                char* c = m ? (char*)((bhkCapsuleShape*)m)->Construct_141088a70(f.A, f.B, r7) : 0;  // src: GUESS (low) capsule
                char* w = sub_141069be0(ref, c, &self->unk80);  // src: GUESS (low) wrapped shape
                slotAssign(&slots[0], w);
                bhkShape* sh;  // src: GUESS (low) cached shape
                if (*(char*)&self->unkA2) {
                    sh = (bhkShape*)*(char**)g_pRefObject_2;
                    if (!sh) {
                        char b = self->unkA2[3];  // src: GUESS (low)
                        float s50 = self->unk50;  // src: GUESS (low)
                        float g = CallSlot<float>(&bhkCharacterControllerCinfo_vtbl::GetStepHeightMultiplier, (char*)self) * s50;  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                        bhkShape* nsh = (bhkShape*)CharacterController_BuildCapsuleHullVertices(f.A, f.B, r7, g, b);  // src: GUESS (low) new shape
                        slotAssign((char**)g_pRefObject_2, (char*)nsh);
                        sh = (bhkShape*)*(char**)g_pRefObject_2;
                    }
                } else {
                    char b = self->unkA2[3];  // src: GUESS (low)
                    float s50 = self->unk50;  // src: GUESS (low)
                    float g = CallSlot<float>(&bhkCharacterControllerCinfo_vtbl::GetStepHeightMultiplier, (char*)self) * s50;  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                    sh = (bhkShape*)CharacterController_BuildCapsuleHullVertices(f.A, f.B, r7, g, b);
                }
                NiPointer_assign(&self->unk98, sub_141069be0(ref, (char*)sh, &self->unk80));
            }
        }
        if (ref) {
            self->unk74 |= 0x40000000;
            self->unkA2[1] = 1;
        }
        float rr = r7 * k;  // src: GUESS (low) scaled radius
        self->unk68 = rr;
        *(float*)&self->unk6C = rr;
        self->unk64 = x13 * k;
        *(float*)&self->unk70 = f.E[2] * 2.0f * k;
    }

    self->unk98[8] = 1;
    {
        char* r = f.sRef;  // src: GUESS (low) scrap ref
        if (r && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)r)->_refCount, -1) == 1)
            ((NiRefObject*)r)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
    }
    hkRefCountedArray_ReleaseEntries(&f.sAlloc);
    core1_tlsAllocTag = savedTag;
    return savedTag;
}
