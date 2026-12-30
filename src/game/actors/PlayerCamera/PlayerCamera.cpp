// PlayerCamera: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCamera.h
#include "types/FurnitureCameraState.h"
#include "types/FirstPersonState.h"
#include "types/PlayerControls.h"
#include "types/BleedoutCameraState.h"
#include "types/IronSightsState.h"
#include "types/AutoVanityState.h"
#include "types/NiObject.h"
#include "polymorphic_object.h"
#include "types/PlayerCameraTransitionState.h"
#include "types/ThirdPersonState.h"
#include "types/VATSCameraPlaybackState.h"
#include "types/Struct_14067d590.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/bhkRigidBody.h"
#include "types/PlayerCamera.h"
#include <windows.h>
#include <intrin.h>
#include <new>
#include "types/HorseCameraState.h"
#include "types/TESCamera.h"
#include "types/DragonCameraState.h"
#include "types/NiNode.h"
#include <xmmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/TESCameraState.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/FreeCameraState.h"
#include "types/bhkSerializable.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/NiAVObject.h"
#include "types/BGSSaveGameBuffer.h"
#include "placeholder_slots.h"

namespace {
// Struct_PlayerCamera_currentState: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PlayerCamera_currentState {
    unsigned char _pad_0[0xE1];
    signed char unkE1;  // E1
};
}

namespace {
// Struct_1408f8680_stateB8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f8680_stateB8 {
    unsigned char _pad_0[0x68];
    float cameraOffset;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f8680_stateB8) == 0x6C, "Struct_1408f8680_stateB8 layout");
}

namespace {
// Struct_1408f8680_curState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f8680_curState {
    unsigned char _pad_0[0xD4];
    float yawOffset;  // D4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f8680_curState) == 0xD8, "Struct_1408f8680_curState layout");
}

namespace {
// Struct_1408fa5d0_sB8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408fa5d0_sB8 {
    unsigned char _pad_0[0x58];
    char* anchorNode;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1408fa5d0_sB8) == 0x60, "Struct_1408fa5d0_sB8 layout");
}

namespace {
// Struct_1408fa5d0_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408fa5d0_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    unsigned int mode;  // 20  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_1408fa5d0_DAT_1431a5720) == 0x24, "Struct_1408fa5d0_DAT_1431a5720 layout");
}

namespace {
// Struct_1408fa5d0_v47: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408fa5d0_v47 {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fa5d0_v47) == 0x100, "Struct_1408fa5d0_v47 layout");
}

namespace {
// Struct_1408fa5d0_hitRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408fa5d0_hitRef {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fa5d0_hitRef) == 0x2C, "Struct_1408fa5d0_hitRef layout");
}

namespace {
// Struct_1408f9bb0_nextState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f9bb0_nextState {
    unsigned char _pad_0[0xD4];
    float yawOffset;                        // D4  src: GUESS (medium)
    unsigned int unkD8;                 // D8
};
static_assert(sizeof(Struct_1408f9bb0_nextState) == 0xDC, "Struct_1408f9bb0_nextState layout");
}

namespace {
// Struct_1408f9bb0_player: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f9bb0_player {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    unsigned int unkC8;  // C8
};
static_assert(sizeof(Struct_1408f9bb0_player) == 0xCC, "Struct_1408f9bb0_player layout");
}

namespace {
// Struct_1408fa5d0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fa5d0_v17 {
    unsigned char _pad_0[0x20];
    char* holderObj;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408fa5d0_v17) == 0x28, "Struct_1408fa5d0_v17 layout");
}

namespace {
// Struct_1408fa5d0_v46: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fa5d0_v46 {
    unsigned char _pad_0[0xF8];
    void* fadeProcess;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408fa5d0_v46) == 0x100, "Struct_1408fa5d0_v46 layout");
}

namespace {
struct Struct_1408fa5d0_rtti1;
struct Struct_1408fa5d0_rtti2;
}

namespace {
// Struct_1408fa5d0_rtti1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fa5d0_rtti1 {
    unsigned char _pad_0[0x8];
    Struct_1408fa5d0_rtti1* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fa5d0_rtti1) == 0x10, "Struct_1408fa5d0_rtti1 layout");
}

namespace {
// Struct_1408fa5d0_rtti2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408fa5d0_rtti2 {
    unsigned char _pad_0[0x8];
    Struct_1408fa5d0_rtti2* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fa5d0_rtti2) == 0x10, "Struct_1408fa5d0_rtti2 layout");
}

namespace {
// Struct_1408fa5d0_v24: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408fa5d0_v24 {
    unsigned char _pad_0[0xA0];
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1408fa5d0_v24) == 0xB0, "Struct_1408fa5d0_v24 layout");
}

namespace {
// Struct_1408fa5d0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408fa5d0_v13 {
    unsigned char _pad_0[0x40];
    void* vatsNode;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x58];
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1408fa5d0_v13) == 0xB0, "Struct_1408fa5d0_v13 layout");
}
extern "C" char DAT_14196d980[];
extern "C" unsigned long DAT_14369a278;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void sub_140558420();
extern "C" void NiPointerPair_dtor(void* p);  // 140557400
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void sub_1408fc2d0(void* p);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void ReleaseRefCountedPointer_59030(void* p);  // 140559030
namespace {
struct TagScope {
    int* p;
    int old;
    explicit TagScope(int* q) : p(q), old(*q) { *q = 0x33; }
    ~TagScope() { *p = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_14196d8f0[];
extern "C" char vtbl_14196d940[];
extern "C" char vtbl_14196d9a0[];
extern "C" char vtbl_14196d9f0[];
extern "C" char vtbl_14196da40[];
extern "C" char vtbl_14196da80[];
extern "C" char vtbl_14196dad0[];
extern "C" char vtbl_14196db20[];
extern "C" char vtbl_14196db70[];
extern "C" char vtbl_14196dbf8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420ccb20;
extern "C" float DAT_1420ccb24;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" uint32_t DAT_1420cedb8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* VATSCameraState_ctor(void* self, void* camera, unsigned a3);  // 1408ffa20
extern "C" void* TweenMenuCameraState_ctor(void* self, void* a2, unsigned a3);  // 1408ff2a0
extern "C" void* ThirdPersonState_ctor(void* self, void* camera, unsigned a3);  // 1408fd210
extern "C" HorseCameraState* HorseCameraState_ctor(void* self, void* a2, unsigned a3);  // 1408f6c00
extern "C" DragonCameraState* DragonCameraState_ctor(void* self, void* a2, unsigned a3);  // 14055c690
extern "C" void TESCamera_SetState(TESCamera* self, TESCameraState* newObj);  // 140558f90
namespace {

struct TagScope_1408f7cf0 {
    unsigned old;
    __forceinline TagScope_1408f7cf0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1408f7cf0() {
        core1_tlsAllocTag = old;
    }
};

struct MMBase {
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*) noexcept {}
};

struct State0 : MMBase {
    char pad[0x90];
    __forceinline State0(char* cam) {
        ((FirstPersonState*)this)->_refCount = 0;
        *(char**)&((FirstPersonState*)this)->camera = cam;
        ((FirstPersonState*)this)->id = 0;
        ((FirstPersonState*)this)->inputEventHandlingEnabled = true;
        *(void**)this = vtbl_14196d8f0;
        ((FirstPersonState*)this)->__vftable_PlayerInputHandler_ = vtbl_14196d940;
        *(uint32_t*)&((FirstPersonState*)this)->lastPosition.x = 0x7F7FFFFFu;
        *(uint32_t*)&((FirstPersonState*)this)->lastPosition.y = 0x7F7FFFFFu;
        *(uint64_t*)&((FirstPersonState*)this)->lastPosition.z = 0x7F7FFFFFull;
        *(uint64_t*)&((FirstPersonState*)this)->lastFrameSpringVelocity.y = 0;
        *(uint64_t*)&((FirstPersonState*)this)->dampeningOffset.x = 0;
        ((FirstPersonState*)this)->dampeningOffset.z = 0.0f;
        ((FirstPersonState*)this)->firstPersonCameraObj = nullptr;
        ((FirstPersonState*)this)->firstPersonFOVControl = nullptr;
        ((FirstPersonState*)this)->sittingRotation = 0.0f;
        ((FirstPersonState*)this)->currPitchOffsetMult = 1.0f;
        *(uint64_t*)&((FirstPersonState*)this)->prevPitchOffsetMult = 0x3F800000ull;
        ((FirstPersonState*)this)->targetPitchOffset = 0.0f;
        *(uint64_t*)&((FirstPersonState*)this)->dampeningBlend = 0x3F800000ull;
        *(uint32_t*)&((FirstPersonState*)this)->cameraOverride = 0x10000u;
        ((FirstPersonState*)this)->unk8C = 0;
    }
};

struct State1 : MMBase {
    char pad[0x28];
    __forceinline State1(char* cam) {
        ((AutoVanityState*)this)->_refCount = 0;
        *(char**)&((AutoVanityState*)this)->camera = cam;
        ((AutoVanityState*)this)->id = 1;
        *(void**)this = vtbl_14196d9a0;
        ((AutoVanityState*)this)->autoVanityRot = 0.0f;
    }
};

struct State2 : MMBase {
    char pad[0x38];
    __forceinline State2(char* cam) {
        VATSCameraState_ctor(this, cam, 2);
    }
};

struct State3 : MMBase {
    char pad[0x50];
    __forceinline State3(char* cam) {
        ((FreeCameraState*)this)->_refCount = 0;
        *(char**)&((FreeCameraState*)this)->camera = cam;
        ((FreeCameraState*)this)->id = 3;
        ((FreeCameraState*)this)->inputEventHandlingEnabled = true;
        *(void**)this = vtbl_14196d9f0;
        ((FreeCameraState*)this)->__vftable_PlayerInputHandler_ = vtbl_14196da40;
        ((FreeCameraState*)this)->translation.x = NiPoint3_ZERO;
        ((FreeCameraState*)this)->translation.y = g_HighProcessData_ctor_float;
        ((FreeCameraState*)this)->translation.z = g_HighProcessData_ctor_float_2;
        ((FreeCameraState*)this)->rotation[0] = g_PlayerCamera_SetCameraRoot_float;
        ((FreeCameraState*)this)->rotation[1] = g_MapMenu_UpdateEdgePan_float;
        ((FreeCameraState*)this)->zUpDown[0] = g_PlayerCamera_SetCameraRoot_float;
        ((FreeCameraState*)this)->zUpDown[1] = g_MapMenu_UpdateEdgePan_float;
        *(uint32_t*)&((FreeCameraState*)this)->verticalDirection = 0;
    }
};

struct State4 : MMBase {
    char pad[0x28];
    __forceinline State4(char* cam) {
        ((IronSightsState*)this)->_refCount = 0;
        *(char**)&((IronSightsState*)this)->camera = cam;
        ((IronSightsState*)this)->id = 4;
        *(void**)this = vtbl_14196da80;
        ((IronSightsState*)this)->cameraObject = nullptr;
    }
};

struct State5 : MMBase {
    char pad[0x40];
    __forceinline State5(char* cam) {
        ((FurnitureCameraState*)this)->_refCount = 0;
        *(char**)&((FurnitureCameraState*)this)->camera = cam;
        ((FurnitureCameraState*)this)->id = 5;
        *(void**)this = vtbl_14196dad0;
        ((FurnitureCameraState*)this)->origSittingHeading = 0.0f;
        ((FurnitureCameraState*)this)->focusTranslateX.x = NiPoint3_ZERO;
        ((FurnitureCameraState*)this)->focusTranslateX.y = g_HighProcessData_ctor_float;
        ((FurnitureCameraState*)this)->focusTranslateX.z = g_HighProcessData_ctor_float_2;
        *(uint64_t*)&((FurnitureCameraState*)this)->zoom = 0;
        ((FurnitureCameraState*)this)->yaw = 0.0f;
        *(uint16_t*)&((FurnitureCameraState*)this)->unk3C = 0;
        ((FurnitureCameraState*)this)->prevAllowAutoVanity = 0;
    }
};

struct State6 : MMBase {
    char pad[0x40];
    __forceinline State6(char* cam) {
        ((PlayerCameraTransitionState*)this)->_refCount = 0;
        *(char**)&((PlayerCameraTransitionState*)this)->camera = cam;
        ((PlayerCameraTransitionState*)this)->id = 6;
        *(void**)this = vtbl_14196db20;
        *(uint64_t*)&((PlayerCameraTransitionState*)this)->startTime = 0;
        ((PlayerCameraTransitionState*)this)->transitionFrom = nullptr;
        ((PlayerCameraTransitionState*)this)->transitionTo = nullptr;
        ((PlayerCameraTransitionState*)this)->blendCurveType = 0;
        *(uint16_t*)&((PlayerCameraTransitionState*)this)->updatesFromState = 0;
    }
};

struct State7 : MMBase {
    char pad[0x50];
    __forceinline State7(char* cam) {
        TweenMenuCameraState_ctor(this, cam, 7);
    }
};

struct State8 : MMBase {
    char pad[0xE8];
    __forceinline State8(char* cam) {
        ThirdPersonState_ctor(this, cam, 8);
    }
};

struct State9 : MMBase {
    char pad[0xE8];
    __forceinline State9(char* cam) {
        ThirdPersonState_ctor(this, cam, 9);
    }
};

struct State10 : MMBase {
    char pad[0xF8];
    __forceinline State10(char* cam) {
        HorseCameraState_ctor(this, cam, 10);
    }
};

struct State11 : MMBase {
    char pad[0x138];
    __forceinline State11(char* cam) {
        ThirdPersonState_ctor(this, cam, 11);
        *(void**)this = vtbl_14196db70;
        ((BleedoutCameraState*)this)->__vftable_PlayerInputHandler_ = vtbl_14196dbf8;
        _mm_storeu_ps((float*)&((BleedoutCameraState*)this)->rotationMtx, _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
        _mm_storeu_ps((float*)&((BleedoutCameraState*)this)->rotationMtx.entry[1][1], _mm_loadu_ps((const float*)g_Sun_Update_float));
        *(uint32_t*)&((BleedoutCameraState*)this)->rotationMtx.entry[2][2] = g_Sun_Update_float_2;
        ((BleedoutCameraState*)this)->zoom = 2e+02f;
        *(uint64_t*)&((BleedoutCameraState*)this)->pitch = 0x3F060A92ull;
        ((BleedoutCameraState*)this)->animatedBone = nullptr;
        ((BleedoutCameraState*)this)->activeSound.soundID = 0xFFFFFFFFu;
        ((BleedoutCameraState*)this)->activeSound.assumeSuccess = false;
        ((BleedoutCameraState*)this)->activeSound.state = 0;
        ((BleedoutCameraState*)this)->useCurrentHeading = false;
    }
};

struct State12 : MMBase {
    char pad[0x110];
    __forceinline State12(char* cam) {
        DragonCameraState_ctor(this, cam, 12);
    }
};

__forceinline void assignState(void** slot, NiRefObject* p) {
    NiRefObject* old = (NiRefObject*)*slot;
    if (p != old) {
        if (p)
            _InterlockedIncrement((volatile long*)&p->_refCount);
        *slot = p;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
}

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" bool PlayerControls_IsPOVSwitchAllowed(void* self);  // 1407ae030
extern "C" long long ThirdPersonState_UpdateTranslation_fd9d0(char* state /* src: GUESS (low) */);  // 1408fd9d0
extern "C" bool DAT_1420ba408;
extern "C" float DAT_1420ba3d8;
extern "C" char DAT_1420cf010[];
extern "C" char* DAT_1431a5698;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_143275608;
namespace {

struct SpinLockGuard {
    volatile long* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }

    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*(unsigned long*)p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p[1], 0, 1);
                } else {
                    _InterlockedDecrement(&p[1]);
                }
            }
        }
    }
};

struct RefGuard {
    char* p;

    __forceinline RefGuard() : p(nullptr) {}

    __forceinline ~RefGuard() {
        char* obj = p;
        if (obj) {
            volatile long* rc = (volatile long*)(obj + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = obj + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

}
extern "C" int DAT_143230774;
extern "C" void ThirdPersonState_InitTransition(TESCameraState* self, bool save, bool enable);  // 1408fd920
extern "C" char* DAT_143230530;
extern "C" unsigned BSTArray_Add_fc200(unsigned* smallArr, char* item);  // 1408fc200
extern "C" unsigned PlayerCamera_AddCameraStateRef(unsigned* self, s64* pp);  // 1408fc730
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, long long ref);  // 14017e4b0
extern "C" void PlayerCameraTransitionState_SetTargets(char* self, char** p2, char** p3, unsigned p4, unsigned p5);  // 1408fcb50
extern "C" void SendHUDMessage_PopHUDMode(char* message /* src: GUESS (high) passed "HorseMode" */);  // 1409350a0
extern "C" char DAT_1420ba3f0;
extern "C" unsigned DAT_1420ba498;
extern "C" float DAT_1420ba4e0;
extern "C" unsigned DAT_14219e55c;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr(RefObj* raw) : p(raw) {
        if (raw) {
            _InterlockedIncrement(&raw->refCount);
        }
    }

    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

// returns true if target is present in the small array at self+0x40
__forceinline bool SmallArrayContains(char* self, char* target) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (high)
    unsigned n = *(unsigned*)(self + 0xB0);  // src: GUESS (medium) element count
    unsigned i = 0;  // src: GUESS (high) loop index
    if (!n) {
        return false;
    }
    do {
        if (idx != 0xFFFFFFFF) {
            return true;
        }
        char** data = (char**)(self + 0x48);  // src: GUESS (medium) inline/heap storage
        if (*(int*)(self + 0x40) >= 0) {
            data = *(char***)(self + 0x48);
        }
        idx = i;
        if (data[i] != target) {
            idx = 0xFFFFFFFF;
        }
        ++i;
    } while (i < n);
    return idx != 0xFFFFFFFF;
}

}
extern "C" void CameraCaster_Pick(void* self, bhkSerializable* owner, float* fromPt, float* toPt, void* a5, char** a6, float a7);  // 1405574f0
extern "C" bool CameraCaster_KeepOutOfCharacter(void* self, void* actor, float* point, float radius, float a5);  // 140557ad0
extern "C" float Actor_GetHeight(void** self);  // 140685a30
extern "C" float Actor_GetEyeLevel(void* self);  // 140687450
extern "C" void Actor_FadeIn(char* a);  // 140691a10
extern "C" void Actor_FadeOut(char* a);  // 140691a40
extern "C" char Actor_GetMountedBy(char* s, void* p);  // 1406d33d0
extern "C" long long BleedoutCameraState_GetTargetPos(char* self, float* outVec);  // 1408f4370
extern "C" float DAT_1417f423c;
extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_1419ba490;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420ba420;
extern "C" float DAT_1420ba438;
extern "C" float DAT_1420ba450;
extern "C" float DAT_1420ba468;
extern "C" char* DAT_1431a5720;
extern "C" char DAT_143337678[];
extern "C" char DAT_143337690[];
namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct HitData {
    char pad[0x30];
    uint64_t field_30;
    uint64_t room38;  // sub_1405574f0 writes up to +0x3c
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

}
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockGuard {
    unsigned* p;
    LockGuard(unsigned* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_1408f9070_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f9070_target {
    unsigned char _pad_0[0xD4];
    float freeRotationX;                        // D4  src: GUESS (medium)
    float freeRotationY;                        // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_1408f9070_target) == 0xE0, "Struct_1408f9070_target layout");
}
struct PlayerCharacter;
struct TESCamera;
namespace {
// Struct_1408f8e70_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408f8e70_sub {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
};
static_assert(sizeof(Struct_1408f8e70_sub) == 0x68, "Struct_1408f8e70_sub layout");
}
struct TESCameraState;
namespace {
// Struct_1408f9450_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of PlayerCamera at the same offsets
struct Struct_1408f9450_self {
    unsigned char _pad_0[0x28];
    void* currentState;  // 28  src: GUESS (low) (field of PlayerCamera)
    unsigned char _pad_30[0xC];
    unsigned int cameraTarget;                 // 3C
    unsigned tempReturnStates;                     // 40
    unsigned char _pad_44[0x94];
    void* ironSightsState;  // D8  src: GUESS (medium)
    unsigned char _pad_E0[0x10];
    void* unkF0;  // F0
};
static_assert(sizeof(Struct_1408f9450_self) == 0xF8, "Struct_1408f9450_self layout");
}
namespace {
// Struct_1408f9fd0_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408f9fd0_v13 {
    unsigned char _pad_0[0x3C];
    unsigned short unk3C;  // 3C
};
static_assert(sizeof(Struct_1408f9fd0_v13) == 0x3E, "Struct_1408f9fd0_v13 layout");
}
extern "C" void ThirdPersonState_SetAnimatedBone(char* self, char* obj, unsigned char keep);  // 1408fdfe0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" unsigned int DAT_1420ba4c8;
namespace {

struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(void* const* src) {
        BSFixedString_ctor_b1040((void**)&data, src);
    }
    __forceinline ~FixedStrTemp() {
        BSFixedString_Release(&data);
    }
};

struct RefObj_1408f9fd0 {
    void** vtbl;
    volatile long refCount;
};

struct RefPtr_1408f9fd0 {
    RefObj_1408f9fd0* p;
    __forceinline RefPtr_1408f9fd0(RefObj_1408f9fd0* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }
    __forceinline ~RefPtr_1408f9fd0() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

}
extern "C" float DAT_1420cf9f8;
extern "C" float DAT_1420cf9e0;
struct BGSSaveGameBuffer;
// 1408fc730
namespace {

struct RefObj_1408fb7d0 {
    void (**vtbl)(RefObj_1408fb7d0*, unsigned int);
    volatile long refCount;
    unsigned int pad0C;
    unsigned int pad10;
    unsigned int pad14;
    unsigned int id;
};

__forceinline void AssignRef(RefObj_1408fb7d0** slot, RefObj_1408fb7d0* next) {
    RefObj_1408fb7d0* prev = *slot;
    if (next != prev) {
        if (next)
            _InterlockedIncrement(&next->refCount);
        *slot = next;
        if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1)
            ((PolymorphicObject*)prev)->DeletingDtor(1);
    }
}

__forceinline void SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elemSize, int flags) {
    (void)elemSize;
    (void)flags;
    buf->SaveDataEndian(src, n);
}

__forceinline void CallVFunc30(void* obj, BGSSaveGameBuffer* buf) {
    ((void (*)(void*, BGSSaveGameBuffer*))(*(const TESCameraState_vtbl**)obj)->SaveGame)(obj, buf);  // class: GUESS (confidence: medium) (read, not recorded)
}

struct SmallArray {
    int cap;
    int pad04;
    union {
        RefObj_1408fb7d0** heapData;
        RefObj_1408fb7d0* inlineData[13];
    };
    unsigned int size;
    unsigned int padB4;

    __forceinline RefObj_1408fb7d0** begin() {
        if (size == 0)
            return nullptr;
        RefObj_1408fb7d0** p = inlineData;
        if (cap >= 0)
            p = *reinterpret_cast<RefObj_1408fb7d0***>(&inlineData);
        return p;
    }

    __forceinline RefObj_1408fb7d0** end() {
        unsigned int n = size;
        if (n == 0)
            return nullptr;
        RefObj_1408fb7d0** p = inlineData;
        if (cap >= 0)
            p = *reinterpret_cast<RefObj_1408fb7d0***>(&inlineData);
        return p + n;
    }
};

}
namespace {
// Struct_1408fc120_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408fc120_src {
    unsigned char _pad_0[0x48];
    unsigned char position[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fc120_src) == 0x50, "Struct_1408fc120_src layout");
}
namespace {
struct Vec3_1408fc120 {
    uint32_t x;
    uint32_t y;
    uint32_t z;
};
}

// sub_1408f7b20  name: PlayerCamera::ReleaseMembers  // src: GUESS (confidence: medium) (sets PlayerCamera vtable, releases ref slots and arrays, then tail-calls TESCamera dtor sub_140558cf)
// Destructor for object at this: resets vtable, releases ref slots/arrays, tail-calls base dtor sub_140558cf0.
void PlayerCamera::ReleaseMembers() {
    SKD_FN(1408f7b20);
    *(void**)this = PlayerCamera_vftable;
    TESCameraState* obj28 = this->currentState;  // src: GUESS (low)
    if (obj28)
        obj28->End();

    char** refSlot = (char**)&this->cameraStates[0];  // src: GUESS (medium)
    int count = 0xD;  // src: GUESS (low)
    do {
        char* ref = *refSlot;  // src: GUESS (medium)
        if (ref) {
            *refSlot = 0;
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) == 1)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
        }
        ++refSlot;
        --count;
    } while (count);

    int* tlsFlag = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long)g_tls_index * 8) + 0x768);  // src: GUESS (low)
    {
        TagScope g(tlsFlag);
        bhkRigidBody* ref = this->rigidBody;  // src: GUESS (medium)
        if (ref) {
            this->rigidBody = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                ((NiRefObject*)ref)->DeleteThis();
        }
    }

    unsigned int flags = this->tempReturnStates.unk00;  // src: GUESS (low)
    char** base = (char**)&this->tempReturnStates.unk08;
    char** arr = base;  // src: GUESS (low)
    if ((int)flags >= 0)
        arr = (char**)*base;
    if (arr) {
        if ((int)flags >= 0)
            base = (char**)*base;
        u64 n = this->tempReturnStatesSize;  // src: GUESS (low)
        if (n) {
            do {
                char* ref = *base;  // src: GUESS (medium)
                if (ref && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) == 1)
                    ((PolymorphicObject*)ref)->DeletingDtor(1);
                ++base;
                --n;
            } while (n);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&this->tempReturnStates);
        this->tempReturnStatesSize = 0;
    }
    sub_140558420();

    char* buf = (char*)this->cameraCaster;  // src: GUESS (low)
    if (buf) {
        NiPointerPair_dtor(buf);
        operator_delete_sized(buf, 0x10);
    }
    this->cameraCaster = 0;

    bhkRigidBody* ref128 = this->rigidBody;  // src: GUESS (medium)
    if (ref128 && _InterlockedExchangeAdd((volatile long*)&ref128->_refCount, -1) == 1)
        ref128->DeleteThis();

    CRT_EHVectorDestructorIterator(this->cameraStates, 8, 0xD, ReleaseRefCountedPointer_59030);
    sub_1408fc2d0(&this->tempReturnStates);
    PlayerCamera_pInstance = 0;
    this->Destruct();
}

// sub_1408f7cf0  name: PlayerCamera::SetCameraRoot  // src: COMMONLIB (vtable slot 0x1: void SetCameraRoot(NiPointer<NiNode> a_root) override)
void PlayerCamera::SetCameraRoot(NiNode* root /* src: COMMONLIB (SetCameraRoot a_root parameter) */) {
    SKD_FN(1408f7cf0);
    TagScope_1408f7cf0 tag(0x59);

    NiNode* oldNode = this->cameraRoot;  // src: GUESS (high) (previous cameraRoot before swap)
    if (((void*)oldNode) != (void*)root) {
        if (root)
            _InterlockedIncrement((volatile long*)&root->_refCount);
        this->cameraRoot = root;
        if (oldNode && _InterlockedExchangeAdd((volatile long*)(&oldNode->_refCount), -1) == 1)
            oldNode->DeleteThis();
    }

    assignState((void**)&this->cameraStates[0], (NiRefObject*)new State0((char*)this));
    assignState((void**)(&this->cameraStates[1]), (NiRefObject*)new State1((char*)this));
    assignState((void**)(&this->cameraStates[2]), (NiRefObject*)new State2((char*)this));
    assignState((void**)(&this->cameraStates[3]), (NiRefObject*)new State3((char*)this));
    assignState((void**)(&this->cameraStates[4]), (NiRefObject*)new State4((char*)this));
    assignState((void**)(&this->cameraStates[5]), (NiRefObject*)new State5((char*)this));
    assignState((void**)(&this->cameraStates[6]), (NiRefObject*)new State6((char*)this));
    assignState((void**)(&this->cameraStates[7]), (NiRefObject*)new State7((char*)this));
    assignState((void**)(&this->cameraStates[8]), (NiRefObject*)new State8((char*)this));
    ((Struct_PlayerCamera_currentState*)this->cameraStates[8])->unkE1 = 0;
    assignState((void**)(&this->cameraStates[9]), (NiRefObject*)new State9((char*)this));
    assignState((void**)(&this->cameraStates[10]), (NiRefObject*)new State10((char*)this));
    assignState((void**)(&this->cameraStates[11]), (NiRefObject*)new State11((char*)this));
    assignState((void**)(&this->cameraStates[12]), (NiRefObject*)new State12((char*)this));

    this->SetState(this->cameraStates[0]);
}

// sub_1408f8680  name: PlayerCamera::Update  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1408f8680: PlayerCamera update routine with spinlock and ref-counted handle guards
void PlayerCamera::Update() {
    SKD_FN(1408f8680);
    SpinLockGuard lockGuard((volatile unsigned long*)&this->lock);

    RefGuard ref1;
    this->isProcessed = false;
    if (BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->cameraTarget, &ref1.p)) {
        if (bForceAutoVanityMode_Camera && this->currentState != this->cameraStates[1] && PlayerControls_IsPOVSwitchAllowed(PlayerControls_pInstance)) {
            this->PushState(1);
        }

        Actor* obj1 = (Actor*)(ref1.p);
        if (this->currentState == this->cameraStates[1]) {
            if (((PlayerControls*)PlayerControls_pInstance)->data.hasUserInput) {
                TESCameraState* r = this->PopState();
                this->SetState(r);
                *(unsigned*)&this->idleTimer = 0;
            } else {
                AIProcess* subObj = (AIProcess*)(*(char**)&obj1->currentProcess);
                if (subObj) {
                    subObj->RandomlyPlaySpecialIdles(obj1);
                }
            }
        } else if (this->allowAutoVanityMode && PlayerControls_IsPOVSwitchAllowed(PlayerControls_pInstance) && !g_pPlayer->IsOnMount()) {
            float val;
            if (((PlayerControls*)PlayerControls_pInstance)->data.hasUserInput) {
                *(unsigned*)&this->idleTimer = 0;
                val = 0.0f;
            } else {
                val = appTimer_2 + this->idleTimer;
                this->idleTimer = val;
            }
            if (val > fAutoVanityModeDelay_Camera) {
                this->StartAutoVanityMode();
            }
        }

        char** it = (char**)(&this->cameraStates[9]);
        u64 count = 4;
        do {
            ThirdPersonState* elem = (ThirdPersonState*)*it;
            elem->SetFreeRotationMode(this->isWeapSheathed);
            ++it;
            --count;
        } while (count);

        if (this->currentState == this->cameraStates[6]) {
            ThirdPersonState_UpdateTranslation_fd9d0((char*)this->cameraStates[9]);
        }

        this->TESCamera::Update();

        {
            RefGuard ref2;
            bool ok = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->cameraTarget, &ref2.p);
            Actor* obj2 = (Actor*)ref2.p;
            if (ok) {
                Struct_1408f8680_stateB8* stateB8 = (Struct_1408f8680_stateB8*)this->cameraStates[0];
                TESCameraState* curState = this->currentState;
                if (((char*)curState) == (char*)stateB8) {
                    float f = stateB8->cameraOffset;
                    float v = obj2->GetHeading(0);
                    this->yaw = v + f;
                } else {
                    bool cond = false;
                    if (curState) {
                        cond = curState->id >= 9u;
                    }
                    if (cond) {
                        float v = obj2->GetHeading(0);
                        this->yaw = v + ((Struct_1408f8680_curState*)curState)->yawOffset;
                    }
                }
            }
        }

        NiNode* src = this->cameraRoot;
        if (src && this->currentState != this->cameraStates[7]) {
            float pos[3];
            pos[0] = src->world.translate.x;
            pos[1] = src->world.translate.y;
            pos[2] = src->world.translate.z;
            this->rigidBody->ApplyHardKeyframe(pos, (float*)NiQuaternion_IDENTITY);
        }
    }
}

// sub_1408f8de0  name: PlayerCamera::ForceFirstPerson  // src: COMMONLIB (CommonLibSSE-po3)
void PlayerCamera::ForceFirstPerson() {
    SKD_FN(1408f8de0);
    if ((int)this->cameraTarget == hPlayer && (long long)this->currentState != (long long)this->cameraStates[0]) {
        this->RestoreCollidedActorFade();
        this->SetState(this->cameraStates[0]);
    }
}

// sub_1408f8f40  name: PlayerCamera::ForceThirdPerson  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1408f8f40 -- b = (this->+0x28 non-null && (*(u32*)(p+0x18) >= 9)); if !b: sub_1408fd920(this->+0x100,0,0); sub_140558f90((TESCamera*)this, this->+0x100).
void PlayerCamera::ForceThirdPerson() {
    SKD_FN(1408f8f40);
    unsigned int inThirdPerson = 0;  // src: GUESS (medium)
    TESCameraState* currentState = this->currentState;
    if (currentState != 0) inThirdPerson = (currentState->id >= 9u);
    if (!inThirdPerson) {
        // cameraStates[9] sits at +0x100 (the third-person state slot)
        TESCameraState* cameraState = this->cameraStates[9];  // src: GUESS (low)
        ThirdPersonState_InitTransition(cameraState, 0, 0);  // src: GUESS (low)
        // TESCamera::SetState(camera, state) switches the camera to that state
        this->SetState(cameraState);  // src: GUESS (low)
    }
}

// sub_1408f9330  name: PlayerCamera::ToggleFreeCameraMode  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1408f9330: update the current-slot record at self+0xd0, then set the global flag byte (+0x16) from a2 and slot match.
char* PlayerCamera::ToggleFreeCameraMode(bool freeCameraMode /* src: GUESS (medium) */) {
    SKD_FN(1408f9330);
    // pointer to the currentState field, passed to the state-manager helpers
    void** currentStateSlot = (void**)&this->currentState;  // src: GUESS (medium)
    TESCameraState* currentState = this->currentState;
    if (((char*)currentState) != (char*)this->cameraStates[3]) {
        clib::NiPoint3 translation = {0.0f, 0.0f, 0.0f};  // src: GUESS (high) (GetTranslation fills all three floats)
        char transitionData[24];  // src: GUESS (low)
        currentState->GetRotation(transitionData);
        this->currentState->GetTranslation(&translation);
        FreeCameraState* slotRecord = (FreeCameraState*)(this->cameraStates[3]);  // src: GUESS (medium)
        if ((char*)*currentStateSlot == (char*)this->cameraStates[7]) {
            BSTArray_Add_fc200((unsigned*)&this->tempReturnStates, (char*)slotRecord);
        } else {
            PlayerCamera_AddCameraStateRef((unsigned*)&this->tempReturnStates, (long long*)currentStateSlot);
            this->SetState(slotRecord);
        }
        slotRecord->translation = translation;
        slotRecord->SetRotation((Opaque_1408f60c0_inMatrix*)transitionData);
    } else {
        TESCameraState* slotHandle = this->PopState();  // src: GUESS (low)
        this->SetState(slotHandle);
    }
    // flag byte at +0x16 is set only when the current state is the active slot and free mode is requested
    if ((char*)*currentStateSlot == (char*)this->cameraStates[3] && freeCameraMode) {
        char* flagGlobal = appMain;  // src: GUESS (medium)
        flagGlobal[0x16] = 1;
        return flagGlobal;  // src: GUESS (low)
    }
    char* flagGlobal = appMain;  // src: GUESS (medium)
    flagGlobal[0x16] = 0;
    return flagGlobal;  // src: GUESS (low)
}

// sub_1408f9500  name: PlayerCamera::IsInFurnitureMode  // src: FO4_PDB (?IsInFurnitureMode@PlayerCamera@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 7.1)
// sub_1408f9500: true when self->+0xe0 is the current +0x28 value or appears in the self+0x48 array (count at +0xb0).
unsigned char PlayerCamera::IsInFurnitureMode() {
    SKD_FN(1408f9500);
    TESCameraState* rdi = this->cameraStates[5];
    if ((void*)this->currentState == rdi) return 1;
    unsigned int cnt = this->tempReturnStatesSize;
    TESCameraState** arr = (this->tempReturnStates.unk00 >= 0) ? (TESCameraState**)this->tempReturnStates.unk08 : (TESCameraState**)&this->tempReturnStates.unk08;  // src: COMMONLIB (tempReturnStates: BSTSmallArray<BSTSmartPointer<TESCameraState>>)
    for (unsigned int i = 0; i < cnt; i++) {
        if (arr[i] == rdi) return 1;
    }
    return 0;
}

// sub_1408f9bb0  name: PlayerCamera::ProcessStateTransition  // src: GUESS (confidence: medium) (loops over camera states calling TESCamera::SetState, then sends the "HorseMode" HUD message and upd)
// sub_1408f9bb0: camera state transition handler for HorseMode / third-person camera states
void PlayerCamera::ProcessStateTransition() {
    SKD_FN(1408f9bb0);
    PlayerCamera* self = this;
    char* state118 = (char*)self->cameraStates[12];  // src: GUESS (medium) current candidate state
    unsigned long long slotIdx = 0xA;  // src: GUESS (medium) index into cameraStates
    if ((char*)self->currentState == state118 || SmallArrayContains((char*)self, state118)) {
        slotIdx = 0xC;
    }

    char* targetState = *(char**)((char*)self + slotIdx * 8 + 0xB8);  // src: GUESS (medium) cameraStates[slotIdx]
    if (SmallArrayContains((char*)self, targetState)) {
        for (;;) {
            TESCameraState* cur = self->currentState;  // src: GUESS (high) currentState
            if ((char*)cur == (char*)self->cameraStates[1]) {
                char* prev = (char*)self->PopState();  // src: GUESS (medium) previous state
                self->SetState((TESCameraState*)prev);
                *(unsigned int*)&self->idleTimer = 0;
            } else if ((char*)cur == (char*)self->cameraStates[7]) {
                char* prev = (char*)self->PopState();  // src: GUESS (medium) previous state
                self->SetState((TESCameraState*)prev);
                *(char*)&(PlayerCamera_pInstance)->allowAutoVanityMode = (bDisableAutoVanityMode_Camera == 0);
            } else {
                if (slotIdx != 0xC) {
                    break;
                }
                if ((char*)cur == (char*)self->cameraStates[8]) {
                    self->StopAnimatedMode();
                } else if ((char*)cur == (char*)self->cameraStates[6]) {
                    char* prev = (char*)self->PopState();  // src: GUESS (medium) previous state
                    self->SetState((TESCameraState*)prev);
                } else {
                    break;
                }
            }
        }
    }

    TESCameraState* cur = self->currentState;  // src: GUESS (high) currentState
    if ((char*)cur == (char*)self->cameraStates[10] || (char*)cur == (char*)self->cameraStates[12]) {
        SmartPtr sp((RefObj*)self->PopState());  // src: GUESS (medium) holds a ref-counted object
        PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium) player reference
        if (player) {
            unsigned handle;  // src: GUESS (medium) new camera target handle
            if ((player->_refCount & 0x3FF) != 0) {
                unsigned tmpHandle;  // src: GUESS (low) out-param of sub_14017e4b0
                BSPointerHandleManager_GetHandle(&tmpHandle, (long long)player);
                handle = tmpHandle;
            } else {
                handle = BSUntypedPointerHandle_16_10_hNull;
            }
            self->cameraTarget = handle;  // cameraTarget
            player = g_pPlayer;
        }

        Struct_1408f9bb0_nextState* nextState = (Struct_1408f9bb0_nextState*)self->cameraStates[9];  // src: GUESS (medium) next state
        if ((char*)sp.p == (char*)nextState) {
            nextState->yawOffset = fHorseDismountYawCorrection_Camera;
            nextState->unkD8 = 0;
            player = g_pPlayer;
        }

        if ((player->actorState1.lifeState & 0xE000000) == 0) {
            PlayerCameraTransitionState* stateE8 = (PlayerCameraTransitionState*)self->cameraStates[6];  // src: GUESS (medium) state at 0xE8 [retyped stateE8 -> PlayerCameraTransitionState: GUESS (confidence: medium), read off the code]
            PlayerCameraTransitionState_SetTargets((char*)stateE8, (char**)&self->currentState, (char**)&sp.p, iHorseTransitionMillis_Camera, 0);
            nextState = (Struct_1408f9bb0_nextState*)stateE8;
        }

        self->SetState((TESCameraState*)nextState);
        SendHUDMessage_PopHUDMode("HorseMode");

        char* slotObj = *(char**)((char*)self + slotIdx * 8 + 0xB8);  // src: GUESS (medium) cameraStates[slotIdx]
        unsigned h = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) handle argument
        (*(void (**)(char*, unsigned*))(*(char**)slotObj + 0x48))(slotObj, &h);
    }
}

// sub_1408f9e40  name: PlayerCamera::StartBleedoutMode  // src: LE_MAP (?StartBleedoutMode@PlayerCamera@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f9e40 -- a=this->+0x28; if a != this->+0xe8 and a != this->+0x110 (=b): if a == this->+0xf0 -> tail sub_1408fc200(this+0x40,b); else sub_1408fc730(this+0x40,this+0x28); sub_140558f90(this,b).
void PlayerCamera::StartBleedoutMode() {
    SKD_FN(1408f9e40);
    TESCameraState* current = this->currentState;  // src: GUESS (medium) value at +0x28 is the active entry
    if ((char*)current != (char*)this->cameraStates[6]) {  // sentinel check against +0xe8
        TESCameraState* target = this->cameraStates[11];  // src: GUESS (medium) value at +0x110 used as the target
        if ((char*)current != (char*)target) {
            if ((char*)current == (char*)this->cameraStates[7]) {  // entry matches +0xf0, takes the tail path
                BSTArray_Add_fc200((unsigned*)&this->tempReturnStates, (char*)target);
                return;
            }
            PlayerCamera_AddCameraStateRef((unsigned*)&this->tempReturnStates, (s64*)&this->currentState);
            this->SetState(target);
        }
    }
}

// sub_1408fa1e0  name: PlayerCharacter::TryQueueFeedTarget  // src: GUESS (confidence: low) (called from InitiateVampireFeedPackage; checks a capacity of 9, then pushes an item into a small arr)
// sub_1408fa1e0: guarded state-update helper; calls fd920/fc200/fc730/558f90 and sets flag byte +0x165.
char PlayerCamera::TryQueueFeedTarget(char* unusedArg /* src: GUESS (low) */, bool unusedFlag /* src: GUESS (low) */) {
    SKD_FN(1408fa1e0);
    char isFull = 0;  // src: GUESS (medium)
    TESCameraState* container = this->currentState;  // src: GUESS (medium)
    // Queue capacity is 9; a full container blocks the push.
    if (container)
        isFull = container->id >= 9u;
    if (!isFull) {
        ThirdPersonState_InitTransition(this->cameraStates[9], 0, true);
        char* arr = (char*)&this->tempReturnStates;  // src: GUESS (medium)
        TESCameraState* item = this->cameraStates[9];  // src: GUESS (medium)
        if ((char*)this->currentState == (char*)this->cameraStates[7]) {
            // Container is at its tail; push the item directly.
            isFull = BSTArray_Add_fc200((unsigned*)arr, (char*)item);  // src: GUESS (low)
        } else {
            PlayerCamera_AddCameraStateRef((unsigned*)arr, (long long*)&this->currentState);
            this->SetState(item);
        }
        // Mark the queue as updated.
        this->isStatePopPending = 1;
    }
    return isFull;  // src: GUESS (low)
}

// sub_1408fa5d0  name: PlayerCamera::ApplyCameraCaster  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1408fa5d0: updates camera collision/target position and water/cell transition state
bool PlayerCamera::ApplyCameraCaster(float* cameraPos /* src: GUESS (low) */, bool allowFade /* src: GUESS (low) */) {
    SKD_FN(1408fa5d0);
    RefPtr cameraTargetRef;
    bool res = false;
    char* p1_raw = nullptr;
    if (BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->cameraTarget, &p1_raw)) {
        cameraTargetRef.p = p1_raw;
        TESCameraState* state = this->currentState;
        if ((char*)state != (char*)this->cameraStates[6]) {
            Vec3 pos2;
            float a2_x = cameraPos[0];
            pos2.x = a2_x;
            float a2_y = cameraPos[1];
            pos2.y = a2_y;
            float a2_z = cameraPos[2];
            pos2.z = a2_z;

            Vec3 pos1;
            pos1.x = NiPoint3_ZERO;
            pos1.y = g_HighProcessData_ctor_float;
            pos1.z = g_HighProcessData_ctor_float_2;

            char* hitRef = nullptr;  // src: GUESS (medium) (out-param of collision cast, compared to player later)
            TESObjectREFR* playerRef = (TESObjectREFR*)(cameraTargetRef.p);  // src: GUESS (medium) (camera target ref)

            Struct_14067d590* vatsState = (Struct_14067d590*)VATS_pInstance;
            if ((unsigned int)vatsState->mode != 0) {
                VATSCameraPlaybackState* vatsPlayback = vatsState->cameraShot;
                Struct_1408fa5d0_v13* vatsRoot;
                if (vatsPlayback && (vatsRoot = (Struct_1408fa5d0_v13*)vatsPlayback->unk88) != nullptr) {
                    NiObject* vatsNode = (NiObject*)vatsRoot->vatsNode;
                    if (!vatsNode)
                        goto LABEL_25;
                    Struct_1408fa5d0_rtti1* rtti1 = (Struct_1408fa5d0_rtti1*)vatsNode->GetRTTI();
                    bool isScaleNode = false;
                    while (rtti1) {
                        if ((char*)rtti1 == fBS2HkScaleSC) {
                            isScaleNode = true;
                            break;
                        }
                        rtti1 = rtti1->next;
                    }
                    Struct_1408fa5d0_v17* scaleHolder = (Struct_1408fa5d0_v17*)(isScaleNode ? (char*)vatsNode : nullptr);
                    if (!scaleHolder)
                        goto LABEL_25;
                    NiObject* holderObj = (NiObject*)scaleHolder->holderObj;
                    if (!holderObj)
                        goto LABEL_25;
                    Struct_1408fa5d0_rtti2* rtti2 = (Struct_1408fa5d0_rtti2*)holderObj->GetRTTI();
                    bool isRigidBody = false;
                    while (rtti2) {
                        if ((char*)rtti2 == bhkRigidBody_ms_RTTI) {
                            isRigidBody = true;
                            break;
                        }
                        rtti2 = rtti2->next;
                    }
                    char* rigidBodyPtr = isRigidBody ? (char*)holderObj : nullptr;
                    if (rigidBodyPtr) {
                        __m128 bounds[2];
                        ((bhkRigidBody*)rigidBodyPtr)->GetAabbWorldspace((void*)bounds);  // class: GUESS (confidence: medium) (read, not recorded)
                        __m128 center = _mm_mul_ps(_mm_add_ps(bounds[0], bounds[1]), hkQuadRealHalf);
                        float cx = _mm_cvtss_f32(center);
                        float scale = kFloat_69p99125;
                        pos1.x = cx * scale;
                        float cy = _mm_cvtss_f32(_mm_shuffle_ps(center, center, 0x55));
                        pos1.y = cy * scale;
                        float cz = _mm_cvtss_f32(_mm_shuffle_ps(center, center, 0xAA));
                        pos1.z = cz * scale;
                    } else {
                    LABEL_25:
                        pos1.x = vatsRoot->worldX;
                        pos1.y = vatsRoot->worldY;
                        pos1.z = vatsRoot->worldZ;
                    }
                } else {
                    pos1.x = a2_x;
                    pos1.y = a2_y;
                    pos1.z = a2_z;
                }
            } else {
                TESCameraState* bleedoutState = this->cameraStates[11];
                if ((char*)state == (char*)bleedoutState) {
                    BleedoutCameraState_GetTargetPos((char*)bleedoutState, &pos1.x);
                } else {
                    Struct_1408fa5d0_sB8* sB8 = (Struct_1408fa5d0_sB8*)this->cameraStates[0];
                    Struct_1408fa5d0_v24* anchorData;
                    if ((char*)state == (char*)sB8 && (anchorData = (Struct_1408fa5d0_v24*)sB8->anchorNode) != nullptr) {
                        pos1.x = anchorData->worldX;
                        pos1.y = anchorData->worldY;
                        pos1.z = anchorData->worldZ;
                    } else {
                        pos1.x = playerRef->data.location.x;
                        pos1.y = playerRef->data.location.y;
                        pos1.z = playerRef->data.location.z;
                        float dz = Actor_GetEyeLevel(playerRef);
                        pos1.z += dz;
                    }
                }
            }

            if (this->cameraCaster != nullptr) {
                TESObjectCELL* cell = playerRef->parentCell;  // src: GUESS (low)
                if (cell) {
                    bhkWorld* world = cell->GetbhkWorld();  // src: GUESS (low)
                    if (world) {
                        HitData hit;
                        hit.field_30 = 0;
                        float rad;
                        if ((char*)this->currentState == (char*)this->cameraStates[11] || ((Struct_1408fa5d0_DAT_1431a5720*)VATS_pInstance)->mode != 0)
                            rad = fCameraCasterBleedOutSize_Camera;
                        else
                            rad = fCameraCasterSize_Camera;
                        CameraCaster_Pick(this->cameraCaster, world, &pos1.x, &pos2.x, &hit, &hitRef, rad);  // src: GUESS (low)
                    }
                }
            }

            float cur_x = cameraPos[0];
            if (cur_x != pos2.x || pos2.y != cameraPos[1] || pos2.z != cameraPos[2]) {
                float pivotZ = pos1.z;
                float firstDeltaZ = pivotZ - cameraPos[2];
                float pivotY = pos1.y;
                float firstDeltaY = pivotY - cameraPos[1];
                float pivotX = pos1.x;
                float firstDeltaX = pivotX - cur_x;

                float cameraZ = pos2.z;
                float secondDeltaZ = pivotZ - cameraZ;
                float cameraY = pos2.y;
                float secondDeltaY = pivotY - cameraY;
                float cameraX = pos2.x;
                float secondDeltaX = pivotX - cameraX;

                float dist1_sq = firstDeltaX * firstDeltaX + firstDeltaY * firstDeltaY + firstDeltaZ * firstDeltaZ;
                float dist2_sq = secondDeltaX * secondDeltaX + secondDeltaY * secondDeltaY + secondDeltaZ * secondDeltaZ;
                if (dist2_sq < dist1_sq) {
                    float d2z = cameraZ - cameraPos[2];
                    float d2y = cameraY - cameraPos[1];
                    float d2x = cameraX - cur_x;
                    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dist1_sq)));
                    if (len > kFloat_1em6_copy2) {
                        float inv = kFloat_1_copy10 / len;
                        firstDeltaX *= inv;
                        firstDeltaY *= inv;
                        firstDeltaZ *= inv;
                    } else {
                        firstDeltaX = 0.0f;
                        firstDeltaY = 0.0f;
                        firstDeltaZ = 0.0f;
                    }
                    float dot = d2x * firstDeltaX + d2y * firstDeltaY + d2z * firstDeltaZ;
                    float nz = dot * firstDeltaZ + cameraPos[2];
                    float ny = dot * firstDeltaY + cameraPos[1];
                    cameraPos[0] = dot * firstDeltaX + cur_x;
                    cameraPos[1] = ny;
                    cameraPos[2] = nz;
                    res = true;
                }
            }

            float heightOffset = fCharControllerCheckHeightOffset_Camera;
            float keepOutRadius = fCameraCasterTargetSize_Camera;
            float characterHeight = Actor_GetHeight((void**)playerRef);
            if (CameraCaster_KeepOutOfCharacter(this->cameraCaster, playerRef, &pos2.x, keepOutRadius * kFloat_0p0142875, characterHeight - heightOffset)) {
                char* hitRefCopy = hitRef;
                if (!hitRef)
                    hitRefCopy = (char*)(g_pPlayer);
                hitRef = hitRefCopy;
            }

            RefPtr fadeRef;
            unsigned* h_slot = &this->objectFadeHandle;
            char* p2_raw = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(h_slot, &p2_raw);
            fadeRef.p = p2_raw;

            Struct_1408fa5d0_v46* fadePrevRef = (Struct_1408fa5d0_v46*)fadeRef.p;
            Struct_1408fa5d0_v47* fadeCurrentRef = (Struct_1408fa5d0_v47*)hitRef;
            if ((char*)fadePrevRef == (char*)fadeCurrentRef) {
                PlayerCamera* cameraInstance = PlayerCamera_pInstance;
                if ((char*)cameraInstance->currentState == (char*)cameraInstance->cameraStates[0] &&
                    (char*)fadeCurrentRef == ((char*)(g_pPlayer)) &&
                    ((AIProcess*)*(void**)&(g_pPlayer)->currentProcess)->GetFadeState() == 2) {
                    Actor_FadeIn((char*)(g_pPlayer));
                }
            } else {
                if (fadePrevRef) {
                    AIProcess* fadeProcess = (AIProcess*)fadePrevRef->fadeProcess;
                    if (fadeProcess) {
                        if (fadeProcess->GetFadeState() == 2)
                            Actor_FadeIn((char*)fadePrevRef);
                        fadeCurrentRef = (Struct_1408fa5d0_v47*)hitRef;
                    }
                }
                if (fadeCurrentRef && allowFade && ((AIProcess*)fadeCurrentRef->currentProcess)->GetFadeState() == 0) {
                    RefPtr mountRef;
                    char* p3_raw = nullptr;
                    if (!Actor_GetMountedBy(hitRef, &p3_raw) || (mountRef.p = p3_raw, p3_raw != (char*)(g_pPlayer))) {
                        mountRef.p = p3_raw;
                        Actor_FadeOut(hitRef);
                        unsigned new_h;
                        if (!hitRef || (((Struct_1408fa5d0_hitRef*)hitRef)->refCount & 0x3FF) == 0) {
                            new_h = BSUntypedPointerHandle_16_10_hNull;
                        } else {
                            unsigned tmp_h;
                            BSPointerHandleManager_GetHandle(&tmp_h, (long long)hitRef);
                            new_h = tmp_h;
                        }
                        *h_slot = new_h;
                    }
                } else {
                    *h_slot = BSUntypedPointerHandle_16_10_hNull;
                }
            }
        }
    }
    return res;
}

// sub_1408fb5a0  name: PlayerCamera::UpdateThirdPerson  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1408fb5a0: conditional lock-guarded check, then up to three virtual notifications on self's camera states.
__int64 PlayerCamera::UpdateThirdPerson(unsigned char arg /* src: GUESS (low) */) {
    SKD_FN(1408fb5a0);
    PlayerCharacter* sys = g_pPlayer;  // src: GUESS (low) -- global manager block
    if (!(sys->boolFlags & 2)) {
        bool shouldNotify;  // src: GUESS (low)
        {
            // Hold the manager lock only while querying the subsystem.
            LockGuard lockGuard((unsigned*)&sys->extraList._lock);  // src: GUESS (high)
            shouldNotify = BaseExtraList_HasExtra((char*)&sys->extraList, 0xA9u);
        }
        if (shouldNotify) {
            TESCameraState* state = this->cameraStates[10];  // src: GUESS (medium)
            if (state)
                ((void (*)(void*, unsigned int))(*(const ThirdPersonState_vtbl**)state)->ProcessWeaponDrawnChange)(state, arg);
        }
        sys = g_pPlayer;
    }
    // sub_1406abb10 is Actor::IsOnFlyingMount per the known-name list; called here with the manager block.
    bool isOnMount = sys->IsOnMount();  // src: GUESS (medium)
    __int64 result = isOnMount;  // src: GUESS (medium)
    if (isOnMount) {
        TESCameraState* mountState = this->cameraStates[12];  // src: GUESS (low)
        if (mountState)
            result = ((long long (*)(void*, unsigned int))(*(const ThirdPersonState_vtbl**)mountState)->ProcessWeaponDrawnChange)(mountState, arg);
    }
    TESCameraState* lastState = this->cameraStates[9];  // src: GUESS (low)
    if (lastState)
        return ((long long (*)(void*, unsigned int))(*(const ThirdPersonState_vtbl**)lastState)->ProcessWeaponDrawnChange)(lastState, arg);
    return result;
}

// sub_1408fc670  name: PlayerCamera::~PlayerCamera  // src: COMMONLIB (vtable slot 0x0: ~PlayerCamera() override)
// sub_1408fc670: call sub_1408f7b20(this); if (flag & 1) sub_1415a743c(this, 0x168); return this.
PlayerCamera* PlayerCamera::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408fc670);
    this->ReleaseMembers();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x168);
    return this;
}

// sub_1408fc920  name: PlayerCamera::PushState  // src: FO4_PDB (?PushState@PlayerCamera@@AEAAPEAVTESCameraState@@W4CameraStates@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: PlayerCamera::PushCameraState)
long long PlayerCamera::PushState(unsigned stateIndex /* src: GUESS (medium) */) {
    SKD_FN(1408fc920);
    TESCameraState* slotValue = this->cameraStates[stateIndex];  // src: COMMONLIB (PlayerCamera::cameraStates)
    if ((long long)this->currentState == (long long)this->cameraStates[7]) {
        BSTArray_Add_fc200((unsigned*)&this->tempReturnStates, (char*)slotValue);  // src: GUESS (low)
    } else {
        PlayerCamera_AddCameraStateRef((unsigned*)&this->tempReturnStates, (long long*)&this->currentState);
        this->SetState(slotValue);  // src: GUESS (low)
    }
    return (long long)slotValue;  // src: GUESS (low)
}

// sub_1408f8ff0  name: PlayerCamera::QFreeRotationMode  // src: FO4_PDB (order: between 1408f8680 and 1408f9330; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 53, here 50)
bool PlayerCamera::QFreeRotationMode() {
    SKD_FN(1408f8ff0);
    TESCamera* self = this;
    TESCameraState* state = self->currentState;  // src: GUESS (low)
    bool stateAboveEight = false;  // src: GUESS (medium)
    if (state) stateAboveEight = state->id >= 9;
    _ReadWriteBarrier();  // keeps the state read ordered before the vtbl call
    if (stateAboveEight) {
        if (((ThirdPersonState*)state)->GetFreeRotationMode()) return true;
    }
    return false;
}

// sub_1408f9070  name: PlayerCamera::ModFreeRotation  // src: FO4_PDB (order: between 1408f8680 and 1408f9330; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 100, here 104)
// sub_1408f9070: if this->obj (+0x28) has type field >= 9 and vcall[0x60] returns true, add a2[0]/a2[1] into obj+0xD4/+0xD8; returns obj or 0.
long long PlayerCamera::ModFreeRotation(float* delta /* src: GUESS (medium) */) {
    SKD_FN(1408f9070);
    TESCamera* camera /* src: GUESS (high) */ = this;
    TESCameraState* state = camera->currentState;  // src: GUESS (medium) TESCameraState, no full layout available
    long long result = 0;  // src: GUESS (medium) returned state or null
    if (state && state->id >= 9) {
        char isReady = (*(char (**)(void*))(*(char**)state + 0x60))(state);  // src: GUESS (low) virtual gate result
        if (isReady) {
            // re-read: the virtual call may have replaced the current state
            Struct_1408f9070_target* target = (Struct_1408f9070_target*)camera->currentState;  // src: GUESS (low) re-read of the same pointer
            target->freeRotationX = delta[0] + target->freeRotationX;
            target->freeRotationY = delta[1] + target->freeRotationY;
            result = (long long)target;
        }
    }
    return result;
}

// sub_1408f9100  name: PlayerCamera::GetMountAwareCameraState  // src: GUESS (confidence: low) (picks one of two pointer slots by IsOnMount result, returns a sub-object at +0xD4)
// sub_1408f9100: returns *(i64*)(a1 + (sub_1406abb10(DAT_143230778, a2) ? 0x118 : 0x108)) + 0xD4
long long PlayerCamera::GetMountAwareCameraState(Actor* a2) {
    SKD_FN(1408f9100);
    bool onMount = g_pPlayer->IsOnMount();  // src: GUESS (high) (result of Actor::IsOnFlyingMount)
    u64 offset = onMount ? 0x118ULL : 0x108ULL;  // src: GUESS (medium) (selects one of two pointer slots)
    return *(long long*)((char*)this + offset) + 0xD4;  // byte offset, so cast to char* first
}

// sub_1408f94c0  name: PlayerCamera::StopIronSightsMode  // src: FO4_PDB (?StopIronSightsMode@PlayerCamera@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 6.4)
unsigned long long PlayerCamera::StopIronSightsMode() {
    SKD_FN(1408f94c0);
    TESCameraState* defaultState = this->cameraStates[4];  // src: GUESS (medium) state slot 4 used as the default
    if ((unsigned long long)this->currentState == (unsigned long long)defaultState) {
        TESCameraState* ctx = this->PopState();  // src: GUESS (low) helper result passed to SetState
        return ((unsigned long long (*)(char*, char*))TESCamera_SetState)((char*)this, (char*)ctx);
    }
    return (unsigned long long)defaultState;
}

// sub_1408f9a50  name: PlayerCamera::StopTweenMenuModeForced  // src: FO4_PDB (?StopTweenMenuModeForced@PlayerCamera@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 6.2)
// sub_1408f9a50: conditional refresh of self state; sets flag at g_1431a5478+0x160 from DAT_1420ba3f0
char PlayerCamera::StopTweenMenuModeForced() {
    SKD_FN(1408f9a50);
    // flag starts as the low byte of cameraStates[7]; overwritten below when the refresh path runs
    char flag = (unsigned long long)this->cameraStates[7];  // src: GUESS (low)
    if (this->currentState == this->cameraStates[7]) {
        TESCameraState* refreshKey = this->PopState();  // src: GUESS (low)
        this->SetState(refreshKey);
        flag = bDisableAutoVanityMode_Camera == 0;
        *(char*)&PlayerCamera_pInstance->allowAutoVanityMode = flag;
    }
    return flag;  // src: GUESS (low)
}

// sub_1408f8e70  name: PlayerCamera::Clear1stPersonCamera3D  // src: FO4_PDB (?Clear1stPersonCamera3D@PlayerCamera@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 2.1 above the next one)
// sub_1408f8e70 -- clear the two qwords at +0x58/+0x60 of the object at a1+0xb8 when it is non-null.
// asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x1408f5410: `xor eax,eax; mov [rcx+0x58],rax; mov [rcx+0x60],rax; ret`).
void PlayerCamera::Clear1stPersonCamera3D() {
    SKD_FN(1408f8e70);
    Struct_1408f8e70_sub* sub = (Struct_1408f8e70_sub*)*(char**)&this->cameraStates[0];  // src: GUESS (medium) sub-object pointer at +0xb8
    if (sub) {
        sub->unk58 = 0;
        sub->unk60 = 0;
    }
}

// sub_1408f9450  name: PlayerCamera::StartIronSightsMode  // src: FO4_PDB (?StartIronSightsMode@PlayerCamera@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 6.2)
// Updates or appends an entry in the sub-container at +0x40 when the tag at +0x3C matches DAT_143230774.
void PlayerCamera::StartIronSightsMode() {
    SKD_FN(1408f9450);
    Struct_1408f9450_self* self = (Struct_1408f9450_self*)this;
    if (self->cameraTarget == (*(unsigned int*)&hPlayer)) {
        char* cur = (char*)self->currentState;  // src: GUESS (medium) current entry at +0x28
        TESCameraState* target = (TESCameraState*)self->ironSightsState;  // src: GUESS (medium) target entry at +0xD8
        if (cur != (char*)target) {
            unsigned* arr = &self->tempReturnStates;  // src: GUESS (medium) sub-container at +0x40
            if (cur == (char*)self->unkF0) {
                // current entry equals the +0xF0 value: append/update via PushBack path
                ((unsigned int (*)(void* arr /* src: GUESS (low) */, void* item /* src: GUESS (low) */))BSTArray_Add_fc200)(arr, target);
            } else {
                ((unsigned int (*)(void* self /* src: GUESS (low) */, void* pp /* src: GUESS (low) */))PlayerCamera_AddCameraStateRef)(arr, &self->currentState);
                ((void (*)(TESCamera* self /* src: GUESS (low) */, TESCameraState* p /* src: GUESS (low) */))TESCamera_SetState)((TESCamera*)self, target);
            }
        }
    }
}

// sub_1408f9fd0  name: PlayerCamera::StartAnimatedMode  // src: LE_MAP (?StartAnimatedMode@PlayerCamera@@QAEXABVBSFixedStringCI@@_N@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: low) (named from their use)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail +0x145: mov rax,[rcx]; mov edx,1; call [rax].
// Reconstruct sub_1408f9fd0: looks up a handle by fixed string and transitions or updates the state at +0x28/+0xE8.
void PlayerCamera::StartAnimatedMode(void* const* boneName /* src: GUESS (low) */, bool instantMode /* src: GUESS (low) */) {
    SKD_FN(1408f9fd0);
    TESCameraState* cur = this->currentState;
    if ((char*)cur == (char*)this->cameraStates[6] || (char*)cur == (char*)this->cameraStates[3]) {
        return;
    }

    PlayerCharacter* mgr = g_pPlayer;
    NiAVObject* provider = mgr->Get3D1(0);
    char* target = provider
                       ? ((char* (*)(void*, const FixedStrTemp&))(*(const NiAVObject_vtbl**)provider)->GetObjectByName)(provider, FixedStrTemp(boneName))
                       : nullptr;

    if (!target) {
        return;
    }

    if (!instantMode) {
        Struct_1408f9fd0_v13* transitionState = (Struct_1408f9fd0_v13*)this->cameraStates[6];
        RefObj_1408f9fd0* thirdPersonState = (RefObj_1408f9fd0*)this->cameraStates[8];  // src: GUESS (confidence: high)
        ThirdPersonState_SetAnimatedBone((char*)thirdPersonState, target, 0);
        RefPtr_1408f9fd0 guard(thirdPersonState);
        PlayerCameraTransitionState_SetTargets((char*)transitionState, (char**)&this->currentState, (char**)&guard.p, iAnimatedTransitionMillis_Camera, 0);
        transitionState->unk3C = 0x100;
        ((TESCameraState*)thirdPersonState)->Begin();
        this->PushState(6);
        *(uint8_t*)&this->allowAutoVanityMode = 0;
    } else {
        TESCameraState* activeState = this->currentState;
        bool ok = false;
        if (activeState) {
            ok = activeState->id >= 9u;
        }
        if (ok) {
            ThirdPersonState_SetAnimatedBone((char*)activeState, target, 1);
        }
    }
}

// sub_1408fb1e0  name: PlayerCamera::GetAdjusted1stPersonFOV  // src: FO4_PDB (?GetAdjusted1stPersonFOV@PlayerCamera@@QEBAMXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 2.5 above the next one)
// sub_1408fb1e0: returns DAT_1420cf9f8 if qwords at +0x28 and +0xB8 match, else DAT_1420cf9e0.
float PlayerCamera::GetAdjusted1stPersonFOV() {
    SKD_FN(1408fb1e0);
    if ((const uint64_t)this->currentState == (const uint64_t)this->cameraStates[0])
        return fDefault1stPersonFOV_Display;
    return fDefaultWorldFOV_Display;
}

// sub_1408fb7d0  name: PlayerCamera::SaveGame  // src: LE_MAP (?SaveGame@PlayerCamera@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408fb7d0: serializes camera state and sub-states to BGSSaveGameBuffer
void PlayerCamera::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1408fb7d0);
    TESCameraState* savedCur = this->currentState;
    TESCameraState* savedC0 = this->cameraStates[1];
    bool wasF0 = false;
    bool wasC0 = false;
    TESCameraState* savedF0 = this->cameraStates[7];

    if (savedCur == savedC0 || savedCur == savedF0) {
        RefObj_1408fb7d0* popped1 = (RefObj_1408fb7d0*)this->PopState();
        AssignRef((RefObj_1408fb7d0**)&this->currentState, popped1);  // src: GUESS (confidence: low) (read off the code: member PlayerCamera)

        TESCameraState* cur = this->currentState;
        TESCameraState* c0 = this->cameraStates[1];
        TESCameraState* f0 = this->cameraStates[7];
        wasC0 = (cur == c0);
        wasF0 = (cur == f0);
        if (cur == c0 || cur == f0) {
            RefObj_1408fb7d0* popped2 = (RefObj_1408fb7d0*)this->PopState();
            AssignRef((RefObj_1408fb7d0**)&this->currentState, popped2);
        }
    }

    SaveDataEndian(buf, &this->allowAutoVanityMode, 1, 1, 0);
    SaveDataEndian(buf, &this->isWeapSheathed, 1, 1, 0);
    SaveDataEndian(buf, &this->worldFOV, 4, 4, 0);
    SaveDataEndian(buf, &this->firstPersonFOV, 4, 4, 0);

    CallVFunc30(this->cameraStates[0], buf);
    CallVFunc30(this->cameraStates[9], buf);
    CallVFunc30(this->cameraStates[1], buf);
    CallVFunc30(this->cameraStates[2], buf);
    CallVFunc30(this->cameraStates[3], buf);
    CallVFunc30(this->cameraStates[4], buf);
    CallVFunc30(this->cameraStates[5], buf);
    CallVFunc30(this->cameraStates[7], buf);
    CallVFunc30(this->cameraStates[10], buf);
    CallVFunc30(this->cameraStates[6], buf);
    CallVFunc30(this->cameraStates[11], buf);
    CallVFunc30(this->cameraStates[8], buf);
    CallVFunc30(this->cameraStates[12], buf);

    unsigned int curId = ((RefObj_1408fb7d0*)this->currentState)->id;
    SaveDataEndian(buf, &curId, 4, 4, 0);

    SmallArray* arr = (SmallArray*)&this->tempReturnStates.unk00;
    unsigned int count = arr->size;
    SaveDataEndian(buf, &count, 4, 4, 0);

    for (RefObj_1408fb7d0** it = arr->begin(); it != arr->end(); ++it) {
        curId = (*it)->id;
        SaveDataEndian(buf, &curId, 4, 4, 0);
    }

    SaveDataEndian(buf, &this->originalPitchToZero, 4, 4, 0);
    SaveDataEndian(buf, &this->originalPitch, 4, 4, 0);
    SaveDataEndian(buf, &this->zeroOutPitch, 1, 1, 0);

    RefObj_1408fb7d0* restore1 = nullptr;
    if (wasC0) {
        restore1 = (RefObj_1408fb7d0*)this->cameraStates[1];
    } else if (wasF0) {
        restore1 = (RefObj_1408fb7d0*)this->cameraStates[7];
    } else {
        goto check_second;
    }
    ((unsigned int (*)(void* self, void* pp))PlayerCamera_AddCameraStateRef)(&this->tempReturnStates, &this->currentState);
    AssignRef((RefObj_1408fb7d0**)&this->currentState, restore1);

check_second:
    RefObj_1408fb7d0* restore2 = nullptr;
    if (savedCur == savedC0) {
        restore2 = (RefObj_1408fb7d0*)this->cameraStates[1];
    } else if (savedCur == savedF0) {
        restore2 = (RefObj_1408fb7d0*)this->cameraStates[7];
    } else {
        return;
    }
    ((unsigned int (*)(void* self, void* pp))PlayerCamera_AddCameraStateRef)(&this->tempReturnStates, &this->currentState);
    AssignRef((RefObj_1408fb7d0**)&this->currentState, restore2);
}

// sub_1408fc120  name: PlayerCamera::GetTargetPosition  // src: GUESS (confidence: low) (reads pointer at +0xB8, copies vec3 at +0x48 or falls back to default constants; called from beam an)
// sub_1408fc120: copies a 3-float vector from *(this + 0xB8) + 0x48 (or default DAT_14331c458..460) into out
void* PlayerCamera::GetTargetPosition(void* out__p) {
    SKD_FN(1408fc120);
    Vec3_1408fc120* out = (Vec3_1408fc120*)out__p;
    const Struct_1408fc120_src* src = (Struct_1408fc120_src*)this->cameraStates[0];  // src: GUESS (medium)
    float defX = NiPoint3_ZERO;  // src: GUESS (medium)
    float defY = g_HighProcessData_ctor_float;  // src: GUESS (medium)
    *(float*)&out->x = defX;
    float defZ = g_HighProcessData_ctor_float_2;  // src: GUESS (medium)
    *(float*)&out->y = defY;
    *(float*)&out->z = defZ;
    // Default vector is written first; a valid source overrides it below.
    if (src) {
        *out = *(const Vec3_1408fc120*)src->position;
    }
    return out;
}

// sub_1408f8eb0  name: PlayerCamera::SetSittingRotation  // src: FO4_PDB (PlayerCamera::SetSittingRotation; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
void PlayerCamera::SetSittingRotation(float b) {
    SKD_FN(1408f8eb0);
    char* a = (char*)this;
    char* cameraNode = *(char**)(a + 0xb8);
    if ((unsigned long long)(unsigned long long)(cameraNode) == 0) {
        return;
    }
    *(float*)(cameraNode + 0x68) = b;
    return;
}
