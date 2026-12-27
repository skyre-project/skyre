// UI3DSceneManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI3DSceneManager.h
#include "types/Struct_14098b180.h"
#include "types/NiNode.h"
#include <windows.h>
#include <intrin.h>
#include "types/UI3DSceneManager.h"
#include "types/BSFadeNode.h"
#include "types/NiAVObject.h"
#include "types/NiCamera.h"
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include "types/BSCullingProcess.h"
#include "types/NiRefObject.h"
#include <stdint.h>

namespace {
}

namespace {
// Struct_14098aae0_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098aae0_guard {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_14098aae0_guard) == 0x8, "Struct_14098aae0_guard layout");
}

extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
namespace {
struct LockScope {
    void* p;  // src: GUESS (low) lock record pointer filled by BSAutoLock
    ~LockScope() {}
};
}
struct NiUpdateData;
extern "C" void sub_141516f70(char* a);
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
namespace {
struct ZeroPair {
    float f;
    int i;
};
}
struct Rec {
    float v[2];
    float x;
    float y;
    float a;
    float b;
    char flag;
};
extern "C" float crt_tanf(float x);  // 1415a9942
extern "C" void NiFrustum_ctor_f89d0(Rec* a, void* b);  // 140ef89d0
extern "C" long long NiCamera_SetViewFrustum(char* a, Rec* b);  // 140eefae0
extern "C" float DAT_1420bbe30;
extern "C" float DAT_1420bbe18;
extern "C" float DAT_1419843f0;
extern "C" float DAT_14182d624;
extern "C" unsigned int DAT_1433363c4;
extern "C" unsigned int DAT_1433363c8;
namespace {
// Struct_140989240_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140989240_child {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140989240_child) == 0x30, "Struct_140989240_child layout");
}
namespace {
// Struct_140989240_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140989240_slot {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140989240_slot) == 0x38, "Struct_140989240_slot layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0
extern "C" void sub_14098c3a0(void* p);
extern "C" long long MenuLight_DeleteChildren(void* p);  // 14098c240
extern "C" long long MenuLight_ClearLights(void* p);  // 14098bf90
extern "C" void operator_delete_sized(void* p, unsigned long long);  // 1415a743c
extern "C" UI3DSceneManager* DAT_143230a00;
namespace {
// ref-counted release: strong count at +8, scalar-deleting vfunc at slot 1
__forceinline void RelRef(volatile long* o /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd(o + 2, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
}
}
struct NiAVObject;
namespace {
// Struct_14098ac60_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098ac60_guard {
    unsigned int unk00;                 // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_14098ac60_guard) == 0x8, "Struct_14098ac60_guard layout");
}
namespace {
// Struct_14098afe0_camera: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098afe0_camera {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48
    unsigned char unk58[0x10];          // 58
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_14098afe0_camera) == 0x78, "Struct_14098afe0_camera layout");
}
namespace {
// Struct_14098afe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098afe0_self {
    unsigned char _pad_0[0xC8];
    float unkC8;                           // C8
    float unkCC;                           // CC
    float unkD0;                           // D0
    unsigned char unkD4[0x8];              // D4
    unsigned char unkDC[0x8];              // DC
    unsigned char unkE4[0x8];              // E4
    unsigned char unkEC[0x8];              // EC
    unsigned int unkF4;                    // F4
    unsigned char lastCameraFrustum[0x1];  // F8 only its address is used: extent unknown  // src: FO4_PDB (confidence: medium) (UI3DSceneManager::kLastCameraFrustum)
};
static_assert(sizeof(Struct_14098afe0_self) == 0xFC, "Struct_14098afe0_self layout");
}
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
namespace {
struct FloatInt {
    float f;
    int i;
};
}
extern "C" long long NiCamera_WindowPointToRay(NiCamera*, int, int, long long, long long, float, float);  // 140ef0050
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct ArrayB0 {
    RefObj** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct FunctorGuard {
    void* vtbl;
    void* self;
    ~FunctorGuard() {}
};
}
namespace {
// Struct_14098b3f0_itemHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098b3f0_itemHandle {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14098b3f0_itemHandle) == 0x8, "Struct_14098b3f0_itemHandle layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {
typedef void (*VDel)(char*);
inline void release(char* obj /* src: GUESS (medium) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
        ((VDel)(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
}
}

namespace {
// holds a BSSpinLock for the scope; the unlock is inlined at the end of it
struct SceneSpinLockGuard {
    Struct_14098aae0_guard* lock;
    SceneSpinLockGuard(void* target) { ((void (*)(void*, void*))BSAutoLock_BSSpinLock_ctor)(this, target); }
    ~SceneSpinLockGuard() {
        Struct_14098aae0_guard* owner = lock;
        if (owner) {
            _mm_lfence();
            if ((unsigned long)owner->unk00 == GetCurrentThreadId()) {
                if (owner->unk04 == 1) {
                    owner->unk00 = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&owner->unk04, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&owner->unk04);
                }
            }
        }
    }
};
}

// sub_14098aae0  name: UI3DSceneManager::AttachChild  // src: COMMONLIB (CommonLibSSE-po3)
// Recursive owner-thread lock at a1+0x28 wrapping a virtual dispatch on a1->sub[a3-1].
// body: MUDCRAB (skyrim/interface/UI3DSceneManager_98aae0.cpp)
void UI3DSceneManager::AttachChild(NiAVObject* child /* src: GUESS (low) */, int slot /* src: GUESS (medium) */) {
    SKD_FN(14098aae0);
    SceneSpinLockGuard guard(&this->lock);
    if ((unsigned)(slot - 1) <= 6)
        this->menuObjects[slot]->AttachChild(child, true);
}

// sub_14098abb0  name: UI3DSceneManager::DetachChild  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14098abb0: call-with-recursive-lock helper; invokes vtable slot 0x1c0 on a->[idx*8+0x38] under owner-thread lock.
unsigned int UI3DSceneManager::DetachChild(BSFadeNode* child /* src: GUESS (medium) */) {
    SKD_FN(14098abb0);
    LockScope lockScope;  // src: GUESS (medium) RAII guard for the spin lock
    int idx = this->currentlightScheme;  // src: GUESS (medium) index into menuObjects
    BSAutoLock_BSSpinLock_ctor((void**)&lockScope, (volatile unsigned long*)&this->lock);
    sub_141516f70((char*)child);
    unsigned int result = idx - 1;  // src: GUESS (medium) return value, defaults to idx-1
    if ((unsigned int)(idx - 1) <= 6) {
        NiNode* obj = ((NiNode**)this->menuObjects)[(__int64)idx];  // src: GUESS (medium) menu object at idx [retyped obj -> NiNode: GUESS (confidence: medium), read off the code]
        result = ((unsigned int (*)(void*, char*))(*(NiNode_vtbl**)obj)->DetachChild2)(obj, (char*)child);
    }
    Struct_14098aae0_guard* lockRec = (Struct_14098aae0_guard*)lockScope.p;  // src: GUESS (medium) lock record, owner thread id at +0
    if (lockRec) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if ((DWORD)lockRec->unk00 == result) {
            if ((DWORD)lockRec->unk04 == 1) {
                lockRec->unk00 = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&lockRec->unk04, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockRec->unk04);
            }
        }
    }
    return result;
}

// sub_14098b0d0  name: UI3DSceneManager::SetCameraPosition  // src: FO4_PDB (order: between 1409894d0 and 14098b1d0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 70, here 62)
// sets a 3-float/int vector on the child object at +0x20 then calls update with zeroed pair
void UI3DSceneManager::SetCameraPosition(int* rotation /* src: GUESS (medium) */) {
    SKD_FN(14098b0d0);
    NiCamera* camera = this->camera;  // NiCamera body; NiCamera layout not in the shown headers
    if (camera) {
        *(int*)&camera->local.translate.x = rotation[0];
        *(int*)&camera->local.translate.y = rotation[1];
        *(int*)&camera->local.translate.z = rotation[2];
        float zeroPair[2];  // src: GUESS (low)
        zeroPair[0] = 0.0f;
        *(int*)&zeroPair[1] = 0;
        // NiAVObject::Update on the camera with a zeroed pair
        NiAVObject_Update(camera, (NiUpdateData*)zeroPair);
    }
}

// sub_14098b180  name: UI3DSceneManager::SetCameraRotate  // src: COMMONLIB (CommonLibSSE-po3)
// Copies a 0x2C-byte record from a2 into *(a1+0x20) and calls sub_140ee0930 with a zeroed {float,int} temp.
void UI3DSceneManager::SetCameraRotate(Struct_14098b180* record /* src: GUESS (medium) */) {
    SKD_FN(14098b180);
    NiCamera* cam = this->camera;  // src: GUESS (medium) camera bytes, written as raw offsets
    if (cam) {
        _mm_storeu_ps((float*)&cam->local, _mm_loadu_ps((const float*)record));
        _mm_storeu_ps(&cam->local.rotate.entry[1][1], _mm_loadu_ps((const float*)&record->unk10));
        *(int*)&cam->local.rotate.entry[2][2] = record->unk20;
        ZeroPair zero;  // src: GUESS (medium) zeroed argument for sub_140ee0930
        zero.f = 0.0f;
        zero.i = 0;
        // camera is reloaded from this: the byte stores above may alias the field
        NiAVObject_Update(this->camera, (NiUpdateData*)&zero);
    }
}

// sub_14098b1d0  name: UI3DSceneManager::SetCameraFOV  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14098b1d0: if obj->+0x20 is set, rebuild a frustum-style 2-vector record from tanf(a2*k) and dispatch to sub_140eefae0.
// locals: src: GUESS (confidence: medium) (named from their use)
long long UI3DSceneManager::SetCameraFOV(float fov /* src: GUESS (medium) */) {
    SKD_FN(14098b1d0);
    if (this->camera) {
        Rec r;
        NiFrustum_ctor_f89d0(&r, 0);
        NiCamera* camera = this->camera;
        r.b = fUICameraFarDistance_Interface;
        r.a = fUICameraNearDistance_Interface;
        camera->maxFarNearRatio = fUICameraFarDistance_Interface / fUICameraNearDistance_Interface;
        float halfWidth = crt_tanf(fov * kFloat_0p002617994);
        r.flag = 0;
        r.v[1] = halfWidth * kFloat_0p75;
        r.v[0] = -(halfWidth * kFloat_0p75);
        r.x = (float)((float)g_BSGraphics_Renderer_Init_07b70_int_34 / (float)g_BSGraphics_Renderer_Init_07b70_int_33) * halfWidth * kFloat_0p75;
        r.y = -r.x;
        return NiCamera_SetViewFrustum((char*)camera, &r);
    }
    return 0;
}

// sub_140989240  name: UI3DSceneManager::~UI3DSceneManager  // src: FO4_PDB (??1UI3DSceneManager@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 10.4)
// sub_140989240 -- destructor body: releases the 8 slot objects held in the array at this+0x78
// (each slot's child at +0x30, then the slot itself, via ref-counted release at +0x28), drops the
// ref-counted members at +0x20/+0x10/+0x18, deletes the owner at +0x30 and +8, tears down the two
// arrays at +0x98 and +0x78, does a final ref release of +0x20/+0x18/+0x10 and clears DAT_143230a00.
void UI3DSceneManager::Destruct_140989240() {
    SKD_FN(140989240);
    unsigned count = this->currentlightScheme;  // src: GUESS (medium)
    if (count) {
        void* last = ((void**)this->menuLights.data)[count];  // src: GUESS (medium)
        if (last) MenuLight_ClearLights(last);
    }
    unsigned long long byteOff = 0;  // src: GUESS (medium)
    long remaining = 8;  // src: GUESS (high)
    do {
        Struct_140989240_slot* slot = (Struct_140989240_slot*)*(char**)(byteOff + (char*)this->menuLights.data);  // src: GUESS (medium)
        if (slot) {
            if (slot->unk30) {
                MenuLight_DeleteChildren(slot->unk30);
                Struct_140989240_child* child = (Struct_140989240_child*)slot->unk30;  // src: GUESS (medium)
                if (child) {
                    volatile long* childRef = (volatile long*)child->unk28;  // src: GUESS (medium)
                    if (childRef) RelRef(childRef);
                    operator_delete_sized(child, 0x38);
                }
            }
            slot->unk30 = 0;
        }
        char* slots = (char*)this->menuLights.data;  // src: GUESS (medium)
        Struct_140989240_child* slotObj = (Struct_140989240_child*)*(char**)(byteOff + slots);  // src: GUESS (medium)
        if (slotObj) {
            volatile long* objRef = (volatile long*)slotObj->unk28;  // src: GUESS (medium)
            if (objRef) RelRef(objRef);
            operator_delete_sized(slotObj, 0x38);
            slots = (char*)this->menuLights.data;
        }
        *(void**)(byteOff + slots) = 0;
        byteOff += 8;
        --remaining;
    } while (remaining);

    volatile long* ref20 = (volatile long*)this->camera;  // src: GUESS (medium)
    if (ref20) {
        this->camera = 0;
        RelRef(ref20);
    }
    char** owner30 = (char**)this->shadowSceneNode;  // src: GUESS (medium)
    if (owner30) ((PolymorphicObject*)owner30)->DeletingDtor(1);
    this->shadowSceneNode = 0;
    volatile long* ref10 = (volatile long*)this->shaderAccumulator;  // src: GUESS (medium)
    if (ref10) {
        this->shaderAccumulator = 0;
        RelRef(ref10);
    }
    volatile long* ref18 = (volatile long*)this->sp3dInterfaceAccum;  // src: GUESS (medium)
    if (ref18) {
        this->sp3dInterfaceAccum = 0;
        RelRef(ref18);
    }
    BSCullingProcess* owner8 = this->cullingProcess;  // src: GUESS (medium)
    if (owner8) ((void (*)(void*, long long))(*(const BSCullingProcess_vtbl**)owner8)->__vecDelDtor)(owner8, 1);
    sub_14098c3a0(&this->imageSpaceMods);
    if (this->lightSchemes.data) {
        BSTArrayHeapAllocator_Deallocate(&this->lightSchemes);
        this->lightSchemes.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->lightSchemes.size);
    BSTArrayHeapAllocator_dtor(&this->lightSchemes);
    if (this->menuLights.data) {
        BSTArrayHeapAllocator_Deallocate(&this->menuLights);
        this->menuLights.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->menuLights.size);
    BSTArrayHeapAllocator_dtor(&this->menuLights);
    ref20 = (volatile long*)this->camera;
    if (ref20) RelRef(ref20);
    ref18 = (volatile long*)this->sp3dInterfaceAccum;
    if (ref18) RelRef(ref18);
    ref10 = (volatile long*)this->shaderAccumulator;
    if (ref10) RelRef(ref10);
    UI3DSceneManager_pInstance = 0;
}

namespace {
// holds a BSSpinLock for the scope; the unlock is inlined at the end of it
struct SceneSpinLockGuard {
    Struct_14098ac60_guard* lock;
    SceneSpinLockGuard(void* target) { ((void (*)(void*, void*))BSAutoLock_BSSpinLock_ctor)(this, target); }
    ~SceneSpinLockGuard() {
        Struct_14098ac60_guard* owner = lock;
        if (owner) {
            _mm_lfence();
            if ((unsigned long)owner->unk00 == GetCurrentThreadId()) {
                if (owner->unk04 == 1) {
                    owner->unk00 = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&owner->unk04, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&owner->unk04);
                }
            }
        }
    }
};
}

// sub_14098ac60  name: UI3DSceneManager::DetachChild  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; UI3DSceneManager::DetachChild: takes a node out of the scene with the given number under the lock; the inventory's 3D item is removed with it)
// Calls a guard-acquire helper, dispatches a vtable call on a[a3], then releases a recursive thread-owned lock.
// body: MUDCRAB (skyrim/interface/UI3DSceneManager_98ac60.cpp)
void UI3DSceneManager::DetachChild_14098ac60(NiNode* node /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */) {
    SKD_FN(14098ac60);
    SceneSpinLockGuard guard(&this->lock);
    ((void (*)(NiAVObject* a))sub_141516f70)(node);
    if ((unsigned)(slot - 1) <= 6) {
        // slot 1-7 selects menuObjects[slot]
        NiNode* obj = this->menuObjects[slot];
        ((void (*)(void*, void*))(*(const NiNode_vtbl**)(obj))->DetachChild2)(obj, node);
    }
}

// sub_14098afe0  name: UI3DSceneManager::RestoreCamera  // src: FO4_PDB (order: between 1409894d0 and 14098b1d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 340, here 229)
// sub_14098afe0: copy a1 fields into *(a1+0x20), call helpers, reset a1 defaults, call sub_140ee0930.
void UI3DSceneManager::RestoreCamera() {
    SKD_FN(14098afe0);
    Struct_14098afe0_self* self /* src: GUESS (high) */ = (Struct_14098afe0_self*)this;
    UI3DSceneManager* const mgr = (UI3DSceneManager*)self;  // src: GUESS (high)
    NiCamera* camera = mgr->camera;  // src: GUESS (medium)
    if (camera) {
        camera->local.translate.x = self->unkC8;
        camera->local.translate.y = self->unkCC;
        camera->local.translate.z = self->unkD0;
        _mm_storeu_si128((__m128i*)&(*(unsigned char(*)[16])(&camera->local.rotate.entry[0])), _mm_loadu_si128((const __m128i*)&self->unkD4));
        _mm_storeu_si128((__m128i*)&(*(unsigned char(*)[16])(&camera->local.rotate.entry[1][1])), _mm_loadu_si128((const __m128i*)&self->unkE4));
        *(unsigned int*)&camera->local.rotate.entry[2][2] = self->unkF4;
        ((void (*)(void* self, void* arg))NiCamera_SetViewFrustum)(camera, &self->lastCameraFrustum);
        self->unkC8 = *(float*)NiPoint3_ZERO;
        self->unkCC = *(float*)g_HighProcessData_ctor_float;
        self->unkD0 = *(float*)g_HighProcessData_ctor_float_2;
        *(unsigned long long*)&self->unkD4 = 0x3f800000ULL;
        (*(unsigned long long*)&self->unkDC) = 0;
        *(unsigned long long*)&self->unkE4 = 0x3f800000ULL;
        (*(unsigned long long*)&self->unkEC) = 0;
        self->unkF4 = 0x3f800000u;
        FloatInt loc;  // src: GUESS (low)
        loc.f = 0.0f;
        loc.i = 0;
        NiAVObject_Update(camera, (NiUpdateData*)&loc);
    }
}

// sub_14098b2c0  name: UI3DSceneManager::GetRayFromScreenPoint  // src: LE_MAP (?GetRayFromScreenPoint@UI3DSceneManager@@QAEXAAVNiPoint3@@0AAVNiPoint2@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14098b2c0: forwards (a1->+0x20, (int)a4[0], (int)a4[1], a3, a2, (float)DAT_c4, (float)DAT_c8) to sub_140ef0050
long long UI3DSceneManager::GetRayFromScreenPoint(long long rayDirOut /* src: GUESS (low) */, long long rayOriginOut /* src: GUESS (low) */, float* windowPoint /* src: GUESS (medium) */) {
    SKD_FN(14098b2c0);
    return NiCamera_WindowPointToRay(this->camera, (int)windowPoint[0], (int)windowPoint[1], rayOriginOut, rayDirOut, (float)g_BSGraphics_Renderer_Init_07b70_int_33, (float)g_BSGraphics_Renderer_Init_07b70_int_34);
}

// sub_14098b320  name: UI3DSceneManager::AddImageSpaceMod  // src: LE_MAP (?AddImageSpaceMod@UI3DSceneManager@@QAEXAAV?$NiPointer@VImageSpaceModifierInstance@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 4.8 above the next one)
// Appends a unique refcounted pointer to the BSTArray at +0xB0.
void UI3DSceneManager::AddImageSpaceMod(void* valueSlot__p) {
    SKD_FN(14098b320);
    RefObj** valueSlot /* src: GUESS (high) */ = (RefObj**)valueSlot__p;
    RefObj* ref = *valueSlot;  // src: GUESS (medium) (value being appended)
    if (!ref) {
        return;
    }

    ArrayB0* arr = (ArrayB0*)&this->imageSpaceMods;  // src: GUESS (medium) (array at +0xB0)
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) (index of a duplicate or new slot)
    unsigned n = arr->size;  // src: GUESS (medium) (element count)
    unsigned i = 0;  // src: GUESS (medium) (scan index)
    if (n != 0) {
        // Bail out if the pointer is already present in the array.
        do {
            if (idx != 0xFFFFFFFFu) {
                return;
            }
            idx = i;
            if (arr->data[i] != ref) {
                idx = 0xFFFFFFFFu;
            }
            ++i;
        } while (i < n);
        if (idx != 0xFFFFFFFFu) {
            return;
        }
    }

    FunctorGuard functor{vtbl_1417e16e8, arr};  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
    unsigned newIdx = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->cap, 8);  // src: GUESS (medium) (slot index returned by ReserveSlot)
    if (newIdx != 0xFFFFFFFFu) {
        RefObj** slot = &arr->data[newIdx];  // src: GUESS (medium) (newly reserved element)
        *slot = *valueSlot;
        RefObj* held = *valueSlot;  // src: GUESS (low) (second reload of the same value)
        if (held) {
            _InterlockedIncrement(&held->refCount);
        }
        *slot = held;
    }
}

// sub_14098b3f0  name: UI3DSceneManager::PopLightScheme  // src: LE_MAP (?PopLightScheme@UI3DSceneManager@@QAEXW4INTERFACE_LIGHT_SCHEME@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 3.3)
// Written from the retail asm (gaps6, 2026-11-22). Finds the first slot holding the pointer; with one element left it
// releases every element (vfunc +8) and zeroes the count, else releases the slot and closes the gap (sub_140ce0980).
void UI3DSceneManager::PopLightScheme_14098b3f0(void* itemHandle__p) {
    SKD_FN(14098b3f0);
    Struct_14098b3f0_itemHandle* itemHandle /* src: GUESS (medium) */ = (Struct_14098b3f0_itemHandle*)itemHandle__p;
    char* item = (char*)itemHandle->unk00;  // src: GUESS (medium)
    if (!item)
        return;
    unsigned count = this->imageSpaceMods.size;  // src: GUESS (medium)
    unsigned found = 0xffffffffu;  // src: GUESS (medium)
    for (unsigned i = 0; i < count && found == 0xffffffffu; ++i)  // src: GUESS (high)
        found = (((char**)this->imageSpaceMods.data))[i] == item ? i : 0xffffffffu;
    if (found == 0xffffffffu)
        return;
    if (count == 1) {
        // Last element: release all entries and zero the count.
        char** data = (char**)this->imageSpaceMods.data;  // src: GUESS (medium)
        if (!data)
            return;
        u64 left = count;  // src: GUESS (medium)
        do {
            release(*data);
            ++data;
        } while (--left);
        this->imageSpaceMods.size = left;
        return;
    }
    release((((char**)this->imageSpaceMods.data))[found]);
    // Close the gap left by the removed slot.
    BSTArrayBase_MoveItems(&this->imageSpaceMods.size, this->imageSpaceMods.data, found, found + 1,
                           this->imageSpaceMods.size - found - 1, 8);
    this->imageSpaceMods.size += 0xffffffffu;
}
