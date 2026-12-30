// MapCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapCamera.h
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/MapCameraStates__Transition.h"
#include "types/IMapCameraCallbacks.h"
#include "types/Struct_140996740.h"
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "types/MapCamera.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/TESCamera.h"
#include "types/PlayerCharacter.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "types/PathingLockData.h"
#include "types/Struct_1404e6a50.h"
#include "types/TESCameraState.h"
#include "array_element.h"

namespace {
}

namespace {
// Struct_1409962b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409962b0_this {
    unsigned char _pad_0[0x44];
    float positionY;                        // 44  src: GUESS (medium)
    float positionZ;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409962b0_this) == 0x4C, "Struct_1409962b0_this layout");
}

namespace {
// Struct_140996740_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140996740_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140996740_vtbl) == 0x10, "Struct_140996740_vtbl layout");
}

namespace {
// Struct_140996740_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140996740_this {
    unsigned char _pad_0[0x44];
    int mapPositionY;                          // 44  src: GUESS (low)
    int mapPositionZ;                          // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140996740_this) == 0x4C, "Struct_140996740_this layout");
}

namespace {
// Struct_140996740_unk80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140996740_unk80 {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
};
static_assert(sizeof(Struct_140996740_unk80) == 0x84, "Struct_140996740_unk80 layout");
}

namespace {
// Struct_140997240_exitState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140997240_exitState {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140997240_exitState) == 0x10, "Struct_140997240_exitState layout");
}

namespace {
// Struct_140997240_transitionState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140997240_transitionState {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140997240_transitionState) == 0x10, "Struct_140997240_transitionState layout");
}

// Opaque_140996740_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140996740_arg;
extern "C" void TESCamera_ctor(TESCamera* self);  // 140558c80
extern "C" void sub_140997130(void* p);
extern "C" void BSTSmartPointer_MapCameraStates_World_dtor(void* p);  // 1409971a0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char DAT_141985f78[];
extern "C" float DAT_1420ccb20;
extern "C" float DAT_1420ccb24;
extern "C" float DAT_1420ccc28;
extern "C" float DAT_1420ccc2c;
extern "C" float DAT_1420ccc30;
// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};
extern "C" void* MapCameraStates_World_ctor(void* self, void* arg);  // 140997600
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char vtbl_141985f08[];
extern "C" char vtbl_141985fa0[];
extern "C" char vtbl_141985ff0[];
extern "C" float DAT_1420bc578;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" __m128 DAT_14331d790;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct RefState {
    void** vftable;
    volatile long refCount;
    unsigned int pad0C;

    static __forceinline void* Alloc(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void* operator new(size_t size) {
        return Alloc(size);
    }
    static void operator delete(void*) noexcept {}
};

struct WorldState : RefState {
    char pad10[0x68];

    __forceinline WorldState(void* cam) {
        MapCameraStates_World_ctor(this, cam);
    }
};

struct ExitState : RefState {
    void* camera;
    unsigned int id;
    unsigned int pad1C;

    __forceinline ExitState(void* cam) noexcept {
        this->refCount = 0;
        this->camera = cam;
        this->id = 1;
        this->vftable = (void**)vtbl_141985ff0;
    }
};

struct NiPoint3 {
    float x, y, z;
};

struct TransitionBase : RefState {
    void* camera;
    unsigned int id;
    unsigned int pad1C;
    M128U rot0;
    M128U rot1;
    NiPoint3 pos0;
    NiPoint3 pos1;
    void* unk58;
    NiPoint3 pos2;
    unsigned int unk6C;
    void* unk70;

    __forceinline TransitionBase(void* cam, unsigned int stateId) noexcept {
        this->refCount = 0;
        this->camera = cam;
        this->id = stateId;
        this->vftable = (void**)vtbl_141985f08;
        this->rot0 = g_MapCamera_Init_float;
        this->rot1 = g_MapCamera_Init_float;
        this->pos0.x = NiPoint3_ZERO;
        this->pos0.y = g_HighProcessData_ctor_float;
        this->pos0.z = g_HighProcessData_ctor_float_2;
        this->pos1.x = NiPoint3_ZERO;
        this->pos1.y = g_HighProcessData_ctor_float;
        this->pos1.z = g_HighProcessData_ctor_float_2;
        this->unk58 = nullptr;
        this->pos2.x = NiPoint3_ZERO;
        this->pos2.y = g_HighProcessData_ctor_float;
        this->pos2.z = g_HighProcessData_ctor_float_2;
        this->unk6C = 0;
        this->unk70 = nullptr;
    }
};

struct MapTransitionState : TransitionBase {
    float unk78;
    uint8_t unk7C;
    uint8_t pad7D[3];
    unsigned int unk80;
    unsigned int pad84;

    __forceinline MapTransitionState(void* cam, float val) noexcept
        : TransitionBase(cam, 2) {
        this->vftable = (void**)vtbl_141985fa0;
        this->unk78 = val;
        this->unk7C = 0;
        this->unk80 = 0;
    }
};
static_assert(sizeof(MapTransitionState) == 0x88, "MapTransitionState layout");
static_assert(offsetof(MapTransitionState, unk78) == 0x78, "MapTransitionState layout");
static_assert(offsetof(MapTransitionState, pad7D) == 0x7d, "MapTransitionState layout");
static_assert(offsetof(MapTransitionState, pad84) == 0x84, "MapTransitionState layout");

__forceinline void AssignSmartPtr(RefState** slot, RefState* next) {
    RefState* old = *slot;
    if (next != old) {
        if (next)
            _InterlockedIncrement(&next->refCount);
        *slot = next;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
}

}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_1418121c8;
extern "C" __m128 DAT_14181aba0;
extern "C" float DAT_141b5bffc;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_1420bc378;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* TESWorldSpace_GetWorldMapData(void* self);  // 14030e0c0
extern "C" __int64 TransitionState_SetTarget(char* self, __int64* newRef, float a3);  // 1405590f0
extern "C" void MapCameraStates_World_Init(void* self, void* a2);  // 140998060
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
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

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* obj) : p(obj) {
        if (obj)
            _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_140996b90_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140996b90_unusedCtx;
namespace {
// Struct_140996b90_outPos: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140996b90_outPos {
    int x;                          // 00  src: GUESS (medium)
    int y;                          // 04  src: GUESS (medium)
    int z;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140996b90_outPos) == 0xC, "Struct_140996b90_outPos layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
struct BSPathingLockData;
struct PathingLockData;
struct TESWorldSpace;
struct Actor;
struct Pathing;
namespace {
struct Self;
struct T {
    char pad[0x30];
};
struct Loc {
    char pad[0x30];
};
struct Path {
    char* p0;
    uint64_t p1;
    uint32_t count0;
    uint32_t pad0;
    char* p2;
    uint64_t p3;
    uint32_t count1;
    uint32_t pad1;
    char extra[0x20];
};
}
extern "C" bool TESWorldSpace_GetHideMapMarkers(void* self);  // 14030e100
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, const Actor* key);  // 1404d71a0
extern "C" void* Pathing_MakePathingLocation_d74c0(Pathing* self, void* out, void* a3, TESWorldSpace* form);  // 1404d74c0
extern "C" bool Pathing_BuildLowPath(Pathing* self, void* from, void* to, void* out, BSPathingLockData* actor, int flags, bool allowFallback);  // 1404d9c30
extern "C" PathingLockData* PathingLockData_ctor_e2480(PathingLockData* self, void* idp, unsigned char flag);  // 1404e2480
extern "C" void PathingLockData_dtor(PathingLockData* s);  // 1404e2550
extern "C" void* TeleportPath_ctor(void* self);  // 1404e6a50
extern "C" void TeleportPath_dtor(void* self);  // 1404e6b80
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" float DAT_141b5be14;
extern "C" Pathing* DAT_1431df208;
extern "C" unsigned int DAT_143230774;
namespace {
struct PathGuard {
    Path data;
    __forceinline PathGuard() { TeleportPath_ctor(&data); }
    __forceinline ~PathGuard() { TeleportPath_dtor(&data); }
};

struct LocFromGuard {
    T data;
    __forceinline LocFromGuard(Self* mgr, char* key) { Pathing_MakePathingLocation_d71a0(mgr, &data, (Actor*)key); }
    __forceinline ~LocFromGuard() { BSPathingLocation_dtor_b6ab0(&data); }
};

struct LocToGuard {
    Loc data;
    __forceinline LocToGuard(void* mgr, void* pos, char* cell) { Pathing_MakePathingLocation_d74c0((Pathing*)mgr, &data, pos, (TESWorldSpace*)cell); }
    __forceinline ~LocToGuard() { BSPathingLocation_dtor_b6ab0(&data); }
};

struct ActorGuard {
    char data[0x50];
    __forceinline ActorGuard(unsigned* idp, unsigned char flag) { PathingLockData_ctor_e2480((PathingLockData*)data, idp, flag); }
    __forceinline ~ActorGuard() { PathingLockData_dtor((PathingLockData*)data); }
};
}
struct MapCameraState;
namespace {
// Struct_140997010_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140997010_held {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140997010_held) == 0xC, "Struct_140997010_held layout");
}
namespace {
// Struct_140997010_unk80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140997010_unk80 {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
};
static_assert(sizeof(Struct_140997010_unk80) == 0x84, "Struct_140997010_unk80 layout");
}
namespace {
// Struct_140997010_param2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140997010_param2 {
    unsigned int unk00;                 // 00
    float unk04;                        // 04
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140997010_param2) == 0x10, "Struct_140997010_param2 layout");
}
// 140998060
namespace {
struct Ref11 {
    void* p;
    ~Ref11() {
        void** v = (void**)p;
        if (v) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)v + 8), -1) == 1)
                ((PolymorphicObject*)v)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_140996a20_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140996a20_target {
    unsigned char _pad_0[0x80];
    unsigned int mode;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_140996a20_target) == 0x84, "Struct_140996a20_target layout");
}
namespace {
// Struct_140996a20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140996a20_self {
    unsigned char _pad_0[0x78];
    void* unk78;                        // 78
    void* unk80;                        // 80
};
static_assert(sizeof(Struct_140996a20_self) == 0x88, "Struct_140996a20_self layout");
}
namespace {
struct RefObj_140996a20 {
    void (**vtbl)(RefObj_140996a20*, unsigned int);
    volatile long refCount;
};

struct SmartPtr_140996a20 {
    RefObj_140996a20* p;
    __forceinline SmartPtr_140996a20(RefObj_140996a20* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);
        }
    }
    __forceinline ~SmartPtr_140996a20() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};
}

// sub_1409962b0  name: MapCamera::MapCamera  // src: EXE (RTTI MapCamera; constructor stores vtbl_141985f78)
// MapCamera::MapCamera(this, a2): base ctor, vftable, default floats, vector at +0x68, returns this.
MapCamera* MapCamera::Construct(IMapCameraCallbacks* callbacks /* src: GUESS (medium) */) {
    SKD_FN(1409962b0);
    TESCamera_ctor(this);
    (*(void**)this) = MapCamera_vftable;
    // rotation/translation defaults are float pairs inside unsigned-char blobs
    this->unk38.unk00 = g_PlayerCamera_SetCameraRoot_float;
    this->unk38.unk04 = g_MapMenu_UpdateEdgePan_float;
    *(float*)&this->mapPosition = g_TESCamera_ctor_float;
    ((Struct_1409962b0_this*)this)->positionY = g_TESCamera_ctor_float_2;
    ((Struct_1409962b0_this*)this)->positionZ = g_TESCamera_ctor_float_3;
    this->unk4C = 0;
    this->worldSpace = 0;
    this->mapCameraCallbacks = callbacks;
    this->activeWorldStateIndex = 0;
    EHVectorConstructorIterator(this->worldStates, 8, 2, (void(__cdecl*)(void*))sub_140997130, (void(__cdecl*)(void*))BSTSmartPointer_MapCameraStates_World_dtor);
    this->exitState = 0;
    this->transitionState = 0;
    this->wasPlayerHidden = 0;
    this->Init();
    return this;
}

// sub_140996390  name: MapCamera::Init  // src: LE_MAP (?Init@MapCamera@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 7.7)
// sub_140996390: allocates and assigns the four MapCamera states (+0x68, +0x70, +0x78, +0x80)
void MapCamera::Init() {
    SKD_FN(140996390);
    AssignSmartPtr((RefState**)&this->worldStates[0], new WorldState((char*)this));
    AssignSmartPtr((RefState**)&this->worldStates[1], new WorldState((char*)this));
    AssignSmartPtr((RefState**)&this->exitState, new ExitState((char*)this));
    AssignSmartPtr((RefState**)&this->transitionState, new MapTransitionState((char*)this, fMapWorldTransitionHeight_MapMenu));
}

// sub_1409966a0  name: MapCamera::~MapCamera  // src: LE_MAP (??1MapCamera@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 9.1)
void MapCamera::Destruct_1409966a0() {
    SKD_FN(1409966a0);
    try {
        (*(void**)this) = MapCamera_vftable;
        long neg = -1;  // src: GUESS (low)
        MapCameraStates__Transition* transition = (MapCameraStates__Transition*)this->transitionState;  // src: GUESS (medium) [retyped transition -> MapCameraStates__Transition: GUESS (confidence: medium), read off the code]
        if (transition && _InterlockedExchangeAdd((volatile long*)&transition->_refCount, neg) == 1)
            ((PolymorphicObject*)transition)->DeletingDtor(neg + 2);
        MapCameraStates__Transition* exitState = (MapCameraStates__Transition*)this->exitState;  // src: GUESS (medium) [retyped exitState -> MapCameraStates__Transition: GUESS (confidence: medium), read off the code]
        if (exitState && _InterlockedExchangeAdd((volatile long*)&exitState->_refCount, neg) == 1)
            ((PolymorphicObject*)exitState)->DeletingDtor(1);
        CRT_EHVectorDestructorIterator(this->worldStates, 8, 2, BSTSmartPointer_MapCameraStates_World_dtor);
        this->Destruct();
    } catch (...) {
        throw;
    }
}

// sub_140996740  name: MapCamera::SetMapCameraRoot  // src: COMMONLIB (vtable slot 0x3: virtual void SetMapCameraRoot(NiNode* a_root, const NiPoint3& a_mapPos))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140996740: sets refcounted node at +0x20, updates orientation/position from +0x50 and arg3, and registers with controller at +0x80
void MapCamera::SetMapCameraRoot(void* newRoot__p, const float* mapPos /* src: GUESS (high) */) {
    SKD_FN(140996740);
    RefObj* newRoot /* src: GUESS (high) */ = (RefObj*)newRoot__p;
    TagScope tagScope(0x46);

    NiNode* oldRoot = this->cameraRoot;  // src: GUESS (high)
    if ((RefObj*)oldRoot != newRoot) {
        if (newRoot)
            _InterlockedIncrement(&newRoot->refCount);
        *(RefObj**)&this->cameraRoot = newRoot;
        if (oldRoot && _InterlockedExchangeAdd(&*(volatile long*)&oldRoot->_refCount, -1) == 1) {
            oldRoot->DeleteThis();
        }
    }

    if (this->cameraRoot && this->worldSpace) {
        PlayerCharacter* camera = g_pPlayer;  // src: GUESS (low)
        if (camera) {
            NiAVObject* cameraState = camera->Get3D1(true);  // src: GUESS (medium)
            if (cameraState) {
                this->wasPlayerHidden = *(unsigned char*)&cameraState->flags & 1;
                cameraState->flags |= 1u;
            }
        }

        Struct_140996740* rootData = (Struct_140996740*)TESWorldSpace_GetWorldMapData(this->worldSpace);  // src: GUESS (medium)
        float angle = rootData->northRotation * kFloat_0p01745329;  // src: GUESS (medium)
        __m128 sinCos = sincosf_a8050(angle);  // src: GUESS (medium)

        __m128 cosVal = _mm_shuffle_ps(sinCos, sinCos, 1);  // src: GUESS (medium)
        __m128 row0 = _mm_loadu_ps((const float*)&kVec4_1_0_0_0);
        float delay = 0.0f;

        __m128 rootMat;  // src: GUESS (medium)
        rootMat = _mm_setzero_ps();
        __m128 negSin = _mm_xor_ps(sinCos, _mm_loadu_ps((const float*)&kMask_AllS_copy3));  // src: GUESS (medium)
        float cosF = _mm_cvtss_f32(cosVal);  // src: GUESS (medium)

        NiNode* rootNode = this->cameraRoot;  // src: GUESS (high)
        _mm_storeu_ps((float*)&rootNode->local, row0);

        __m128 tmp1 = _mm_move_ss(rootMat, cosVal);  // src: GUESS (low)
        __m128 tmp2 = _mm_shuffle_ps(tmp1, tmp1, 0xE1);  // src: GUESS (low)
        tmp2 = _mm_move_ss(tmp2, sinCos);
        __m128 tmp3 = _mm_shuffle_ps(tmp2, tmp2, 0x87);  // src: GUESS (low)
        tmp3 = _mm_move_ss(tmp3, negSin);
        rootMat = _mm_shuffle_ps(tmp3, tmp3, 0x39);

        _mm_storeu_ps(&rootNode->local.rotate.entry[1][1], rootMat);
        rootNode->local.rotate.entry[2][2] = cosF;

        Opaque_140996740_arg* arg = nullptr;  // src: GUESS (low)
        NiAVObject_Update(this->cameraRoot, &arg);

        float* dstPos = (float*)&this->mapPosition;  // src: GUESS (medium)
        float posX = mapPos[0];  // src: GUESS (medium)
        dstPos[0] = posX;
        *(int*)&((clib::NiPoint3*)dstPos)->y = ((const int*)mapPos)[1];
        *(int*)&((clib::NiPoint3*)dstPos)->z = ((const int*)mapPos)[2];

        NiNode* node2 = this->cameraRoot;  // src: GUESS (medium)
        node2->world.translate.x = posX;
        *(int*)&node2->world.translate.y = ((Struct_140996740_this*)this)->mapPositionY;
        *(int*)&node2->world.translate.z = ((Struct_140996740_this*)this)->mapPositionZ;

        unsigned slotIdx = this->activeWorldStateIndex;  // src: GUESS (low)
        MapCameraStates_World_Init(((void**)this->worldStates)[slotIdx], dstPos);

        unsigned slotIdx2 = this->activeWorldStateIndex;  // src: GUESS (low)
        SmartPtr worldStateRef(*ARRAY_ELEMENT(RefObj*, this->worldStates, slotIdx2));  // src: GUESS (low)

        ((Struct_140996740_unk80*)this->transitionState)->unk80 = 1;
        if (!g_pPlayer->GetInterior()) {
            delay = fMapTransitionSpeed_MapMenu * kFloat_1000;
        }
        TransitionState_SetTarget((char*)this->transitionState, (__int64*)&worldStateRef.p, delay);

        {
            RefObj* controller = (RefObj*)this->transitionState;  // src: GUESS (medium)
            SmartPtr transitionRef(controller);
            this->SetState((TESCameraState*)transitionRef.p);
        }
    }
}

// sub_140997240  name: MapCamera::~MapCamera  // src: COMMONLIB (vtable slot 0x0: ~MapCamera() override)
// MapCamera dtor: vptr reset, release +0x80/+0x78 refs, array dtor at +0x68, base dtor, optional delete (0x90).
MapCamera* MapCamera::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140997240);
    (*(void**)this) = MapCamera_vftable;

    // Release the transition state ref (transitionState) if we hold the last reference.
    Struct_140997240_transitionState* transitionState = (Struct_140997240_transitionState*)this->transitionState;  // src: GUESS (medium)
    if (transitionState && _InterlockedExchangeAdd((volatile long*)&transitionState->refCount, -1) == 1)
        ((PolymorphicObject*)transitionState)->DeletingDtor(1);

    // Release the exit state ref (exitState) if we hold the last reference.
    Struct_140997240_exitState* exitState = (Struct_140997240_exitState*)this->exitState;  // src: GUESS (medium)
    if (exitState && _InterlockedExchangeAdd((volatile long*)&exitState->refCount, -1) == 1)
        ((PolymorphicObject*)exitState)->DeletingDtor(1);

    // CRT_EHVectorDestructorIterator: destroys the 2-element worldStates array.
    CRT_EHVectorDestructorIterator(this->worldStates, 8, 2, BSTSmartPointer_MapCameraStates_World_dtor);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_140996b00  name: MapCamera::SetPlayerVisible  // src: LE_MAP (?SetPlayerVisible@MapCamera@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 5.6)
// Calls vfunc+0x378 on the global object; sets/clears bit0 of result+0xF4 based on flag and this+0x88.
void MapCamera::SetPlayerVisible(bool flag /* src: GUESS (medium) */) {
    SKD_FN(140996b00);
    PlayerCharacter* obj = g_pPlayer;  // src: GUESS (medium)
    if (obj) {
        NiAVObject* target = obj->Get3D1(true);  // src: GUESS (medium)
        if (target) {
            bool setBit;  // src: GUESS (medium)
            if (flag) {
                if (!this->wasPlayerHidden)
                    setBit = false;
                else
                    setBit = true;  // src: GUESS (low)
            } else {
                this->wasPlayerHidden = (char)(*(char*)&target->flags & 1);
                setBit = true;
            }
            unsigned flagWord = target->flags;  // src: GUESS (medium)
            if (setBit)
                target->flags = flagWord | 1u;
            else
                target->flags = flagWord & 0xfffffffeu;
        }
    }
}

// sub_140996b90  name: MapCamera::GetMapPosition  // src: LE_MAP (?GetMapPosition@MapCamera@@QAE?AVNiPoint3@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 4.5)
// sub_140996b90: init out float[3] from globals, optionally overwrite from object at handle, then release handle ref.
float* MapCamera::GetMapPosition(void* outPos__p, unsigned* handle /* src: GUESS (medium) (passed to sub_14017ebe0) */) {
    SKD_FN(140996b90);
    Struct_140996b90_outPos* outPos /* src: GUESS (medium) (written as float[3]) */ = (Struct_140996b90_outPos*)outPos__p;
    TESObjectREFR* refr = 0;  // src: GUESS (medium) (TESObjectREFR filled by sub_14017ebe0, passed to GetWorldspace)
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &refr);
    RelGuard guard{(char*)refr};  // releases the handle reference on exit (src: GUESS (low))
    ((float*)outPos)[0] = NiPoint3_INFINITY_POINT3;
    *(float*)&outPos->y = g_ConstructElem34Range_float;
    *(float*)&outPos->z = g_ConstructElem34Range_float_2;
    if (refr) {
        outPos->x = *(int*)&refr->data.location.x;
        outPos->y = *(int*)&refr->data.location.y;
        outPos->z = *(int*)&refr->data.location.z;
        if (refr->GetWorldSpace()) {
            TESWorldSpace* subWorld = refr->GetWorldSpace();  // src: GUESS (low) (return type from prototype)
            subWorld->AdjustMapMarkerCoord((float*)outPos, 0);  // src: GUESS (low)
        }
    }
    return (float*)outPos;  // src: GUESS (low)
}

// sub_140996c60  name: MapCamera::GetPlayerMapPosition  // src: LE_MAP (?GetPlayerMapPosition@MapCamera@@QAE_NAAVNiPoint3@@PAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 22.5, gap 15.7)
// sub_140996c60: resolves target 3D position via player/cell pathing or cell bounds fallback
bool MapCamera::GetPlayerMapPosition(float* outPos /* src: GUESS (high) */, NiNode* fallbackRef /* src: GUESS (low) */) {
    SKD_FN(140996c60);
    float targetPos[3];  // src: GUESS (medium)
    targetPos[0] = NiPoint3_INFINITY_POINT3;
    targetPos[1] = g_ConstructElem34Range_float;
    targetPos[2] = g_ConstructElem34Range_float_2;
    bool result = true;  // src: GUESS (medium)

    if (g_pPlayer->GetInterior()) {
        PlayerCharacter* cellRef = g_pPlayer;  // src: GUESS (medium)
        float x = cellRef->exteriorPosition.x;  // src: GUESS (low)
        targetPos[0] = x;
        float y = cellRef->exteriorPosition.y;  // src: GUESS (low)
        targetPos[1] = y;
        float z = cellRef->exteriorPosition.z;  // src: GUESS (low)
        targetPos[2] = z;

        if (x != NiPoint3_INFINITY_POINT3) {
            outPos[0] = x;
            outPos[1] = y;
            outPos[2] = z;
            return result;
        }
        if (y == g_ConstructElem34Range_float && z == g_ConstructElem34Range_float_2 && this->worldSpace != nullptr) {
            PathGuard path;
            LocFromGuard from((Self*)Pathing_pInstance, (char*)g_pPlayer);
            LocToGuard to(Pathing_pInstance, &NiPoint3_ZERO, (char*)this->worldSpace);
            unsigned int actorId = hPlayer;  // src: GUESS (medium)
            ActorGuard actor(&actorId, result);

            unsigned int nodeIdx = 1;  // src: GUESS (medium)
            if (Pathing_BuildLowPath(Pathing_pInstance, &from.data, &to.data, &path.data, (PathingLockData*)actor.data, 1, result) && path.data.count0 > 1) {
                char* pathNode = path.data.p2 + 0x10;  // src: GUESS (low)
                ptrdiff_t pathDelta = path.data.p0 - path.data.p2;  // src: GUESS (low)
                unsigned int pathCount1 = path.data.count1;  // src: GUESS (low)
                do {
                    if (*(uint8_t*)(pathNode + pathDelta + 8) != 0 &&
                        *(char**)(pathNode + pathDelta + 0x10) == (char*)this->worldSpace &&
                        nodeIdx - 1 < pathCount1) {
                        targetPos[0] = *(float*)(pathNode - 8);
                        targetPos[1] = *(float*)(pathNode - 4);
                        targetPos[2] = *(float*)(pathNode);
                    }
                    ++nodeIdx;
                    pathNode += 0x18;
                } while (nodeIdx < path.data.count0);
            }
        }
    } else {
        TESWorldSpace* navObj = g_pPlayer->GetWorldSpace();  // src: GUESS (medium)
        if (!navObj || !TESWorldSpace_GetHideMapMarkers(navObj)) {
            float* srcPos = fallbackRef ? (float*)&fallbackRef->world.translate.x : (float*)&g_pPlayer->data.location;  // src: GUESS (low)
            targetPos[0] = srcPos[0];
            targetPos[1] = srcPos[1];
            targetPos[2] = srcPos[2];
            if (navObj) {
                navObj->AdjustMapMarkerCoord(targetPos, false);
            }
        }
    }

    float x = targetPos[0];  // src: GUESS (low)
    float y = targetPos[1];  // src: GUESS (low)
    float z = targetPos[2];  // src: GUESS (low)

    if (x == NiPoint3_INFINITY_POINT3 && y == g_ConstructElem34Range_float && z == g_ConstructElem34Range_float_2) {
        float fallbackPos[3];  // src: GUESS (medium)
        x = NiPoint3_ZERO;
        fallbackPos[0] = x;
        y = g_HighProcessData_ctor_float;
        fallbackPos[1] = y;
        z = g_HighProcessData_ctor_float_2;
        fallbackPos[2] = z;

        TESWorldSpace* cell = this->worldSpace;  // src: GUESS (medium)
        if (cell) {
            int16_t* cellCoords = (int16_t*)((void* (*)(void* a1))TESWorldSpace_GetWorldMapData)(cell);  // src: GUESS (medium)
            if (cellCoords) {
                fallbackPos[0] = (float)((cellCoords[6] << 12) + (cellCoords[4] << 12)) * kFloat_0p5_copy3;
                fallbackPos[1] = (float)((cellCoords[7] << 12) + (cellCoords[5] << 12)) * kFloat_0p5_copy3;
            }
            float groundZ = 0.0f;  // src: GUESS (medium)
            this->worldSpace->GetMaxHeightAtPoint(fallbackPos, &groundZ);
            z = groundZ;
            y = fallbackPos[1];
            x = fallbackPos[0];
        }
        result = false;
    }

    outPos[0] = x;
    outPos[1] = y;
    outPos[2] = z;
    return result;
}

// sub_140997010  name: MapCamera::TransitionToTarget  // src: LE_MAP (?TransitionToTarget@MapCamera@@QAEXABVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 17.3, gap 10.3)
__int64 MapCamera::TransitionToTarget(void* param2__p, float seconds /* src: GUESS (medium) */) {
    SKD_FN(140997010);
    Struct_140997010_param2* param2 /* src: GUESS (low) */ = (Struct_140997010_param2*)param2__p;
    unsigned activeIdx = this->activeWorldStateIndex;  // src: GUESS (medium)
    __int64 result = *(__int64*)((char*)this + 8 * (__int64)activeIdx + 0x68);  // src: GUESS (low)
    if ((long long)this->currentState == result) {
        // Retarget to the other slot; the currently active one is released below.
        unsigned otherIdx = (activeIdx - 1) & 1;  // src: GUESS (medium)
        ((unsigned char (*)(void* p, const void*))MapCameraStates_World_Init)(*(void**)((char*)this + 8 * (__int64)otherIdx + 0x68), param2);
        *(char*)(*(char**)((char*)this + 8 * (__int64)otherIdx + 0x68) + 0x70) = 0;
        Ref11 r;  // src: GUESS (medium)
        r.p = *(void**)((char*)this + 8 * (__int64)otherIdx + 0x68);
        Struct_140997010_held* held = (Struct_140997010_held*)*(char**)((char*)this + 8 * (__int64)otherIdx + 0x68);  // src: GUESS (medium)
        if (held)
            _InterlockedIncrement((volatile long*)&held->refCount);
        ((Struct_140997010_unk80*)this->transitionState)->unk80 = 0;
        ((long long (*)(MapCameraState* self, void* pp, float t))TransitionState_SetTarget)((MapCameraState*)this->transitionState, &r.p, seconds * 1000.0f);
        TESCameraState* slot = (TESCameraState*)this->transitionState;  // src: GUESS (medium)
        volatile long* slotRefCount = (volatile long*)&slot->_refCount;  // src: GUESS (medium)
        if (slot)
            _InterlockedIncrement(slotRefCount);
        this->SetState(slot);
        if (slot) {
            result = (unsigned)_InterlockedExchangeAdd(slotRefCount, -1);
            if ((int)result == 1)
                ((void (*)(void*, int))(*(TESCameraState_vtbl**)slot)->__vecDelDtor)(slot, 1);
        }
        this->activeWorldStateIndex = otherIdx;
    }
    return result;
}

// sub_140996a20  name: MapCamera::ResetCamera  // src: GUESS (confidence: medium) (called from MapMenu::ResetState; sets state 2 on the +0x80 object, runs a timed transition, then cal)
// Invokes sub_1405590f0 and sub_140558f90 with smart-pointer temporaries for members +0x78 and +0x80
void MapCamera::ResetCamera() {
    SKD_FN(140996a20);
    SmartPtr_140996a20 ref78((RefObj_140996a20*)this->exitState);  // src: GUESS (low)
    Struct_140996a20_target* target = (Struct_140996a20_target*)this->transitionState;  // src: GUESS (medium)
    target->mode = 2;
    ((long long (*)(MapCameraState* state /* src: GUESS (medium) */, void* rootRef /* src: GUESS (low) */, float timeScale /* src: GUESS (low) */))TransitionState_SetTarget)((MapCameraState*)this->transitionState, &ref78.p, fMapTransitionSpeed_MapMenu * kFloat_1000);  // src: GUESS (low)
    {
        // Second reference keeps the +0x80 object alive across the TESCamera call
        SmartPtr_140996a20 ref80((RefObj_140996a20*)this->transitionState);  // src: GUESS (low)
        this->SetState((TESCameraState*)ref80.p);  // src: GUESS (low)
    }
}
