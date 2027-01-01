// MistMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MistMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MistMenu.cpp.
#include "types/NiNode.h"
#include "types/BSResourceEntry.h"
#include "types/NiRefObject.h"
#include "types/Struct_140965490.h"
#include <windows.h>
#include <intrin.h>
#include "types/ButtonEvent.h"
#include "types/MistMenu.h"
#include "types/UI3DSceneManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "second_base.h"

namespace {
// Struct_140964980_MistMenu_140964980_b8_p: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140964980_MistMenu_140964980_b8_p {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_140964980_MistMenu_140964980_b8_p) == 0x30, "Struct_140964980_MistMenu_140964980_b8_p layout");
}

namespace {
// Struct_140964980_MistMenu_140964980_n: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140964980_MistMenu_140964980_n {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140964980_MistMenu_140964980_n) == 0x10, "Struct_140964980_MistMenu_140964980_n layout");
}

namespace {
// Struct_1409666f0_outXform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409666f0_outXform {
    unsigned char _pad_0[0x20];
    int rotationLast;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409666f0_outXform) == 0x24, "Struct_1409666f0_outXform layout");
}

namespace {
// Struct_1409666f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409666f0_node {
    unsigned char _pad_0[0x48];
    unsigned char rotationUpper[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationLower[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int rotationLast;                          // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409666f0_node) == 0x6C, "Struct_1409666f0_node layout");
}
extern "C" void BSModelDB_ReleaseEntry(char* node);  // 14020c650
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void SimpleAnimationGraphManagerHolder_dtor_56240(void** self);  // 140556240
extern "C" void SimpleAnimationGraphManagerHolder_WaitForLoadingTask(void* self);  // 140556560
extern "C" void MenuControls_UnregisterHandler(char* self, char* eventHandler);  // 14095f580
extern "C" void UI3DSceneManager_DetachChild_8ac60(char* self, char* node, int slot);  // 14098ac60
extern "C" long long UI3DSceneManager_PopLightScheme_8adc0(char* self, int lightScheme);  // 14098adc0
extern "C" void UI3DSceneManager_RestoreCamera(char* self);  // 14098afe0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" void ImageSpaceManager_SetOverrideBaseData(char* a, unsigned long long b);  // 1414eeb00
extern "C" void ImageSpaceManager_ResetToBaseData_eec10(char* self);  // 1414eec10
extern "C" void ImageSpaceManager_FinishApplyModifiers(char* a);  // 1414eed00
extern "C" void ImageSpaceEffectHDR_ClearAdaptedLight();  // 14153d830
extern "C" char vtbl_1418f02e0[];
extern "C" char vtbl_14197dda0[];
extern "C" char vtbl_14197ddf0[];
extern "C" char vtbl_14197de98[];
extern "C" char* DAT_1431dfd78;
extern "C" char* DAT_143230a00;
extern "C" void* DAT_143258430;
extern "C" char* DAT_143258450;
extern "C" char* DAT_1433d40a0;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartRef {
    RefObj* p;
    __forceinline ~SmartRef() {
        RefObj* c = p;  // src: GUESS (medium) refcounted object being released
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }
};

struct NiPtr {
    char* p;
    __forceinline ~NiPtr() {
        BSModelDB_ReleaseEntry(p);
    }
};

struct Base0 {
    void* vtbl;
    char pad[0x28];
    __forceinline ~Base0() {
        IMenu_dtor_6ed80(&vtbl);
    }
};

struct Base30 {
    void* vtbl;
    char pad[0x10];
    __forceinline ~Base30() {
        SimpleAnimationGraphManagerHolder_dtor_56240(&vtbl);
    }
};

struct Base48 {
    void* vtbl;
    char pad[0x60];
    __forceinline ~Base48() {
        vtbl = vtbl_1418f02e0;
    }
};

struct MistMenu_140964980 : Base0, Base30, Base48 {
    SmartRef b0;
    NiPtr b8;
    NiPtr c0;
    SmartRef c8;
    SmartRef d0;
    SmartRef d8;
    SmartRef e0;
    char pad_e8[0x10];
    unsigned long long f8;
    char pad_100[0x34];
    unsigned char f134;
    unsigned char f135;

    __forceinline ~MistMenu_140964980() {
        Base0::vtbl = vtbl_14197dda0;
        Base30::vtbl = vtbl_14197ddf0;
        Base48::vtbl = vtbl_14197de98;

        if (f134) {
            UI3DSceneManager_DetachChild_8ac60(UI3DSceneManager_pInstance, (char*)b0.p, 4);
            ((NiNode*)b0.p)->DetachChild2((NiAVObject*)(((Struct_140964980_MistMenu_140964980_b8_p*)b8.p)->unk28));  // class: GUESS (confidence: medium) (read, not recorded)
            RefObj* c = b0.p;  // src: GUESS (medium) refcounted object released below
            if (c) {
                b0.p = nullptr;
                if (_InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                    ((NiRefObject*)c)->DeleteThis();
                }
            }
            UI3DSceneManager_DetachChild_8ac60(UI3DSceneManager_pInstance, ((Struct_140964980_MistMenu_140964980_b8_p*)b8.p)->unk28, 4);
            char* n = b8.p;  // src: GUESS (low) handle node taken from b8
            if (n) {
                b8.p = nullptr;
                BSModelDB_ReleaseEntry(n);
            }
            f134 = 0;
        }

        if (f135) {
            char* n = c0.p;  // src: GUESS (low) node taken from c0
            if (n && (((((Struct_140964980_MistMenu_140964980_n*)n)->unk0C & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0) {
                UI3DSceneManager_DetachChild_8ac60(UI3DSceneManager_pInstance, ((Struct_140964980_MistMenu_140964980_b8_p*)c0.p)->unk28, 4);
            }
            char* n2 = c0.p;  // src: GUESS (low) node released below
            if (n2) {
                c0.p = nullptr;
                BSModelDB_ReleaseEntry(n2);
            }
            f135 = 0;
        }

        UI3DSceneManager_PopLightScheme_8adc0(UI3DSceneManager_pInstance, 4);
        UI3DSceneManager_RestoreCamera(UI3DSceneManager_pInstance);
        MistMenu_pMenu = nullptr;
        MenuControls_UnregisterHandler(g_pMenuControls, (char*)static_cast<Base48*>(this));
        ImageSpaceManager_SetOverrideBaseData(ImageSpaceManager_pInstance, f8);
        if (f8 != 0) {
            ImageSpaceManager_ResetToBaseData_eec10(ImageSpaceManager_pInstance);
            ImageSpaceManager_FinishApplyModifiers(ImageSpaceManager_pInstance);
        }
        ImageSpaceEffectHDR_ClearAdaptedLight();
        char** r = (char**)GetEmptyUserEvent();  // src: GUESS (low) singleton returned by getter
        BSFixedString_assign_b11e0(&MistMenu_LogoNIF, r);
        SimpleAnimationGraphManagerHolder_WaitForLoadingTask(static_cast<Base30*>(this));
    }
};

}
extern "C" void MistMenu_RotateModel(void* p, float f);  // 1409666f0
extern "C" void UI3DSceneManager_SetCameraFOV(void* p, float f);  // 14098b1d0
extern "C" char DAT_1420bb550[];
extern "C" char DAT_1420bb5c8[];
extern "C" char DAT_1420bb7a8[];
extern "C" char DAT_1420bb7c0[];
extern "C" char DAT_14325842c[];
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550
extern "C" __m128 sincosf_a8050(float v);  // 1415a8050
extern "C" char DAT_1417eab80[];
namespace {
// (fix 2026-10-27 split-local: retail A @rsp+0x20 size 0x24 as ONE object: v17[5] + v18 at +0x14)
struct SplitA {
    unsigned v17[5];
    float v18[4];
};
// (fix 2026-10-27 split-local: retail B @rsp+0x48 size 0x24 as ONE object: v19[2] + v20 at +0x20)
struct SplitB {
    float v19[8];
    int v20;
};
}
static_assert(sizeof(SplitA) == 0x24, "");
static_assert(sizeof(SplitB) == 0x24, "");

// sub_140964980  name: MistMenu::~MistMenu  // src: LE_MAP (order: between 1409644d0 and 140964c50, callees or strings agree)
// sub_140964980: MistMenu::~MistMenu
void MistMenu::Destruct() {
    SKD_FN(140964980);
    MistMenu_140964980* self = (MistMenu_140964980*)this;
    self->MistMenu_140964980::~MistMenu_140964980();
}

// sub_140965280  name: MistMenu::ProcessThumbstick  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of MenuEventHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// Range-gated float update on a1+0xB8 with two helper calls (sub_140965280).
char MistMenu::ProcessThumbstick(ButtonEvent* event /* src: GUESS (high) */) {
    SKD_FN(140965280);
    const WholeObject<MistMenu, 0x48> self(this);  // called through the MenuEventHandler part at 48
    if (event->idCode - 0xB > 1)
        return 0;
    float zoomStep = *(float*)fUILogoModel_ThumbstickToZoomSpeed_Interface * *(float*)fTimeDelta;  // src: GUESS (low)
    MistMenu_RotateModel(self, -(*(float*)fUILogoModel_ThumbstickToRotateSpeed_Interface * *(float*)fTimeDelta * event->value));
    // a1+0xB8 has no header member; accessed as a raw float
    float newFOV = self->cameraFOV - (zoomStep * event->heldDownSecs);  // src: GUESS (medium)
    if (newFOV > *(float*)fUIMistMenu_LogoOnscreenZoomMinFOV_Interface && newFOV < *(float*)fUIMistMenu_LogoOnscreenZoomMaxFOV_Interface) {
        UI3DSceneManager_SetCameraFOV(UI3DSceneManager_pInstance, newFOV);
        self->cameraFOV = newFOV;
    }
    return 1;
}

// sub_1409666f0  name: MistMenu::RotateModel  // src: LE_MAP (?RotateModel@MistMenu@@IAEXM@Z, matched within its source file (tools: small pool), confidence: medium: score 17.3, gap 13.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clamps an angle delta against per-object limits, applies a rotation update via callees, and accumulates the angle at +0x104.
void MistMenu::RotateModel(float angleDelta /* src: GUESS (medium) */) {
    SKD_FN(1409666f0);
    Struct_140965490* handle;  // src: GUESS (medium)
    float delta;  // src: GUESS (medium)
    float curAngle;  // src: GUESS (medium)
    float angleDeg;  // src: GUESS (low)
    float limit;  // src: GUESS (low)
    float rotScalar;  // src: GUESS (low)
    float cosComponent;  // src: GUESS (low)
    float negRot;  // src: GUESS (low)
    bool deltaNotPositive;  // src: GUESS (low)
    __m128 rot;  // src: GUESS (low)
    Struct_140965490* cameraHandle;  // src: GUESS (low)
    Struct_1409666f0_node* node;  // src: GUESS (low)
    Struct_140965490* ctrlHandle;  // src: GUESS (low)
    SplitA oa;
    unsigned(&rotMatrix)[5] = oa.v17;
    float(&homogeneousRow)[4] = oa.v18;
    SplitB ob;
    float(&nodeRows)[8] = ob.v19;
    int& savedTag = ob.v20;
    unsigned char tmpBuf[48];  // src: GUESS (low)
    s64 callbackArg;  // src: GUESS (low)
    Struct_1409666f0_outXform* outXform;  // src: GUESS (low)
    handle = (Struct_140965490*)*(char**)&this->loadScreenModelHandle.entry;
    delta = angleDelta;
    if (handle && ((((handle->refCountAndState) & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0) {
        curAngle = this->angleZ;
        deltaNotPositive = angleDelta <= 0.0f;
        angleDeg = (curAngle + angleDelta) * 57.295776f;
        if (angleDelta < 0.0f) {
            limit = this->minRotateAngle;
            if (limit > -180.0f) {
                if (angleDeg >= limit) goto L12;
                goto L11;
            }
            deltaNotPositive = delta <= 0.0f;
        }
        if (deltaNotPositive) goto L12;
        limit = this->maxRotateAngle;
        if (limit >= 180.0f || angleDeg <= limit) goto L12;
    L11:
        delta = limit * 0.017453292f - curAngle;
    L12:
        rot = sincosf_a8050(delta);
        rotScalar = _mm_cvtss_f32(rot);
        cameraHandle = (Struct_140965490*)*(char**)&this->loadScreenModelHandle.entry;
        rotMatrix[1] = *(unsigned*)&rotScalar;
        node = (Struct_1409666f0_node*)cameraHandle->unk28;
        negRot = -rotScalar;
        rotMatrix[3] = *(unsigned*)&negRot;
        cosComponent = _mm_cvtss_f32(_mm_shuffle_ps(rot, rot, 1));
        rotMatrix[0] = *(unsigned*)&cosComponent;
        rotMatrix[2] = 0;
        _mm_storeu_ps(homogeneousRow, _mm_load_ps((float*)kVec4_0_0_0_1));
        rotMatrix[4] = rotMatrix[0];
        savedTag = node->rotationLast;
        _mm_storeu_ps(nodeRows + 4, _mm_loadu_ps((float*)&node->rotationLower));
        _mm_storeu_ps(nodeRows, _mm_loadu_ps((float*)&node->rotationUpper));
        outXform = (Struct_1409666f0_outXform*)NiMatrix3_times((const float*)rotMatrix, (float*)tmpBuf, nodeRows);
        _mm_storeu_ps((float*)&node->rotationUpper, _mm_loadu_ps((float*)outXform));
        _mm_storeu_ps((float*)&node->rotationLower, _mm_loadu_ps((float*)outXform + 4));
        node->rotationLast = outXform->rotationLast;
        bhkNiCollisionObject_ResetSim(((BSResourceEntry*)this->loadScreenModelHandle.entry)->loadedObject, 1);
        ctrlHandle = (Struct_140965490*)*(char**)&this->loadScreenModelHandle.entry;
        callbackArg = 0;
        NiAVObject_Update((void**)ctrlHandle->unk28, &callbackArg);
        this->angleZ = delta + this->angleZ;
    }
}

// sub_140966890  name: MistMenu::AdjustCameraFOV  // src: GUESS (confidence: medium) (adds delta to cameraFOV, notifies UI3DSceneManager)
// sub_140966890: add delta to float at this+0x100; if result in (lo,hi), notify via sub_14098b1d0 and store.
void MistMenu::AdjustCameraFOV(float delta /* src: GUESS (medium) */) {
    SKD_FN(140966890);
    float newFOV = delta + this->cameraFOV;  // src: GUESS (high)
    if (newFOV > (*(float*)&fUIMistMenu_LogoOnscreenZoomMinFOV_Interface) && newFOV < (*(float*)&fUIMistMenu_LogoOnscreenZoomMaxFOV_Interface)) {  // range bounds kept as globals
        ((UI3DSceneManager*)(*(void**)&UI3DSceneManager_pInstance))->SetCameraFOV(newFOV);
        this->cameraFOV = newFOV;
    }
}
