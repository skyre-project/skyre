// RaceSexMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RaceSexMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with RaceSexMenu.cpp.
#include "types/SceneGraph.h"
#include "types/Struct_14096b4e0.h"
#include "types/NiNode.h"
#include "types/TESCamera.h"
#include "types/TESFullName.h"
#include "types/BSScaleformManager.h"
#include "types/UIMessageQueue.h"
#include "types/NiAVObject.h"
#include "types/RaceSexMenu.h"
#include "types/PlayerCharacter.h"
#include <emmintrin.h>
#include <stdint.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <string.h>
#include "types/GMemoryHeap.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_14096b4e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096b4e0_node {
    unsigned char _pad_0[0x7C];
    unsigned char world[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_14096b4e0_node) == 0x80, "Struct_14096b4e0_node layout");
}

namespace {
// Struct_140967d40_ctxHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140967d40_ctxHandle {
    unsigned char _pad_0[0xD8];
    unsigned char fullName[0x8];  // D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140967d40_ctxHandle) == 0xE0, "Struct_140967d40_ctxHandle layout");
}
struct SceneGraph;

namespace {
// Struct_140967d40_g40: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140967d40_g40 {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140967d40_g40) == 0x128, "Struct_140967d40_g40 layout");
}
namespace {
struct Provider;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" SceneGraph* DAT_143230740;
extern "C" float DAT_143258560;
extern "C" float DAT_143258564;
extern "C" float DAT_143258568;
extern "C" float DAT_14325856c[4];
extern "C" char vtbl_14196f3b0[];
extern "C" char DAT_143258478[];
extern "C" unsigned int DAT_143258488;
extern "C" char* DAT_1431dfd78;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" long long ReleaseGFxValueArray(char* entries, long long count);  // 140905220
extern "C" unsigned long long GFxValueArray_PushBack(char* a1, char* a2);  // 140905790
extern "C" void MenuControls_RegisterHandler(char* self, char* entry);  // 14095f4b0
extern "C" void RaceSexMenu_RefreshHeadParts();  // 14096ab10
extern "C" void** RaceSexMenu_AllowHeadTracking(char* self);  // 14096b930
extern "C" void* sub_140971640(void);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
namespace {
struct Provider_140967d40;
}
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider_140967d40* prov, void* unused);  // 14117a9d0
extern "C" void ImageSpaceEffectHDR_ClearAdaptedLight();  // 14153d830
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

struct GFxValue {
    void* obj;
    unsigned int type;
    unsigned int pad;
    void* val;

    __forceinline GFxValue() : obj(nullptr), type(1), val(nullptr) {}
    __forceinline GFxValue(void* s) : obj(nullptr), type(4), val(s) {}
    // GFxValue::ObjectInterface::ObjectRelease
    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
            obj = nullptr;
        }
    }
};

struct GArrayLH {
    char* data;
    long long size;
    long long cap;

    __forceinline GArrayLH() : data(nullptr), size(0), cap(0) {}
    __forceinline ~GArrayLH() {
        ReleaseGFxValueArray(data, size);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, data);
    }
};

struct Provider_140967d40 {
    void* vtbl;
    GArrayLH args;

    __forceinline Provider_140967d40() : vtbl(vtbl_14196f3b0), args() {}
    __forceinline ~Provider_140967d40() {}
    __forceinline void Add(const GFxValue& v) {
        GFxValueArray_PushBack((char*)&args, (char*)&v);
    }
};

}
extern "C" long long AIProcess_SetHeadtrackTarget(void* self, void* obj, float* value);  // 140723510
extern "C" char* Actor_GetLookingAtLocation(void* self, float* out3);  // 140692c20
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" char DAT_143258578[];
extern "C" char DAT_1418688a0[];
extern "C" char DAT_1419216f0[];
extern "C" char DAT_1417eab80[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417e2820;
extern "C" float DAT_1419216d4;
extern "C" float DAT_14191c7b8;
extern "C" float DAT_141b5beb4;

// sub_140967d40  name: RaceSexMenu::PostCreate  // src: COMMONLIB (vtable slot 0x2: void PostCreate() override)
// locals: src: GUESS (confidence: medium) (named from their use)
void RaceSexMenu::PostCreate() {
    SKD_FN(140967d40);
    TagScope tag(0x46);
    // BSScaleformManager::LoadMovie
    if (BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, "RaceSex_menu", 2, 0.0f)) {
        PlayerCharacter* mgr = g_pPlayer;  // src: GUESS (medium)
        NiAVObject* res = mgr->Get3D1(0);  // src: GUESS (medium)
        if (res) {
            this->pad19F = *(unsigned char*)&res->flags & 1;
        }

        SceneGraph* sceneRoot = Main_spWorldRoot;  // src: GUESS (medium)
        NiNode* arg = (NiNode*)((sceneRoot->children.freeIdx > 0) ? *(void**)sceneRoot->children.data : nullptr);  // src: GUESS (low)
        TESCamera* subObj = (TESCamera*)&this->camera;  // src: GUESS (medium)
        subObj->SetCameraRoot(arg);

        sceneRoot = Main_spWorldRoot;
        float* fptr = (sceneRoot->children.freeIdx > 0) ? *(float**)sceneRoot->children.data : nullptr;  // src: GUESS (low)
        g_RaceSexMenu_float_15 = fptr[0x28];
        g_RaceSexMenu_PostCreate_float = fptr[0x29];
        g_RaceSexMenu_PostCreate_float_2 = fptr[0x2a];

        NiNode* mptr = (NiNode*)((sceneRoot->children.freeIdx > 0) ? *(char**)sceneRoot->children.data : nullptr);  // src: GUESS (low)
        NiQuaternion_FromRotation(g_RaceSexMenu_float_16, (const float*)&mptr->local);

        sub_140971640();
        this->PopulateCategoriesList();

        Provider_140967d40 resp;  // src: GUESS (medium)
        resp.Add(GFxValue());

        Struct_140967d40_ctxHandle* ctxHandle = (Struct_140967d40_ctxHandle*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
        TESFullName* ctxSub = (TESFullName*)&ctxHandle->fullName;  // src: GUESS (low)
        void* nameText = (void*)ctxSub->GetFullName();  // src: GUESS (low)
        resp.Add(GFxValue(nameText));

        FxValue_AssignAndInvokeCall(this->uiMovie, "SetNameText", &resp, nullptr);
        this->PopulateRaceList();

        _mm_storeu_si128((__m128i*)g_RaceSexMenu_vector_3, _mm_setzero_si128());
        g_RaceSexMenu_float_9 = 0;

        RaceSexMenu_AllowHeadTracking((char*)this);
        RaceSexMenu_RefreshHeadParts();
        MenuControls_RegisterHandler(g_pMenuControls, (char*)&static_cast<MenuEventHandler&>(*this));
        ImageSpaceEffectHDR_ClearAdaptedLight();
    } else {
        // UIMessageQueue::AddMessage
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->raceSexMenu, 3, nullptr);
    }
}

// sub_14096b4e0  name: RaceSexMenu::ProcessMouseMove  // src: GUESS (confidence: high) (slot 0x6 of the MenuEventHandler vtable vtbl_14197ee00; reads the MouseMoveEvent deltas at +0x28 / +0x2c and orbits the head-tracking target around the player)
// locals: src: GUESS (confidence: medium) (named from their use)
// While the rotate mode byte (+0x175) is set: marks +0x172, subtracts the mouse deltas (scaled 1/600 and 1/300)
// from the two orbit angles at 0x143258580 / 0x143258584 (clamped to [-1, 1]), builds the pitch (x pi/6) and yaw
// (x 2pi/3) rotations, and places the look-at target 50 units from the player's look position along the first
// column of (pitch * yaw), expressed through (fixed basis * the player's 3D world rotation)
// (sub_140723510(player process, player, &target)). Always returns true.
// The two angles have no initdata label yet: addressed as DAT_143258578 + 8 / + 0xc.
bool RaceSexMenu::ProcessMouseMove_14096b4e0(Struct_14096b4e0* mouseEvent /* src: GUESS (medium) */) {
    SKD_FN(14096b4e0);
    // `this` is the MenuEventHandler sub-object at +0x30 (retail: RaceSexMenu's vtable for MenuEventHandler, slot 0x6); the object is `outer`
    RaceSexMenu* outer = reinterpret_cast<RaceSexMenu*>(reinterpret_cast<char*>(this) - 0x30);
    RaceSexMenu* self = this;
    if ((outer->unk1A5)) {
        float* yawAngle = (float*)(g_RaceSexMenu_float_19 + 8);  // 0x143258580 // src: GUESS (medium)
        float* pitchAngle = (float*)(g_RaceSexMenu_float_19 + 0xc);  // 0x143258584 // src: GUESS (medium)
        float playerLookPos[3];  // src: GUESS (medium)
        float lookAtTarget[3];  // src: GUESS (medium)
        float pitchRot[9];  // src: GUESS (medium)
        float yawRot[9];  // src: GUESS (medium)
        float nodeRotation[9];  // src: GUESS (medium)
        float basis[9];  // src: GUESS (medium)
        float prodBuf[10];  // src: GUESS (low)

        outer->unk1A2 = 1;
        Actor_GetLookingAtLocation(g_pPlayer, playerLookPos);
        PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
        Struct_14096b4e0_node* node = (Struct_14096b4e0_node*)(char*)player->Get3D2();  // src: GUESS (medium)
        float oneF = kFloat_1_copy10;  // src: GUESS (high)
        basis[8] = 1.0f;
        memcpy(nodeRotation, &node->world, 0x24);
        memcpy(basis, kVec4_Neg4p371139em8_Neg1_0_1, 0x10);
        memcpy(basis + 4, kVec4_Neg4p371139em8_0_0_0, 0x10);

        float yaw = *yawAngle - (float)mouseEvent->unk28 * 0.0016666667070239782f;  // src: GUESS (medium)
        float pitch = *pitchAngle;  // src: GUESS (medium)
        *yawAngle = yaw;
        pitch = pitch - (float)mouseEvent->unk2C * 0.0033333334140479565f;
        float negOne = kFloat_Neg1;  // src: GUESS (high)
        *pitchAngle = pitch;
        if (yaw > oneF) {
            *yawAngle = oneF;
            yaw = oneF;
        } else if (yaw < negOne) {
            *yawAngle = negOne;
            yaw = negOne;
        }
        if (pitch > oneF) {
            *pitchAngle = oneF;
            pitch = oneF;
        } else if (pitch < negOne) {
            *pitchAngle = negOne;
            pitch = negOne;
        }

        __m128 sincosPitch = sincosf_a8050(pitch * kFloat_0p5235988);  // src: GUESS (medium)
        yaw = yaw * kFloat_2p094395;
        float sinPitch = _mm_cvtss_f32(sincosPitch);  // src: GUESS (medium)
        float cosPitch = _mm_cvtss_f32(_mm_shuffle_ps(sincosPitch, sincosPitch, 1));  // src: GUESS (medium)
        pitchRot[1] = 0.0f;
        pitchRot[6] = sinPitch;
        pitchRot[0] = cosPitch;
        pitchRot[2] = -sinPitch;
        pitchRot[8] = cosPitch;
        pitchRot[3] = 0.0f;
        pitchRot[4] = 1.0f;
        pitchRot[5] = 0.0f;
        pitchRot[7] = 0.0f;

        __m128 sincosYaw = sincosf_a8050(yaw);  // src: GUESS (medium)
        float sinYaw = _mm_cvtss_f32(sincosYaw);  // src: GUESS (medium)
        float cosYaw = _mm_cvtss_f32(_mm_shuffle_ps(sincosYaw, sincosYaw, 1));  // src: GUESS (medium)
        yawRot[1] = sinYaw;
        yawRot[3] = -sinYaw;
        memcpy(yawRot + 5, kVec4_0_0_0_1, 0x10);
        yawRot[2] = 0.0f;
        yawRot[0] = cosYaw;
        yawRot[4] = cosYaw;

        float* pitchYaw = NiMatrix3_times(pitchRot, prodBuf, yawRot);  // src: GUESS (medium)
        float col0x = pitchYaw[0];  // src: GUESS (medium)
        float col0y = pitchYaw[3];  // src: GUESS (medium)
        float col0z = pitchYaw[6];  // src: GUESS (medium)
        float* worldRot = NiMatrix3_times(basis, prodBuf, nodeRotation);  // src: GUESS (medium)
        float lookDistance = kFloat_50;  // src: GUESS (high)
        lookAtTarget[0] = (((col0y * worldRot[1]) + (col0z * worldRot[2])) * lookDistance + ((col0x * lookDistance) * worldRot[0])) + playerLookPos[0];
        lookAtTarget[1] = ((((col0x * worldRot[3]) + (col0y * worldRot[4])) + (col0z * worldRot[5])) * lookDistance) + playerLookPos[1];
        lookAtTarget[2] = ((((col0x * worldRot[6]) + (col0y * worldRot[7])) + (col0z * worldRot[8])) * lookDistance) + playerLookPos[2];
        player = g_pPlayer;
        AIProcess_SetHeadtrackTarget(player->currentProcess, player, lookAtTarget);
    }
    return true;
}
