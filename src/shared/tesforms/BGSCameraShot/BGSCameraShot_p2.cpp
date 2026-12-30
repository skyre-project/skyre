// BGSCameraShot: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCameraShot.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSCameraShot.cpp.
#include "ref_release.h"
#include "types/VATS.h"
#include "types/NiCamera.h"
#include "types/NiObject.h"
#include "types/Struct_1401aadc0.h"
#include "types/Struct_140152b50.h"
#include "types/BSAudioManager.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/BGSCameraShot.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/NiObjectNET.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/NiAVObject.h"
#include "types/Struct_1402da3d0.h"
#include "types/BGSCameraShotTarget.h"
#include "types/BSSceneGraph.h"
#include "types/SceneGraph.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403189e0_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1403189e0_a0 {
    unsigned char _pad_0[0x20];
    void* modelVtable;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x20];
    void* imageSpaceVtable;  // 48  src: GUESS (low)
};
}

namespace {
// Struct_140318f20_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140318f20_v8 {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_140318f20_v8) == 0xC, "Struct_140318f20_v8 layout");
}

namespace {
// Struct_1403189e0_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403189e0_DAT_1431a5720 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_1403189e0_DAT_1431a5720) == 0x1C, "Struct_1403189e0_DAT_1431a5720 layout");
}

namespace {
// Struct_140318f20_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140318f20_entry {
    unsigned char _pad_0[0x28];
    Struct_140318f20_v8* modelNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140318f20_entry) == 0x30, "Struct_140318f20_entry layout");
}

namespace {
// Struct_140318f20_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140318f20_result {
    unsigned char _pad_0[0x98];
    unsigned char flags;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140318f20_result) == 0x99, "Struct_140318f20_result layout");
}

namespace {
// Struct_140318f20_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140318f20_v11 {
    unsigned char _pad_0[0x8];
    Struct_140318f20_v11* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140318f20_v11) == 0x10, "Struct_140318f20_v11 layout");
}

namespace {
// Struct_140318f20_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140318f20_v20 {
    unsigned char _pad_0[0x8];
    Struct_140318f20_v20* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140318f20_v20) == 0x10, "Struct_140318f20_v20 layout");
}

namespace {
struct Struct_140318f20_v23;
}
namespace {
// Struct_140318f20_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140318f20_v22 {
    unsigned char _pad_0[0x38];
    Struct_140318f20_v23* interpDataRef;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140318f20_v22) == 0x40, "Struct_140318f20_v22 layout");
}

namespace {
// Struct_140318f20_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140318f20_v23 {
    unsigned char _pad_0[0x10];
    unsigned short keyCount;  // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140318f20_v23) == 0x18, "Struct_140318f20_v23 layout");
}
extern "C" char DAT_14182d380[];
extern "C" char DAT_14182d560[];
extern "C" char DAT_14182d5a0[];
extern "C" char DAT_14182d5d0[];
extern "C" char DAT_1417df548[];
extern "C" char DAT_1431df561;
extern "C" char* DAT_1431a5720;
extern "C" int DAT_14219e55c;
extern "C" void TESModel_dtor_ea9e0(void** self /* src: GUESS (medium) */);  // 1401ea9e0
extern "C" void BSModelDB_ReleaseEntry(char* node /* src: GUESS (medium) */);  // 14020c650
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
// BSAudioManager::GetSingleton
namespace {

// Drops one reference on the pointer stored at self+off and clears the slot; frees on last release.
__forceinline void release_zero(char* off /* src: GUESS (medium) */) {
    volatile long* p = *(volatile long**)(off);  // src: GUESS (medium)
    if (p) {
        *(void**)(off) = 0;
        if (_InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
}

// Same release as release_zero, but leaves the slot holding the pointer.
__forceinline void release_keep(char* off /* src: GUESS (medium) */) {
    volatile long* p = *(volatile long**)(off);  // src: GUESS (medium)
    if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}

struct Guard {
    unsigned v;  // src: GUESS (low)
    char c;  // src: GUESS (low)
    int i;  // src: GUESS (low)
    Guard() : v(0xFFFFFFFFu), c(0), i(0) {}
    ~Guard() { BSSoundHandle_Play((int*)this); }
};

}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" BSDismemberSkinInstance* NiDynamicCast(void* base, char* o);  // 1402163f0
extern "C" void SetPhase_249c0(char* p1, float v);  // 1402249c0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" int BSModelDB_Demand_c8fe0(char* param_1, long long param_2, long long param_3);  // 140fc8fe0
extern "C" long long VATS_GetFirstQueuedCommand(long long x);  // 140806d70
extern "C" char DAT_14331c690[];
extern "C" char DAT_14331ebe8[];
extern "C" char DAT_14331ebf8[];
extern "C" char DAT_14331ec08[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14207bea8[];
extern "C" char DAT_141b5c730[];
extern "C" int DAT_143252a48;
extern "C" char DAT_1431df560;
extern "C" int DAT_1431df564;
extern "C" int DAT_1431df568;
extern "C" int DAT_1431df56c;
extern "C" int DAT_1431df580;
extern "C" int DAT_1431df590;
namespace {
// Struct_1403196e0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403196e0_target {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x68];
    int unkA0;                          // A0
    int unkA4;                          // A4
    int unkA8;                          // A8
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1403196e0_target) == 0xB0, "Struct_1403196e0_target layout");
}
extern "C" int crt_sprintf_s_18990(char*, size_t, const char*, ...);  // 140118990
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* NiNode_Ctor(void*, int);  // 140ee1940
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void NiObjectNET_SetName(void*, void*);  // 140eeac80
extern "C" void operator_delete_sized(void*, size_t);  // 1415a743c
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct RC {
    void** vt;
    volatile long rc;
};
__forceinline void release(void* p) {
    RC* o = (RC*)p;
    refs::Release((NiRefObject*)p);
}
struct Node {
    char body[0x128];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    Node() { NiNode_Ctor(this, 0); }
};
struct Str {
    char b[16];
    ~Str() { BSFixedString_Release(b); }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float* VATS_GetTargetPercentagePos(char* self, void* out, float factor);  // 140808490
extern "C" unsigned long long PlayerCamera_GetCameraPosition_f89b0(long long self, float* focusPos, unsigned long long param_3, unsigned long long param_4);  // 1408f89b0
extern "C" void PlayerCamera_Set1stPerson(char* self);  // 1408f8d80
extern "C" void sub_1408f92f0(char* camera, const clib::NiPoint3* place);
extern "C" void sub_1408f9310(char* camera, float x, float y, float z);
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30
extern "C" void NiMatrix3_TransformVertices(const float* m, const float* t, unsigned int n, const float* src, float* dst);  // 140eded80
extern "C" void NiCamera_SetViewFrustum(char* self, void* arg);  // 140eefae0
extern "C" float DAT_14182d624;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14207bec0;
extern "C" float DAT_14207bed8;
extern "C" char* DAT_1431a5478;
extern "C" float DAT_1431df570;
extern "C" float DAT_1431df584;
extern "C" float DAT_1431df588;
extern "C" float DAT_1431df594;
extern "C" float DAT_1431df598;
extern "C" SceneGraph* DAT_143230740;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" int DAT_1433363c4;
extern "C" int DAT_1433363c8;
namespace {

}

// sub_1403189e0  name: BGSCameraShot::~BGSCameraShot  // src: GUESS (confidence: medium) (vtable reseat, refcount releases, base dtor tail call)
// BGSCameraShot-style teardown: reseat vtables, release refcounted members, call base dtor (tail).
void BGSCameraShot::Destruct() {
    SKD_FN(1403189e0);
    *(void**)this = BGSCameraShot_vftable;
    (((Struct_1403189e0_a0*)this)->modelVtable) = BGSCameraShot_vftable_TESModel;
    (((Struct_1403189e0_a0*)this)->imageSpaceVtable) = BGSCameraShot_vftable_TESImageSpaceModifiableForm;
    release_zero((char*)&this->locationNode);
    release_zero((char*)&this->targetNode);
    this->targetRefHandle = BSUntypedPointerHandle_16_10_hNull;
    release_zero((char*)&this->avObject);
    this->isCameraTooClose = false;
    release_zero((char*)&this->cameraNode);
    // cameraHandle holds a pointer that is released once, then cleared before the tail calls
    Struct_140152b50* cameraHandlePtr = (Struct_140152b50*)*(char**)&this->cameraHandle;  // src: GUESS (low)
    if (cameraHandlePtr) {
        *(void**)&this->cameraHandle = 0;
        BSModelDB_ReleaseEntry((char*)cameraHandlePtr);
    }
    if (bPlayCameraZoomSounds && !((Struct_1403189e0_DAT_1431a5720*)VATS_pInstance)->unk18) {
        bPlayCameraZoomSounds = 0;
        Guard g;  // src: GUESS (medium) sound handle guard, released on scope exit
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high)
        audioManager->GetSoundHandleByName(&g.v, str_UIVATSCameraOut, 0x1a);
    }
    BSModelDB_ReleaseEntry(*(char**)&this->cameraHandle);
    release_keep((char*)&this->avObject);
    release_keep((char*)&this->cameraNode);
    release_keep((char*)&this->targetNode);
    release_keep((char*)&this->locationNode);
    (((Struct_1403189e0_a0*)this)->imageSpaceVtable) = BaseFormComponent_vftable;
    TESModel_dtor_ea9e0(&(((Struct_1403189e0_a0*)this)->modelVtable));
    this->TESForm::Destruct();
}

// sub_140318f20  name: BGSCameraShot::InitCamera  // src: FO4_PDB (?InitCamera@BGSCameraShot@@QEAAXPEAVTESObjectREFR@@0MW4CAM_USER@1@MM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140318f20: UIVATS camera state update (refcounted target swap, tag/flags globals, UIVATSCameraIn/Out events).
long long BGSCameraShot::InitCamera(TESObjectREFR* targetRef /* src: GUESS (medium) */, int mode /* src: GUESS (low) */) {
    SKD_FN(140318f20);
    BGSCameraShot* const self_ = this;
    // splitlocal_fix: retail stack record rsp+0x88..0x90 {vatsPlaybackTime +0x0, updateFlag +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v41[0x8 + 0x10];
    using slf_v41_t0 = int;
    slf_v41_t0& vatsPlaybackTime = *reinterpret_cast<slf_v41_t0*>(slf_v41 + 0x8 + 0x0);
    static_assert(sizeof(slf_v41_t0) <= 0x4, "splitlocal_fix: vatsPlaybackTime overruns its retail slot");
    using slf_v41_t1 = int;
    slf_v41_t1& updateFlag = *reinterpret_cast<slf_v41_t1*>(slf_v41 + 0x8 + 0x4);
    static_assert(sizeof(slf_v41_t1) <= 0x4, "splitlocal_fix: updateFlag overruns its retail slot");
    int refHandleKey, modeIndex, refHandleOut, v27;
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {modelLoadParams +0x0, modelPriority +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v33[0x0 + 0x10];
    using slf_v33_t0 = long long;
    slf_v33_t0& modelLoadParams = *reinterpret_cast<slf_v33_t0*>(slf_v33 + 0x0 + 0x0);
    static_assert(sizeof(slf_v33_t0) <= 0x8, "splitlocal_fix: modelLoadParams overruns its retail slot");
    using slf_v33_t1 = int;
    slf_v33_t1& modelPriority = *reinterpret_cast<slf_v33_t1*>(slf_v33 + 0x0 + 0x8);
    static_assert(sizeof(slf_v33_t1) <= 0x4, "splitlocal_fix: modelPriority overruns its retail slot");
    modelPriority = 0;
    modelLoadParams = 0;
    // splitlocal_fix: retail stack record rsp+0x30..0x35 {soundHandleIdIn +0x0, soundHandleFlagIn +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v35[0x0 + 0x10];
    using slf_v35_t0 = unsigned;
    slf_v35_t0& soundHandleIdIn = *reinterpret_cast<slf_v35_t0*>(slf_v35 + 0x0 + 0x0);
    static_assert(sizeof(slf_v35_t0) <= 0x4, "splitlocal_fix: soundHandleIdIn overruns its retail slot");
    using slf_v35_t1 = char;
    slf_v35_t1& soundHandleFlagIn = *reinterpret_cast<slf_v35_t1*>(slf_v35 + 0x0 + 0x4);
    static_assert(sizeof(slf_v35_t1) <= 0x1, "splitlocal_fix: soundHandleFlagIn overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x40..0x45 {soundHandleIdOut +0x0, soundHandleFlagOut +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v38[0x0 + 0x10];
    using slf_v38_t0 = unsigned;
    slf_v38_t0& soundHandleIdOut = *reinterpret_cast<slf_v38_t0*>(slf_v38 + 0x0 + 0x0);
    static_assert(sizeof(slf_v38_t0) <= 0x4, "splitlocal_fix: soundHandleIdOut overruns its retail slot");
    using slf_v38_t1 = char;
    slf_v38_t1& soundHandleFlagOut = *reinterpret_cast<slf_v38_t1*>(slf_v38 + 0x0 + 0x4);
    static_assert(sizeof(slf_v38_t1) <= 0x1, "splitlocal_fix: soundHandleFlagOut overruns its retail slot");
    // recneighbour: retail BSSoundHandle this fields (+0x8) of the two records, were separate locals
    int& soundHandleStateIn = *reinterpret_cast<int*>(slf_v35 + 0x8);
    int& soundHandleStateOut = *reinterpret_cast<int*>(slf_v38 + 0x8);
    char* modelName;
    NiNode* cameraNodeNew;
    Struct_140318f20_v8* cameraNodeSource;
    NiNode* cameraNodeCurrent;
    NiObject* firstChildObject;
    Struct_140318f20_v11* cameraRttiCursor;
    char* cameraObject;
    NiNode* staleCameraNode;
    char* cameraNodeForUpdate;
    NiMultiTargetTransformController* controllerRef;
    char* interpolatorRaw;
    char* interpolatorObject;
    Struct_140318f20_v20* interpRttiCursor;
    Struct_140318f20_v22* transformInterp;
    Struct_140318f20_v23* interpDataRef;
    BSAudioManager* audioManagerRef;
    Struct_140318f20_result* result;
    unsigned char isCameraFound;
    unsigned char isTransformInterp;
    bool interpolatorMissing;
    int m1 = -1;
    float fv;

    if ((unsigned)BSFixedString_length((char* const*)&this->model)) {
        modelLoadParams = 0x300000000LL;
        modelPriority = 0x1010001;
        modelName = (char*)static_cast<TESModel&>(*this).GetModel();
        if (!BSModelDB_Demand_c8fe0(modelName, (long long)&this->cameraHandle, (long long)&modelLoadParams)) {
            cameraNodeNew = self_->cameraNode;
            cameraNodeSource = ((Struct_140318f20_entry*)this->cameraHandle.entry)->modelNode;
            if ((char*)cameraNodeNew != (char*)cameraNodeSource) {
                if (cameraNodeSource) _InterlockedIncrement((volatile long*)&cameraNodeSource->_refCount);
                *(char**)&self_->cameraNode = (char*)cameraNodeSource;
                if (cameraNodeNew && _InterlockedExchangeAdd((volatile long*)&cameraNodeNew->_refCount, -1) == 1)
                    ((NiRefObject*)cameraNodeNew)->DeleteThis();
            }
        }
    }
    cameraNodeCurrent = self_->cameraNode;
    if (!cameraNodeCurrent) goto L19;
    if (!cameraNodeCurrent->children.freeIdx) goto L19;
    firstChildObject = (NiObject*)*(char**)cameraNodeCurrent->children.data;
    if (!firstChildObject) goto L19;
    cameraRttiCursor = (Struct_140318f20_v11*)firstChildObject->GetRTTI();
    isCameraFound = 0;
    while (cameraRttiCursor) {
        if ((char*)cameraRttiCursor == NiCamera_ms_RTTI) {
            isCameraFound = 1;
            break;
        }
        cameraRttiCursor = cameraRttiCursor->next;
    }
    cameraObject = 0;
    if (isCameraFound) cameraObject = (char*)firstChildObject;
    if (!cameraObject) {
    L19:
        staleCameraNode = self_->cameraNode;
        if (staleCameraNode) {
            self_->cameraNode = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&staleCameraNode->_refCount, -1) == 1)
                ((NiRefObject*)staleCameraNode)->DeleteThis();
        }
    }
    cameraNodeForUpdate = (char*)self_->cameraNode;
    if (cameraNodeForUpdate) {
        vatsPlaybackTime = fVATSPlaybackTimer;
        updateFlag = 1;
        if (((this->data.flags) >> 5) & 1) {
            SetPhase_249c0(cameraNodeForUpdate, -*(float*)&fVATSPlaybackTimer);
            cameraNodeForUpdate = (char*)self_->cameraNode;
        }
        NiAVObject_Update((void**)cameraNodeForUpdate, &vatsPlaybackTime);
        if (self_->hasAnimatedRotation == 0xFF) {
            controllerRef = self_->cameraNode->GetController(NiSingleInterpController_ms_RTTI);
            if (controllerRef) {
                interpolatorRaw = (char*)controllerRef->GetInterpolator(0);
                interpolatorObject = interpolatorRaw;
                if (!interpolatorRaw) goto L39;
                interpRttiCursor = (Struct_140318f20_v20*)((NiObject*)interpolatorRaw)->GetRTTI();
                isTransformInterp = 0;
                while (interpRttiCursor) {
                    if ((char*)interpRttiCursor == NiTransformInterpolator_ms_RTTI) {
                        isTransformInterp = 1;
                        break;
                    }
                    interpRttiCursor = interpRttiCursor->next;
                }
                transformInterp = 0;
                if (isTransformInterp) transformInterp = (Struct_140318f20_v22*)interpolatorObject;
                if (transformInterp) {
                    interpDataRef = transformInterp->interpDataRef;
                    if (!interpDataRef) goto L42;
                    interpolatorMissing = (interpDataRef->keyCount == 0);
                } else {
                L39:
                    interpolatorMissing = (NiDynamicCast(NiPathInterpolator_ms_RTTI, interpolatorObject) == 0);
                }
                if (!interpolatorMissing) self_->hasAnimatedRotation = 1;
            L42:
                if (self_->hasAnimatedRotation == 0xFF) self_->hasAnimatedRotation = 0;
            }
        }
    }

    if (!targetRef || (targetRef->_refCount & 0x3ff) != 0) {
        CreateRefHandle((unsigned*)&refHandleOut, targetRef);
        refHandleKey = refHandleOut;
    } else {
        refHandleKey = BSUntypedPointerHandle_16_10_hNull;
    }
    self_->targetRefHandle = refHandleKey;

    if (!mode) {
        g_BGSCameraShot_flag = 1;
        fv = *(float*)fVATSCameraDollyTime;
        goto L58_store;
    }
    modeIndex = mode - 1;
    if (!modeIndex) {
        g_BGSCameraShot_flag = 0;
        goto L58;
    }
    if (modeIndex == 1 && (int)this->data.cameraAction == 3) {
        g_BGSCameraShot_flag = 1;
        if (this->data.minTime > 0.0f) {
            fv = this->data.minTime;
            goto L58_store;
        }
        fv = *(float*)fVATSCameraDollyTime;
        goto L58_store;
    }
    goto L58;

L58_store:
    g_BGSCameraShot_float_3 = *(int*)&fv;

L58:
    const float* const origin = (const float*)NiPoint3_ZERO;
    *(float*)&g_BGSCameraShot_float_7 = origin[0];
    g_BGSCameraShot_float_8 = origin[1];
    g_BGSCameraShot_float_9 = origin[2];
    *(float*)&g_BGSCameraShot_float_4 = origin[0];
    g_BGSCameraShot_float_5 = origin[1];
    g_BGSCameraShot_float_6 = origin[2];
    g_BGSCameraShot_float = 0;
    g_BGSCameraShot_float_2 = 0;
    result = (Struct_140318f20_result*)VATS_GetFirstQueuedCommand(((long long)VATS_pInstance));
    if (result) {
        if (!bPlayCameraZoomSounds) {
            if ((result->flags & 0x38) != 0 && (int)this->data.cameraAction == 2) {
                bPlayCameraZoomSounds = 1;
                soundHandleIdIn = 0xFFFFFFFF;
                soundHandleFlagIn = 0;
                soundHandleStateIn = 0;
                audioManagerRef = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
                audioManagerRef->GetSoundHandleByName(&soundHandleIdIn, "UIVATSCameraIn", 0x1A);
                return BSSoundHandle_Play((int*)&soundHandleIdIn);
            }
            return (long long)result;
        }
    } else if (!bPlayCameraZoomSounds) {
        return (long long)result;
    }
    if ((int)this->data.cameraAction != 2) {
        bPlayCameraZoomSounds = 0;
        soundHandleIdOut = 0xFFFFFFFF;
        soundHandleFlagOut = 0;
        soundHandleStateOut = 0;
        audioManagerRef = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
        audioManagerRef->GetSoundHandleByName(&soundHandleIdOut, "UIVATSCameraOut", 0x1A);
        return BSSoundHandle_Play((int*)&soundHandleIdOut);
    }
    return (long long)result;
}

// sub_1403196e0  name: BGSCameraShot::SetCameraTarget  // src: LE_MAP (?SetCameraTarget@BGSCameraShot@@QAEXPAVNiAVObject@@@Z, matched by unique string "Don't follow target, '%s'")
// Sets the "target" link of a node (and the first ancestor that answers a virtual query).
void BGSCameraShot::SetCameraTarget(NiNode* target__p) {
    SKD_FN(1403196e0);
    NiNode* target /* src: GUESS (medium) */ = target__p;
    void* prev;  // src: GUESS (medium)
    if (!target) {
        // Clearing the link: drop both the target node and the ancestor reference.
        prev = this->targetNode;
        if (prev) {
            this->targetNode = 0;
            release(prev);
        }
        prev = this->avObject;
        if (prev) {
            this->avObject = 0;
            release(prev);
        }
    } else {
        if ((unsigned char)(this->data.flags >> 1) & 1) {
            // Target is followed directly: just take a reference to it.
            prev = this->targetNode;
            if (prev != target) {
                _InterlockedIncrement(&((RC*)target)->rc);
                this->targetNode = target;
                if (prev) release(prev);
            }
        } else {
            // Target is not followed: build a fresh node named after the target.
            char msg[0x128];  // src: GUESS (medium)
            const char* name = target->name.data;  // src: GUESS (medium)
            crt_sprintf_s_18990(msg, 0x104, "Don't follow target, '%s'", name ? name : "");
            Node* newNode = new Node();  // src: GUESS (medium)
            prev = this->targetNode;
            if (prev != newNode) {
                if (newNode) _InterlockedIncrement(&((RC*)newNode)->rc);
                *(void**)&this->targetNode = newNode;
                if (prev) release(prev);
            }
            {
                Str str;  // src: GUESS (low)
                NiObjectNET_SetName(this->targetNode, BSFixedString_ctor_b0f90(&str, msg));
            }
            NiNode* dst = this->targetNode;  // src: GUESS (medium)
            dst->world.translate.x = target->world.translate.x;
            dst->world.translate.y = target->world.translate.y;
            dst->world.translate.z = target->world.translate.z;
        }
        // Walk up the parent chain until a node answers the virtual query.
        Struct_1403196e0_target* cur = (Struct_1403196e0_target*)target;  // src: GUESS (medium)
        while (!((NiObject*)cur)->AsFadeNode()) {  // class: GUESS (confidence: medium) (read, not recorded)
            cur = (Struct_1403196e0_target*)cur->parent;
            if (!cur) {
                prev = this->avObject;
                if (prev == target) return;
                _InterlockedIncrement(&((RC*)target)->rc);
                this->avObject = target;
                goto tail;
            }
        }
        prev = this->avObject;
        if (prev == cur) return;
        _InterlockedIncrement(&((RC*)cur)->rc);
        this->avObject = (NiAVObject*)cur;
    tail:
        if (prev) release(prev);
    }
}

namespace camera_shot {

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline explicit ReferencePointer(uint32_t& handle) : p(nullptr) { BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&p); }
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

// The camera is on its way to where the shot begins. There is one VATS camera, so these are static.
__forceinline clib::NiPoint3& LastPlace() { return (clib::NiPoint3&)g_BGSCameraShot_Update_float; }
__forceinline clib::NiPoint3& DollyStart() { return (clib::NiPoint3&)g_BGSCameraShot_float_4; }
__forceinline clib::NiPoint3& DollyWay() { return (clib::NiPoint3&)g_BGSCameraShot_float_7; }
__forceinline float& DollyStartTime() { return (float&)g_BGSCameraShot_float; }
__forceinline float& DollyProgress() { return (float&)g_BGSCameraShot_float_2; }  // 0 to 1
__forceinline float DollyDuration() { return (float&)g_BGSCameraShot_float_3; }

__forceinline void SetCameraPlace(char* camera, const clib::NiPoint3* place) { sub_1408f92f0(camera, place); }
__forceinline void SetCameraAngles(char* camera, float x, float y, float z) { sub_1408f9310(camera, x, y, z); }

__forceinline const clib::NiPoint3& Origin() { return *(const clib::NiPoint3*)NiPoint3_ZERO; }
__forceinline bool IsOrigin(const clib::NiPoint3& place) { return place.x == Origin().x && place.y == Origin().y && place.z == Origin().z; }

__forceinline float Length(const clib::NiPoint3& v) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v.y * v.y + v.x * v.x + v.z * v.z))); }
__forceinline float Distance(const clib::NiPoint3& a, const clib::NiPoint3& b) { return Length({a.x - b.x, a.y - b.y, a.z - b.z}); }

// The place is given as seen from the target, or from the attacker.
__forceinline void TurnWithSubject(const BGSCameraShot* shot, TESObjectREFR* subject, clib::NiPoint3& place) {
    const unsigned int kTarget = 2, kDontFollowBone = 1 << 2;  // src: COMMONLIB (CAM_OBJECT, CAMERA_SHOT_DATA::Flag)
    const bool isAboutTarget = !(shot->data.flags & kDontFollowBone) && subject && shot->data.location == kTarget;
    TESObjectREFR* const from = isAboutTarget ? subject : ((const VATS*)VATS_pInstance)->attacker;
    if (!from)
        return;
    const clib::NiPoint3 unturned = place;
    char rotation[40];
    NiMatrix3_TransformVertices((const float*)from->GetOrientation((Struct_1402da3d0*)rotation), &Origin().x, 1, &unturned.x, &place.x);
}

__forceinline void PlayCameraSound() {
    const unsigned int kSoundFlags = 0x1A;
    clib::BSSoundHandle sound;
    sound.soundID = 0xFFFFFFFF;
    sound.assumeSuccess = false;
    sound.state = 0;
    ((BSAudioManager*)BSAudioManager_GetSingleton_ca610())->GetSoundHandleByName(&sound.soundID, (void*)"UIVATSCameraIn", kSoundFlags);
    BSSoundHandle_Play((int*)&sound);
}

// Moves the camera a step from where it was to `place`.
__forceinline void MoveThere(const BGSCameraShot* shot, const clib::NiPoint3& place, float time, bool isFirstStep) {
    const unsigned int kShoot = 0;  // src: COMMONLIB (CAM_ACTION)
    bool& isMoving = (bool&)g_BGSCameraShot_flag;
    const bool isSilent = bPlayCameraZoomSounds != 0;
    const clib::NiPoint3& start = DollyStart();
    clib::NiPoint3& way = DollyWay();
    way.x = place.x - start.x;
    way.y = place.y - start.y;
    way.z = place.z - start.z;
    if (!(Length(way) <= fVATSCameraDollyMin) && shot->data.cameraAction != kShoot) {
        if (isFirstStep && !isSilent)
            PlayCameraSound();
        const float progress = (time - DollyStartTime()) / DollyDuration();
        DollyProgress() = progress;
        if (progress < kFloat_1_copy10) {  // 1
            const clib::NiPoint3 between = {progress * way.x + start.x, progress * way.y + start.y, progress * way.z + start.z};
            SetCameraPlace(PlayerCamera_pInstance, &between);
            return;
        }
    }
    isMoving = false;
    DollyStartTime() = 0.0f;
}

// The shot's model has a camera that says how wide the picture is; the rest is as in the game.
__forceinline void TakeOverFrustum(const NiNode* cameraNode) {
    const NiCamera* const shotCamera = cameraNode->children.freeIdx > 0 ? *(const NiCamera* const*)cameraNode->children.data : nullptr;
    if (!shotCamera)
        return;
    NiCamera* const camera = (NiCamera*)Main_spWorldRoot->camera;
    const float kUsualRatio = kFloat_0p75;  // 3 / 4
    const float ratio = ((float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_33 / (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_34) * kUsualRatio;
    clib::NiFrustum frustum = camera->viewFrustum;
    frustum.fLeft = shotCamera->viewFrustum.fLeft * ratio;
    frustum.fRight = shotCamera->viewFrustum.fRight * ratio;
    frustum.fTop = shotCamera->viewFrustum.fTop;
    frustum.fBottom = shotCamera->viewFrustum.fBottom;
    NiCamera_SetViewFrustum((char*)camera, &frustum);
}

__forceinline clib::NiPoint3 TargetOf(const BGSCameraShot* shot) {
    const float percent = shot->data.targetPercentBetweenActors;
    if (percent > 0.0f) {
        clib::NiPoint3 between;
        return *(const clib::NiPoint3*)VATS_GetTargetPercentagePos(VATS_pInstance, &between, percent);
    }
    return shot->targetNode ? *(const clib::NiPoint3*)&shot->targetNode->world.translate : Origin();
}

}  // namespace camera_shot

// sub_140319920  name: BGSCameraShot::Update  // src: LE_MAP (?Update@BGSCameraShot@@QAEXM@Z, matched within its source file (tools: small pool), confidence: medium: score 18.9, gap 5.4)
// A step of a shot of the VATS camera (the killing move seen from outside): puts the camera where the shot's own model has it, seen from the actor or the place
// that the shot is about. At its beginning the camera can move there instead of jumping.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSCameraShot::Update(float time) {
    SKD_FN(140319920);
    using namespace camera_shot;
    if (!this->cameraNode) return;
    struct {
        float time;
        int flags;
    } update = {time, 1};
    NiAVObject_Update((void**)this->cameraNode, &update);
    LastPlace() = this->cameraNode->local.translate;
    clib::NiPoint3 place = LastPlace();
    const bool isTooNear = this->isCameraTooClose;
    if (isTooNear && !g_pPlayer->IsDead(false)) {
        PlayerCamera_Set1stPerson(PlayerCamera_pInstance);
    } else {
        const ReferencePointer subject(this->targetRefHandle);
        TurnWithSubject(this, subject.p, place);
        if (const NiAVObject* const node = (const NiAVObject*)this->locationNode) {
            const bool isFirstStep = IsOrigin(DollyStart());
            if (isFirstStep) PlayerCamera_GetCameraPosition_f89b0((long long)PlayerCamera_pInstance, &DollyStart().x, 0, 0);
            const clib::NiPoint3& origin = ((const NiAVObject*)this->locationNode)->world.translate;
            place.x += origin.x;
            place.y += origin.y;
            place.z += origin.z;
            SetCameraPlace(PlayerCamera_pInstance, &place);
            if (g_BGSCameraShot_flag) MoveThere(this, place, time, isFirstStep);
            TakeOverFrustum(this->cameraNode);
        }
    }

    const clib::NiPoint3 target = TargetOf(this);
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (this->hasAnimatedRotation == 1 && this->cameraNode) NiMatrix3_ToEulerAnglesXYZ((float*)&this->cameraNode->local, &x, &y, &z);
    SetCameraAngles(PlayerCamera_pInstance, x, y, z);
    if (Distance(target, place) <= fVATSCameraCutAwayDistance) this->isCameraTooClose = true;
}
