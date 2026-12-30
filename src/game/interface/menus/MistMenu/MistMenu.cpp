// MistMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MistMenu.h
#include "types/BSGeometry.h"
#include "types/BSInvMarker.h"
#include "ref_release.h"
#include <float.h>
#include "types/MenuEventHandler.h"
#include "types/MouseMoveEvent.h"
#include "types/Struct_140965490.h"
#include "types/NiCamera.h"
#include "types/NiTimeController.h"
#include "types/MoviePlaybackEntry.h"
#include "types/Struct_1409644d0.h"
#include "types/Struct_140352f10.h"
#include "types/BSLightingShaderProperty.h"
#include "types/UIMessage.h"
#include "types/MemoryManager.h"
#include "types/UI3DSceneManager.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include "types/TESForm.h"
#include "types/MistMenu.h"
#include <xmmintrin.h>
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include <string.h>
#include "types/NiObject.h"
#include "types/BSShaderProperty.h"
#include <math.h>
#include "types/NiControllerSequence.h"
#include "types/NiControllerManager.h"
#include "types/BSFadeNode.h"
#include "types/NiObjectNET.h"
#include "types/BGSMoviePlayer.h"
#include "types/ImageSpaceManager.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/TESModel.h"
#include "types/TESModelTextureSwap.h"
#include <windows.h>
#include "types/Struct_140152b50.h"
#include "types/ButtonEvent.h"

namespace {
// Struct_140965490_unkC0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140965490_unkC0 {
    unsigned char _pad_0[0x28];
    char* loadedModel;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140964c50_payload: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140964c50_payload {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
};
static_assert(sizeof(Struct_140964c50_payload) == 0x21, "Struct_140964c50_payload layout");
}

namespace {
// Struct_140966320_newController: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140966320_newController {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140966320_newController) == 0xC, "Struct_140966320_newController layout");
}

namespace {
// Struct_140966320_newSequence: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140966320_newSequence {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiControllerSequence)
};
static_assert(sizeof(Struct_140966320_newSequence) == 0xC, "Struct_140966320_newSequence layout");
}

namespace {
// Struct_140966320_nodeRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140966320_nodeRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140966320_nodeRef) == 0xC, "Struct_140966320_nodeRef layout");
}

namespace {
// Struct_1409644d0_this: the part of an object this function uses; src: SHAPE (a view, used as MistMenu by the code it comes from or goes to, field names from there)
struct Struct_1409644d0_this {
    unsigned char _pad_0[0x48];
    void* __vftable_MenuEventHandler_;  // 48
    unsigned char _pad_50[0x8];
    unsigned long long ambientColors;           // 58  src: GUESS (low) (field of MistMenu)
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
};
static_assert(sizeof(Struct_1409644d0_this) == 0x70, "Struct_1409644d0_this layout");
}

namespace {
// Struct_140965180_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140965180_this {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_140965180_this) == 0x50, "Struct_140965180_this layout");
}

namespace {
// Struct_140965340_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140965340_this {
    unsigned char _pad_0[0xF2];
    unsigned char canRotate;  // F2  src: GUESS (low)
};
static_assert(sizeof(Struct_140965340_this) == 0xF3, "Struct_140965340_this layout");
}

struct TES;

// Opaque_140965e80_v36: an object the code only passes on; src: SHAPE (class not known)

// Opaque_140965e80_v_cmp: an object the code only passes on; src: SHAPE (class not known)

namespace {
// Struct_1409644d0_mistModelNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409644d0_mistModelNode {
    unsigned char _pad_0[0xC];
    unsigned int entryFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409644d0_mistModelNode) == 0x10, "Struct_1409644d0_mistModelNode layout");
}

namespace {
// Struct_1409644d0_defaultObjMgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409644d0_defaultObjMgr {
    unsigned char _pad_0[0x888];
    unsigned long long imageSpace;  // 888  src: GUESS (medium)
    unsigned char _pad_890[0x43D];
    unsigned char hasImageSpace;  // CCD  src: GUESS (medium)
    unsigned char _pad_CCE[0x2];
};
static_assert(sizeof(Struct_1409644d0_defaultObjMgr) == 0xCD0, "Struct_1409644d0_defaultObjMgr layout");
}

namespace {
// Struct_140966320_bucketEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140966320_bucketEntry {
    void* name;                          // 00  src: GUESS (medium)
    Struct_140966320_newSequence* sequence;  // 08  src: GUESS (low)
    Struct_140966320_bucketEntry* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140966320_bucketEntry) == 0x18, "Struct_140966320_bucketEntry layout");
}
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" SimpleAnimationGraphManagerHolder* SimpleAnimationGraphManagerHolder_ctor(char* self);  // 140556200
extern "C" void MenuControls_RegisterHandler(char* self, char* entry);  // 14095f4b0
extern "C" void sub_14098af00(char* self);
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" int BSModelDB_Demand_c8fe0(char* param_1, long long param_2, long long param_3);  // 140fc8fe0
extern "C" void* IMenu_ctor(void* self);  // 14116ed40
extern "C" void ImageSpaceManager_SetOverrideBaseData(char* a, unsigned long long b);  // 1414eeb00
extern "C" void dtor_14116ed40(void*);
extern "C" void dtor_140556200(void*);
extern "C" char vtbl_14197dda0[];
extern "C" char vtbl_14197ddf0[];
extern "C" char vtbl_14197de98[];
extern "C" float DAT_141b5bdc8;
extern "C" uint32_t DAT_1420bb688;
extern "C" uint32_t DAT_1420bb6a0;
extern "C" uint32_t DAT_1420bb6b8;
extern "C" uint32_t DAT_1420bb6d0;
extern "C" uint32_t DAT_1420bb6e8;
extern "C" uint32_t DAT_1420bb700;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" uint32_t DAT_1420cedb8;
extern "C" char* DAT_1431dfd78;
extern "C" TES* DAT_1432303b8;
extern "C" UI3DSceneManager* DAT_143230a00;  // class: UI3DSceneManager (te: singleton (methods retail calls on it))
extern "C" uint8_t DAT_143258428;
extern "C" void* DAT_143258430;
extern "C" char* DAT_143258448;
extern "C" char* DAT_143258450;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
namespace {
struct Base0 {
    char pad[0x30];
    __forceinline Base0() { IMenu_ctor(this); }
    __forceinline ~Base0() { dtor_14116ed40(this); }
};
struct Base1 {
    char pad[0x18];
    __forceinline Base1() { SimpleAnimationGraphManagerHolder_ctor((char*)this); }
    __forceinline ~Base1() { dtor_140556200(this); }
};
struct Base2 {
    void* vt;
    uint32_t a;
    uint16_t b;
    __forceinline Base2() : a(0), b(0) {}
};
struct MistMenuBases : Base0, Base1, Base2 {
    __forceinline MistMenuBases() : Base0(), Base1(), Base2() {}
};
struct LoadArgs {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};
}
extern "C" float DAT_14325842c;
extern "C" unsigned char DAT_143258429;
extern "C" BGSMoviePlayer* DAT_1433508d0;  // class: BGSMoviePlayer (te: heap scan)
extern "C" int DAT_143258468;
extern "C" float DAT_14331c458[3];
extern "C" float DAT_1418e2960;
extern "C" float DAT_1420bb4f0;
extern "C" float DAT_1420bb478;
extern "C" float DAT_1418121c8;
extern "C" float DAT_1420bb430;
extern "C" float DAT_1420bb448;
extern "C" float DAT_1420bb460;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1420bb5e0;
extern "C" float DAT_1420bb5f8;
extern "C" float DAT_1420bb610;
extern "C" float DAT_1420bb4d8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char DAT_141b58020[];
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void NiQuaternion_FromEulerAnglesXYZ(float* q, float a, float b, float c);  // 140ef9110
extern "C" void NiQuaternion_ToRotation(float* self, float* rotation);  // 1402fbdf0
extern "C" bool SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager(char* self, void* a2, void* a3, unsigned int a4);  // 140556360
struct NiUpdateData;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* data);  // 140ee0930
extern "C" unsigned int UI3DSceneManager_AdvanceSlotMovie(UI3DSceneManager* self, NiNode* flags);  // 14098aa30
extern "C" void MistMenu_InitCamera(char* self, char* pathName);  // 140966320
extern "C" bool IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(void* self, float delta);  // 140553f00
extern "C" void sub_14098ab90(char* a, void* b);
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" long long SendUIMessage_6eb60(char* a1, int msgType, char payloadFlag);  // 14116eb60
namespace {
typedef void (*FloatVFn)(void*, float);
typedef void (*ReleaseFn)(void*);
typedef void (*AttachFn)(void*, void*, bool);

}
extern "C" void GetTransformedAxisEndpoints(void* p, bool b);  // 1414ec730
extern "C" long long BSShaderManager_SetDirectionalAmbientColors(void* p, void* q, float f);  // 1414ec3b0
extern "C" void UI3DSceneManager_DrawUIElements(void* g, unsigned int a, unsigned int b, bool c);  // 1409899c0
extern "C" void* DAT_14219e5c0;
extern "C" int DAT_1420bbdd0;
extern "C" char DAT_1420cee50[];
extern "C" void MistMenu_RotateModel(void* p, float f);  // 1409666f0
extern "C" void UI3DSceneManager_SetCameraFOV(void* p, float f);  // 14098b1d0
extern "C" float DAT_1420bb520;
extern "C" float DAT_1420bb5b0;
extern "C" float DAT_1420bb7a8;
extern "C" float DAT_1420bb7c0;
namespace {
struct M3 {
    float m[9];
};
typedef long long i64;

}
extern "C" bool RemoveScabbard_237f0(long long* node);  // 1402237f0
extern "C" void sub_140224420(char* a);
extern "C" void NiMatrix3_FromEulerAnglesXYZ(M3* out, float angleX, float angleY, float angleZ);  // 140ede280
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550
extern "C" int DAT_1420d02b8;
extern "C" int DAT_1420d02d0;
extern "C" float DAT_141b5be34;
extern "C" float DAT_141b5be64;
extern "C" float DAT_1420bb490;
extern "C" float DAT_1420bb4a8;
extern "C" float DAT_1420bb4c0;
extern "C" unsigned char DAT_143257fe0;
extern "C" unsigned char DAT_1420bb418;
extern "C" float DAT_1420bb718;
extern "C" i64 DAT_14332fe68;
extern "C" char* DAT_1420bb730;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" int BSModelDB_Demand_c92c0(void* a, char** out, void* params);  // 140fc92c0
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420bb628;
extern "C" float DAT_1420bb640;
extern "C" float DAT_1420bb658;
extern "C" float DAT_1420bb670;
extern "C" void* DAT_143258458;
extern "C" char DAT_143258460[];
namespace {
struct FixedStrGuard {
    void* p;
    __forceinline FixedStrGuard(void* const* src) {
        BSFixedString_ctor_b1040(&p, src);
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release((clib::BSFixedString*)&p);
    }
};

struct Mat3 {
    __m128 r0;
    __m128 r1;
    int r2;
};

struct UpdateData {
    float time;
    int flags;
};
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
// Struct_140965490_result: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140965490_result {
    unsigned char _pad_0[0x135];
    signed char showLoadScreen;  // 135  src: GUESS (low) (field of MistMenu)
};
static_assert(sizeof(Struct_140965490_result) == 0x136, "Struct_140965490_result layout");
}
struct TESModel;
namespace {
// Struct_140965490_DAT_143258430: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140965490_DAT_143258430 {
    unsigned char _pad_0[0xC0];
    char* logoModel;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140965490_DAT_143258430) == 0xC8, "Struct_140965490_DAT_143258430 layout");
}
// Opaque_140965490_altTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140965490_altTarget;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void TESModel_QueueChildData(TESModel* a, void* b, int c);  // 1401eb580
extern "C" unsigned char MistMenu_InitLogo(void* self, float scale, void* rotation, void* translation, void* cameraPath);  // 140965e80
extern "C" unsigned int DAT_14369a278;
struct UI3DSceneManager;
// Opaque_140965d00_updateArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140965d00_updateArg;
namespace {
// Struct_140965d00_ctx_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140965d00_ctx::unk28; class not known)
struct Struct_140965d00_ctx_unk28 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140965d00_ctx_unk28) == 0x50, "Struct_140965d00_ctx_unk28 layout");
}
namespace {
// Struct_140965d00_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140965d00_ctx {
    unsigned char _pad_0[0x28];
    Struct_140965d00_ctx_unk28* loadedModel;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140965d00_ctx) == 0x30, "Struct_140965d00_ctx layout");
}
namespace {
// Struct_140965d00_a1_unkB8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140965d00_a1::unkB8; class not known)
struct Struct_140965d00_a1_unkB8 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140965d00_a1_unkB8) == 0x30, "Struct_140965d00_a1_unkB8 layout");
}
namespace {
// Struct_140965d00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of MistMenu at the same offsets
struct Struct_140965d00_a1 {
    unsigned char _pad_0[0x30];
    unsigned char animationHolder[0x88];          // 30  src: GUESS (medium)
    Struct_140965d00_a1_unkB8* mistModelHandle;   // B8
};
static_assert(sizeof(Struct_140965d00_a1) == 0xC0, "Struct_140965d00_a1 layout");
}
struct Node;
struct BSFadeNode;
struct MemoryManager;
struct NiAVObject;
struct NiNode;
struct NiUpdateData_140965d00;
struct SimpleAnimationGraphManagerHolder;
extern "C" NiNode* NiNode_Ctor(NiNode* self, unsigned short n);  // 140ee1940
namespace {
// Struct_140965400_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140965400_self {
    unsigned char _pad_0[0xF2];
    unsigned char isLeftHeld;                // F2  src: GUESS (medium)
    unsigned char isRightHeld;                // F3  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140965400_self) == 0xF8, "Struct_140965400_self layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
// Scoped TLS allocation tag: restores the previous tag on exit.
struct TagScope {
    unsigned old;
    unsigned* slot;
    explicit TagScope(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_1409644d0  name: MistMenu::MistMenu  // src: LE_MAP (??0MistMenu@@QAE@XZ, matched by unique string "Interface/INTMenuFogParticles.nif")
// locals: src: GUESS (confidence: medium) (named from their use)
MistMenu* MistMenu::Construct() {
    SKD_FN(1409644d0);
    __assume(this != nullptr);
    new ((char*)this) MistMenuBases();
    _ReadWriteBarrier();

    (*(void**)this) = vtbl_14197dda0;
    *(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this) = vtbl_14197ddf0;
    ((Struct_1409644d0_this*)this)->__vftable_MenuEventHandler_ = vtbl_14197de98;

    ((Struct_1409644d0_this*)this)->ambientColors = 0;
    ((Struct_1409644d0_this*)this)->unk60 = 0;
    ((Struct_1409644d0_this*)this)->unk68 = 0;
    *(uint64_t*)&this->ambientColors[2].red = 0;
    *(uint64_t*)&this->ambientColors[2].blue = 0;
    *(uint64_t*)&this->ambientColors[3].green = 0;
    *(uint64_t*)&this->ambientColors[4].red = 0;
    *(uint64_t*)&this->ambientColors[4].blue = 0;
    *(uint64_t*)&this->ambientColors[5].green = 0;
    *(uint64_t*)&this->fadeOutTimer = 0x800000;
    this->mistModel = nullptr;
    this->mistModelHandle.entry = nullptr;
    this->loadScreenModelHandle.entry = nullptr;
    this->cameraPath = nullptr;
    this->cameraPathNode = nullptr;
    this->cameraPathSequence = nullptr;
    this->cameraPathController = nullptr;
    this->logoShaderProperty = nullptr;
    this->loadScreenModel = nullptr;
    this->originalImageSpace = nullptr;
    *(uint32_t*)&this->angleZ = 0;
    this->minRotateAngle = -180.0f;
    this->maxRotateAngle = 180.0f;

    _mm_storeu_ps((float*)&this->cameraRotate, _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
    _mm_storeu_ps(&this->cameraRotate.entry[1][1], _mm_loadu_ps((const float*)g_Sun_Update_float));
    *(uint32_t*)&this->cameraRotate.entry[2][2] = g_Sun_Update_float_2;
    *(uint32_t*)&this->showMist = 0x10000;
    *(uint32_t*)&this->useCameraPath = 1;

    Struct_1409644d0_defaultObjMgr* defaultObjMgr = (Struct_1409644d0_defaultObjMgr*)BGSDefaultObjectManager_func();  // src: GUESS (medium) (BGSDefaultObjectManager accessor result)
    if (defaultObjMgr->hasImageSpace != 0) {
        uint64_t subObj = defaultObjMgr->imageSpace;  // src: GUESS (low) (pointer read from default object block)
        if (subObj != 0) {
            this->originalImageSpace = ImageSpaceManager_pInstance->overrideBaseData;
            ImageSpaceManager_SetOverrideBaseData((char*)ImageSpaceManager_pInstance, subObj + 0x20);
        }
    }

    UI3DSceneManager_pInstance->PushLightScheme(4);

    Struct_1409644d0_mistModelNode* mistModelNode = (Struct_1409644d0_mistModelNode*)this->mistModelHandle.entry;  // src: GUESS (low) (node pointer in mist model handle slot)
    if (!mistModelNode || (((mistModelNode->entryFlags & 0x70000000u) + 0xd0000000u) & 0xefffffffu) != 0) {
        LoadArgs args1;
        args1.a = 0;
        args1.b = 3;
        args1.c = 0x1010001;
        BSModelDB_Request("Interface/INTMenuFogParticles.nif", &this->mistModelHandle, &args1, 1);
    }

    Struct_1409644d0* loadScreenNode = (Struct_1409644d0*)this->loadScreenModelHandle.entry;  // src: GUESS (low) (node pointer in load screen handle slot)
    if (!loadScreenNode || (((loadScreenNode->unk0C & 0x70000000u) + 0xd0000000u) & 0xefffffffu) != 0) {
        char* modelPath = MistMenu_LogoNIF;  // src: GUESS (medium) (load screen nif path global)
        void* loadScreenHandle = &this->loadScreenModelHandle;  // src: GUESS (medium) (out handle for load screen model)
        if (g_tes != 0) {
            LoadArgs args2;
            args2.a = 0;
            args2.b = 3;
            args2.c = 0x1010001;
            BSModelDB_Request(modelPath, loadScreenHandle, &args2, 1);
        } else {
            LoadArgs args3;
            args3.a = 0;
            args3.b = 3;
            args3.c = 0x1010001;
            BSModelDB_Demand_c8fe0(modelPath, (long long)loadScreenHandle, (long long)&args3);
        }
    }

    this->depthPriority = 8;
    this->menuFlags = 0x4880;
    sub_14098af00((char*)UI3DSceneManager_pInstance);
    MenuControls_RegisterHandler(g_pMenuControls, (char*)&this->__vftable_MenuEventHandler_);

    float scale = kFloat_0p003921569;  // src: GUESS (low) (colour scale factor)

    uint32_t colorXNeg = rUIMistMenu_AmbientXNegRGB_Interface;
    this->ambientColors[0].red = (float)(uint64_t)(uint8_t)colorXNeg * scale;
    this->ambientColors[0].green = (float)(uint64_t)(uint8_t)(colorXNeg >> 8) * scale;
    this->ambientColors[0].blue = (float)(uint64_t)(uint8_t)(colorXNeg >> 16) * scale;

    uint32_t colorXPos = rUIMistMenu_AmbientXPosRGB_Interface;
    this->ambientColors[1].red = (float)(uint64_t)(uint8_t)colorXPos * scale;
    this->ambientColors[1].green = (float)(uint64_t)(uint8_t)(colorXPos >> 8) * scale;
    this->ambientColors[1].blue = (float)(uint64_t)(uint8_t)(colorXPos >> 16) * scale;

    uint32_t colorYNeg = rUIMistMenu_AmbientYNegRGB_Interface;
    this->ambientColors[2].red = (float)(uint64_t)(uint8_t)colorYNeg * scale;
    this->ambientColors[2].green = (float)(uint64_t)(uint8_t)(colorYNeg >> 8) * scale;
    this->ambientColors[2].blue = (float)(uint64_t)(uint8_t)(colorYNeg >> 16) * scale;

    uint32_t colorYPos = rUIMistMenu_AmbientYPosRGB_Interface;
    this->ambientColors[3].red = (float)(uint64_t)(uint8_t)colorYPos * scale;
    this->ambientColors[3].green = (float)(uint64_t)(uint8_t)(colorYPos >> 8) * scale;
    this->ambientColors[3].blue = (float)(uint64_t)(uint8_t)(colorYPos >> 16) * scale;

    uint32_t colorZNeg = rUIMistMenu_AmbientZNegRGB_Interface;
    this->ambientColors[4].red = (float)(uint64_t)(uint8_t)colorZNeg * scale;
    this->ambientColors[4].green = (float)(uint64_t)(uint8_t)(colorZNeg >> 8) * scale;
    this->ambientColors[4].blue = (float)(uint64_t)(uint8_t)(colorZNeg >> 16) * scale;

    uint32_t colorZPos = rUIMistMenu_AmbientZPosRGB_Interface;
    this->ambientColors[5].red = (float)(uint64_t)(uint8_t)colorZPos * scale;
    this->ambientColors[5].green = (float)(uint64_t)(uint8_t)(colorZPos >> 8) * scale;
    this->ambientColors[5].blue = (float)(uint64_t)(uint8_t)(colorZPos >> 16) * scale;

    MistMenu_pMenu = this;
    uint8_t flag = bWaitToInitModel;  // src: GUESS (low) (global menu-active flag)
    if (MistMenu_LogoNIF != DefaultLogoNIF) {
        flag = 1;
    }
    bWaitToInitModel = flag;

    return this;
}

// sub_140964c50  name: MistMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// Checks if the message at +0x8 is type 3 and has a non-null payload at +0x10 with a non-zero flag at payload+0x20.
__int64 MistMenu::ProcessMessage(UIMessage* message /* src: GUESS (high) */) {
    SKD_FN(140964c50);
    if (message->type == 3) {
        Struct_140964c50_payload* payload = (Struct_140964c50_payload*)message->data;  // src: GUESS (low)
        if (payload && payload->unk20 != 0)
            return 0;
        return 1;
    }
    return 2;
}

namespace {

struct ModelFile {  // BSModelDB: a file that is loaded, or is still to be
    unsigned char unk00[0xC];
    unsigned state;  // 0C  the upper bits
    unsigned char unk10[0x18];
    NiNode* model;  // 28
};
__forceinline bool IsLoaded(const ModelFile* file) {
    const unsigned state = file ? file->state >> 28 & 7 : 0;
    return state == 3 || state == 4;
}
__forceinline ModelFile* FileOf(const clib::ModelDBHandle& handle) { return (ModelFile*)handle.entry; }
__forceinline bool IsNoModelWanted() { return MistMenu_LogoNIF == *(char**)GetEmptyUserEvent(); }  // its path is empty

struct SceneUpdate {  // NiUpdateData
    float time;
    unsigned flags;
};
const unsigned kUpdateControllers = 1;
__forceinline float SecondsSince(unsigned time, unsigned begin) { return (float)(time - begin) * 0.001f; }
__forceinline void Update(NiAVObject* object, SceneUpdate data) { NiAVObject_Update(object, (NiUpdateData*)&data); }

const float kNotFading = FLT_MIN;  // in a timer

// The thing in the foreground comes out of the dark.
__forceinline void FadeInModel(MistMenu* self, float seconds) {
    if ((!self->logoShaderProperty && !self->loadScreenModel) || self->logoFadeTimer == kNotFading) return;
    self->logoFadeTimer += seconds;
    const float end = self->isLogoFadingIn ? 1.0f : 0.0f, begin = self->isLogoFadingIn ? 0.0f : 1.0f;
    float fade = self->logoFadeTimer / fUILogoModel_FadeSecs_Interface * (end - begin) + begin;
    if (!(fade < 1.0f)) {
        fade = 1.0f;
        self->logoFadeTimer = kNotFading;
    }
    if (self->logoShaderProperty)
        self->logoShaderProperty->SetMaterialAlpha(fade);
    else
        self->loadScreenModel->currentFade = fade;
}

__forceinline void ShowMist(MistMenu* self, unsigned time) {
    const float kRadiansPerDegree = 0.017453292f;
    const auto model = [self] { return FileOf(self->mistModelHandle)->model; };
    float turn[4];
    NiQuaternion_FromEulerAnglesXYZ(turn, 0.0f, 0.0f, fUIMistModel_RotateZ_G_Interface * kRadiansPerDegree);
    NiQuaternion_ToRotation(turn, (float*)&model()->local.rotate);
    model()->local.translate = {fUIMistModel_TranslateX_G_Interface, fUIMistModel_TranslateY_G_Interface, fUIMistModel_TranslateZ_G_Interface};
    SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager((char*)static_cast<SimpleAnimationGraphManagerHolder*>(self), nullptr, model(), 0);

    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiNode* const memory = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);
    refs::Assign<NiRefObject>(*(NiRefObject**)&self->mistModel, memory ? (NiRefObject*)memory->Ctor(0) : nullptr);
    self->mistModel->AttachChild(model(), true);
    Update(self->mistModel, {0.0f, 0});
    UI3DSceneManager_AdvanceSlotMovie(UI3DSceneManager_pInstance, self->mistModel);
    if (!self->useCameraPath) self->InitCamera(str_Empty_19);
    g_MistMenu_AdvanceMovie_int = time;
    self->showMist = true;
}
// The camera goes along a path from a file.
__forceinline void MoveCamera(MistMenu* self, unsigned time) {
    if (!self->cameraPath || !self->cameraPathNode) return;
    if (self->isCameraPathRestartPending) {  // from its beginning
        g_MistMenu_AdvanceMovie_int = time;
        self->isCameraPathRestartPending = 0;
    }
    Update((NiAVObject*)self->cameraPath, {SecondsSince(time, g_MistMenu_AdvanceMovie_int), kUpdateControllers});
    const NiNode* const node = self->cameraPathNode;
    const clib::NiMatrix3 turn = node->world.rotate;
    float place[3];
    place[0] = fUIMistMenu_CameraX_G_Interface - node->world.translate.x;
    place[1] = fUIMistMenu_CameraY_G_Interface - node->world.translate.y;
    place[2] = fUIMistMenu_CameraZ_G_Interface + node->world.translate.z;
    UI3DSceneManager_pInstance->SetCameraPosition((int*)place);  // really its place
    float whole[9];
    UI3DSceneManager_pInstance->SetCameraRotate((Struct_14098b180*)NiMatrix3_times((const float*)&turn, whole, (const float*)&self->cameraRotate));
}

}  // namespace

// sub_140964c80  name: MistMenu::AdvanceMovie  // src: COMMONLIB (vtable slot 0x5: void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override)
// The picture behind the loading screen: a thing that slowly turns in the mist, or the logo. Shows each part as soon as its file is loaded.
// locals: src: GUESS (confidence: high) (named from their use)
void MistMenu::AdvanceMovie(float seconds /* src: GUESS (high) */, unsigned time /* src: GUESS (high) */) {
    SKD_FN(140964c80);
    fTimeDelta = seconds;
    if (MistMenu_bWaitForMovie) return;
    const int kPlaying = 2;  // src: GUESS (low)
    if (pMoviePlayer && pMoviePlayer->currentMovie && pMoviePlayer->currentMovie->handle == kPlaying) return;
    if (IsLoaded(FileOf(this->loadScreenModelHandle)) || IsNoModelWanted()) {
        if (!this->showLoadScreen && !bWaitToInitModel) {
            float place[3] = {NiPoint3_ZERO[0], NiPoint3_ZERO[1], NiPoint3_ZERO[2]};  // zero
            float turn[3] = {NiPoint3_ZERO[0], NiPoint3_ZERO[1], NiPoint3_ZERO[2]};
            this->InitLogo(1.0f, turn, place, nullptr);
            this->showLoadScreen = true;
        }
        if (this->showLoadScreen) FadeInModel(this, seconds);
        if (IsLoaded(FileOf(this->mistModelHandle))) {
            if (!this->showMist) ShowMist(this, time);
            IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(static_cast<SimpleAnimationGraphManagerHolder*>(this), seconds);
            SceneUpdate update = {SecondsSince(time, g_MistMenu_AdvanceMovie_int), kUpdateControllers};
            sub_14098ab90((char*)UI3DSceneManager_pInstance, &update);
            if (this->useCameraPath) MoveCamera(this, time);
        }
    }
    if (this->fadeOutTimer == kNotFading) return;
    this->fadeOutTimer += seconds;
    if (this->fadeOutTimer > fUIMistModel_FadeOutTime_Interface) {
        const int kHide = 3;  // src: COMMONLIB (UI_MESSAGE_TYPE)
        SendUIMessage_6eb60((char*)&g_pInterfaceStrings->mistMenu, kHide, 1);
        this->fadeOutTimer = kNotFading;
    }
}

// sub_140965180  name: MistMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: void PostDisplay() override)
// sub_140965180: MistMenu draw (vfunc +0x30): unless the loading overlay is up (a1+0x137 and the global's +0x164),
// save the current 0x48-byte render state into a local, apply the menu's state (a1+0x58), ask the sub-object at
// a1+0x48 (vfunc +8) whether to draw, render through sub_1409899c0, then restore the saved state.
long long MistMenu::PostDisplay(long long unusedArg /* src: GUESS (low) */) {
    SKD_FN(140965180);
    // loading overlay flag (the sub_ comment calls this a1+0x137)
    if (this->isEffectStopped) {
        Struct_140352f10* loadGlobal = (Struct_140352f10*)UI_pInstance;  // src: GUESS (low)
        if (loadGlobal->unk164 != 0)
            return (long long)loadGlobal;
    }
    // retail rsp+0x20..0x68: four zeroed xmm + a zeroed qword -- sub_1414ec730 saves 3 x 0x18 bytes of state here.
    // As 0x40 bytes the last 8 landed on the saved rdi (the menu loop's iterator in sub_14116ac80).
    alignas(16) unsigned long long savedState[9];  // src: GUESS (medium)
    memset(savedState, 0, sizeof(savedState));
    GetTransformedAxisEndpoints(savedState, true);
    BSShaderManager_SetDirectionalAmbientColors(this->ambientColors, NiColor_WHITE, 0.0f);
    bool shouldDraw = false;  // src: GUESS (medium)
    if (((MenuEventHandler*)&this->__vftable_MenuEventHandler_)->CanProcess(nullptr) != 0) {  // one call, as retail
        if ((iLoadingMenuShadowLightFlags_Display_ & -9) > 0)
            shouldDraw = true;
    }
    UI3DSceneManager_DrawUIElements(UI3DSceneManager_pInstance, 4, 0, shouldDraw);
    return BSShaderManager_SetDirectionalAmbientColors(savedState, NiColor_WHITE, 0.0f);
}

// sub_140965340  name: MistMenu::ProcessMouseMove  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of MenuEventHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_140965340: gated float update of this+0xB8 with range check and callbacks
char MistMenu::ProcessMouseMove(char* args /* src: GUESS (low) */) {
    SKD_FN(140965340);
    // byte at +0xF2 is a gate flag; it falls inside loadScreenModel (F0) and is not a named member
    if (!((Struct_140965340_this*)this)->canRotate)
        return 0;
    MouseMoveEvent* ev = (MouseMoveEvent*)args;  // src: GUESS (confidence: medium) (read off the code: args -> MouseMoveEvent)
    float t = (float)ev->mouseInputX * fTimeDelta * fUILogoModel_MouseToRotateSpeed_Interface;  // src: GUESS (low)
    MistMenu_RotateModel((char*)this - 0x48, t);
    // +0xB8 is read as float here; the header types it as mistModelHandle (unsigned char[8])
    float fovValue = (float)ev->mouseInputY * fTimeDelta * fUILogoModel_MouseToZoomSpeed_Interface + *(float*)&this->mistModelHandle.entry;  // src: GUESS (medium)
    if (fovValue > fUIMistMenu_LogoOnscreenZoomMinFOV_Interface && fovValue < fUIMistMenu_LogoOnscreenZoomMaxFOV_Interface) {
        UI3DSceneManager_SetCameraFOV(UI3DSceneManager_pInstance, fovValue);
        *(float*)&this->mistModelHandle.entry = fovValue;
    }
    return 1;
}

namespace {

// The two kinds of models: the logo of the game, or one of the things that are shown while loading.
__forceinline BSShaderProperty* ShaderOfFirstChild(const NiNode* model) {
    NiAVObject* const child = ((NiAVObject* const*)model->children.data)[0];
    return child && child->AsGeometry() ? ((BSGeometry*)child->AsGeometry())->shaderProperty : nullptr;
}
__forceinline void UseLogo(MistMenu* self, const NiNode* model) {
    BSShaderProperty* const shader = ShaderOfFirstChild(model);
    *(BSShaderProperty**)&self->logoShaderProperty = shader;
    if (shader) shader->SetMaterial(*(BSShaderMaterial**)&shader->material, true);
}
__forceinline void UseThing(MistMenu* self, ModelFile* file) {
    RemoveScabbard_237f0((long long*)file->model);  // takes the scabbard of a weapon away
    self->loadScreenModel = (BSFadeNode*)file->model->AsFadeNode();
    if (!self->loadScreenModel) return;
    NiNode* const copy = (NiNode*)self->loadScreenModel->Clone();
    self->loadScreenModel = (BSFadeNode*)copy;
    if (copy) _InterlockedIncrement((volatile long*)&copy->_refCount);
    refs::Assign<NiRefObject>(*(NiRefObject**)&file->model, copy);
    if (copy) refs::Release(copy);
    const unsigned kUnk15 = 1 << 15;
    self->loadScreenModel->flags &= ~kUnk15;
    self->loadScreenModel->currentFade = 0.0f;
}

__forceinline void UseLoadScreenImageSpace() {
    const unsigned kLoadScreenImageSpace = 269;  // src: GUESS (medium)
    struct Defaults {
        unsigned char unk000[0x20];
        char* objects[372];             // 020
        bool isSet[372];                // BC0
    };
    static_assert(offsetof(Defaults, isSet) == 0xBC0, "default objects layout");
    const Defaults* const defaults = (const Defaults*)BGSDefaultObjectManager_func();
    char* const imageSpace = defaults->isSet[kLoadScreenImageSpace] ? defaults->objects[kLoadScreenImageSpace] : nullptr;
    ImageSpaceManager_SetOverrideBaseData((char*)ImageSpaceManager_pInstance, imageSpace ? (unsigned long long)(imageSpace + 0x20) : 0);
}
// As it is turned in the inventory, and then as asked for.
__forceinline void Turn(NiAVObject* model, const float* rotation) {
    const BSInvMarker* const marker = (const BSInvMarker*)model->GetExtraData(&g_strINV);
    clib::NiMatrix3 turn = model->local.rotate, more, whole;
    const float kRadians = 0.001f;
    if (marker) NiMatrix3_FromEulerAnglesXYZ((M3*)&turn, marker->rotationX * kRadians, marker->rotationY * kRadians, marker->rotationZ * kRadians);
    NiMatrix3_FromEulerAnglesXYZ((M3*)&more, rotation[0], rotation[1], rotation[2]);
    model->local.rotate = *(const clib::NiMatrix3*)NiMatrix3_times((const float*)&turn, (float*)&whole, (const float*)&more);
}

__forceinline void PlaceModel(MistMenu* self, ModelFile* file, float scale, const float* rotation, float* translation) {
    const float kWide = 1.7777778f;  // 16:9
    const float aspectRatio = (float)g_Main_Init_int / (float)g_Main_Init_int_2;
    const float narrower = kWide / aspectRatio;
    const bool isWide = aspectRatio > kWide;
    if (isWide)
        for (int i = 0; i < 3; ++i) translation[i] *= narrower;
    float turn[4];
    NiQuaternion_FromEulerAnglesXYZ(turn, 0.0f, 0.0f, 3.1415927f);
    NiQuaternion_ToRotation(turn, (float*)&file->model->local.rotate);
    UseLoadScreenImageSpace();
    file->model->local.translate = {fUIAltLogoModel_TranslateX_G_Interface + translation[0], fUIAltLogoModel_TranslateY_G_Interface + translation[1],
                                    fUIAltLogoModel_TranslateZ_G_Interface + translation[2]};

    const bool isLogo = MistMenu_LogoNIF == DefaultLogoNIF;
    if (isLogo) {
        UseLogo(self, file->model);
        scale = fUIMistMenu_DefaultLogoNIFScale_Interface;
    } else {
        UseThing(self, file);
    }
    if (bUserClosesLoadingMenu_Interface) g_MistMenu_flag = isLogo;
    NiAVObject* const model = file->model;
    Turn(model, rotation);
    model->local.scale = fabsf(isWide ? scale * narrower : scale);
    UI3DSceneManager_AdvanceSlotMovie(UI3DSceneManager_pInstance, (NiNode*)model);
    Update(model, {0.0f, 0});
    model->UpdateWorldLoc();
    bhkNiCollisionObject_ResetSim(model, 1);
    sub_140224420((char*)self->mistModel);
}

}  // namespace

// sub_140965e80  name: MistMenu::InitLogo  // src: LE_MAP (?InitLogo@MistMenu@@IAEXMVNiPoint3@@0PBD@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 6.9)
// Puts what the loading screen shows into its scene, if its file is loaded, and begins the way of the camera. False without it.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char MistMenu::InitLogo(float scale /* src: GUESS (high) */, float* rotation /* src: GUESS (high) */,
                                 float* translation /* src: GUESS (high) */, char* cameraPath /* src: GUESS (high) */) {
    SKD_FN(140965e80);
    this->logoShaderProperty = nullptr;
    this->loadScreenModel = nullptr;
    ModelFile* const file = FileOf(this->loadScreenModelHandle);
    const bool hasModel = IsLoaded(file) && file->model;
    if (hasModel)
        PlaceModel(this, file, scale, rotation, translation);
    else if (!IsNoModelWanted())
        return false;
    if (MistMenu_LogoNIF == DefaultLogoNIF) cameraPath = sUIMistMenu_DefaultLogoCameraPath_Interface;
    MistMenu_InitCamera((char*)this, cameraPath);
    bWaitToInitModel = 0;
    return hasModel;
}

// sub_140966320  name: MistMenu::InitCamera  // src: LE_MAP (?InitCamera@MistMenu@@IAEXPBD@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140966320: initializes 3D model / camera controller state and loads NIF node + animation controller
void MistMenu::InitCamera(char* pathName /* src: GUESS (medium) */) {
    SKD_FN(140966320);
    MistMenu* menuSelf = this;
    MistMenu* const self_ = menuSelf;
    float cameraRot[3];  // src: GUESS (medium)
    cameraRot[0] = fUIMistMenu_CameraX_G_Interface;
    cameraRot[1] = fUIMistMenu_CameraY_G_Interface;
    cameraRot[2] = fUIMistMenu_CameraZ_G_Interface;
    UI3DSceneManager_pInstance->SetCameraPosition((int*)cameraRot);

    float cameraPos[3];  // src: GUESS (low)
    cameraPos[0] = fUIMistMenu_CameraLookAtX_G_Interface;
    cameraPos[1] = fUIMistMenu_CameraLookAtY_G_Interface;
    cameraPos[2] = fUIMistMenu_CameraLookAtZ_G_Interface;
    UI3DSceneManager_pInstance->SetCameraLookAt((Opaque_14098b120_arg*)cameraPos);

    UI3DSceneManager_pInstance->SetCameraFOV(fUIMistMenu_CameraFOV_G_Interface);
    self_->cameraFOV = fUIMistMenu_CameraFOV_G_Interface;

    NiCamera* rootNode = UI3DSceneManager_pInstance->camera;  // src: GUESS (low)
    if (rootNode) {
        _mm_storeu_ps((float*)&menuSelf->cameraRotate, _mm_loadu_ps((const float*)&rootNode->world));
        _mm_storeu_ps(&menuSelf->cameraRotate.entry[1][1], _mm_loadu_ps(&rootNode->world.rotate.entry[1][1]));
        menuSelf->cameraRotate.entry[2][2] = rootNode->world.rotate.entry[2][2];
    }

    self_->useCameraPath = 0;
    if (pathName && *pathName) {
        NiNode* nodeRef = nullptr;  // src: GUESS (medium)
        int params[3];  // src: GUESS (medium)
        params[0] = 0;
        params[1] = 3;
        params[2] = 0x1010001;
        BSModelDB_Demand_c92c0(pathName, (char**)&menuSelf->cameraPath, params);

        BSFadeNode* pathObj = self_->cameraPath;  // src: GUESS (medium)
        if (pathObj) {
            for (NiTimeController* i = pathObj->controllers; i; i = i->next) {
                if (self_->cameraPathController)
                    break;
                NiControllerManager* newController = ((NiObject*)i)->AsNiControllerManager();  // src: GUESS (medium)
                NiControllerManager* oldController = self_->cameraPathController;  // src: GUESS (medium)
                if (((char*)oldController) != (char*)newController) {
                    if (newController)
                        _InterlockedIncrement((volatile long*)&*(int*)&newController->_refCount);
                    self_->cameraPathController = newController;
                    if (oldController && _InterlockedExchangeAdd((volatile long*)&oldController->_refCount, -1) == 1) {
                        oldController->DeleteThis();
                    }
                }
            }

            NiControllerManager* pathController = self_->cameraPathController;  // src: GUESS (medium)
            if (pathController) {
                Struct_140966320_newSequence* newSequence = nullptr;  // src: GUESS (medium)
                {
                    FixedStrGuard nameGuard(&szCameraPathName);  // src: GUESS (low)
                    unsigned hashOut[4];  // src: GUESS (low)
                    BSCRC32_CRC_8Bytes(hashOut, (unsigned long long)nameGuard.p);  // src: GUESS (low)
                    char* bucketArr = (char*)pathController->stringMap.entries;  // src: GUESS (low)
                    if (bucketArr) {
                        Struct_140966320_bucketEntry* bucketEntry = &((Struct_140966320_bucketEntry*)bucketArr)[(hashOut[0] & (pathController->stringMap.capacity - 1))];  // src: GUESS (low)
                        if (bucketEntry->next) {
                            while (bucketEntry->name != nameGuard.p) {
                                bucketEntry = bucketEntry->next;
                                if ((void**)bucketEntry == (void**)pathController->stringMap.sentinel)
                                    goto label_22;
                            }
                            newSequence = bucketEntry->sequence;
                        }
                    }
                label_22:;
                }

                NiControllerSequence* oldSequence = self_->cameraPathSequence;  // src: GUESS (medium)
                if (((char*)oldSequence) != (char*)newSequence) {
                    if (newSequence)
                        _InterlockedIncrement((volatile long*)&newSequence->_refCount);
                    *(char**)&self_->cameraPathSequence = (char*)newSequence;
                    if (oldSequence && _InterlockedExchangeAdd((volatile long*)&oldSequence->_refCount, -1) == 1) {
                        oldSequence->DeleteThis();
                    }
                }

                NiControllerSequence* seq = self_->cameraPathSequence;  // src: GUESS (medium)
                if (seq) {
                    seq->Activate(0, 0, kFloat_1_copy10, 0.0f, nullptr, 0);
                }
            }

            BSFadeNode* pathFade = self_->cameraPath;  // src: GUESS (medium)
            NiAVObject* namedObj = pathFade->GetObjectByName(szCameraPathNodeName);  // src: GUESS (medium)
            if (namedObj) {
                nodeRef = namedObj->AsNode();
            }

            NiNode* oldNode = self_->cameraPathNode;  // src: GUESS (medium)
            if (((char*)oldNode) != (char*)nodeRef) {
                if (nodeRef)
                    _InterlockedIncrement((volatile long*)&*(int*)&nodeRef->_refCount);
                self_->cameraPathNode = nodeRef;
                if (oldNode && _InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1) {
                    oldNode->DeleteThis();
                }
            }

            self_->useCameraPath = 1;
            if (self_->cameraPathNode) {
                UpdateData updateData;  // src: GUESS (medium)
                updateData.time = kFloat_0p001;
                updateData.flags = 1;
                NiAVObject_Update(self_->cameraPath, (NiUpdateData*)&updateData);

                NiNode* nodeWorld = self_->cameraPathNode;  // src: GUESS (medium)
                Mat3 mat;  // src: GUESS (medium)
                mat.r0 = _mm_loadu_ps((const float*)&nodeWorld->world);
                mat.r1 = _mm_loadu_ps(&nodeWorld->world.rotate.entry[1][1]);
                mat.r2 = *(int*)&nodeWorld->world.rotate.entry[2][2];

                float offsetPos[3];  // src: GUESS (low)
                offsetPos[0] = fUIMistMenu_CameraX_G_Interface - nodeWorld->world.translate.x;
                offsetPos[1] = fUIMistMenu_CameraY_G_Interface - nodeWorld->world.translate.y;
                offsetPos[2] = fUIMistMenu_CameraZ_G_Interface + nodeWorld->world.translate.z;
                UI3DSceneManager_pInstance->SetCameraPosition((int*)offsetPos);

                float mat3[9];  // src: GUESS (low)
                float* mtx = NiMatrix3_times((const float*)&mat, mat3, (const float*)&menuSelf->cameraRotate);  // src: GUESS (low)
                UI3DSceneManager_pInstance->SetCameraRotate((Struct_14098b180*)mtx);
                self_->isCameraPathRestartPending = 1;
            }
        }
    }
}

// sub_140966be0  name: MistMenu::~MistMenu  // src: COMMONLIB (vtable slot 0x0: ~MistMenu() override)
// sub_140966be0: calls sub_140964980(a1); if (a2&1) { if !(a2&4) vcall[+0x60] on global, else sub_141177a80(a1,0x140) }; returns a1.
MistMenu* MistMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140966be0);
    try {
        this->Destruct();
        if (flags & 1) {
            if (!(flags & 4)) {
                GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low) global object whose vcall +0x60 takes this
                obj->vtbl->Free(obj, this);
                return this;
            }
            // flag bit 4 set: direct call with size argument 0x140
            crt_global_delete(this, 0x140);
        }
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140965490  name: MistMenu::SetLogoNIF  // src: LE_MAP (?SetLogoNIF@MistMenu@@SAXPBVTESModel@@MVNiPoint3@@1PBDMM@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 13.2)
// sub_140965490: guarded state update of the global object at DAT_143258430 (handle relink, float commit).
// static
void* MistMenu::SetLogoNIF(TESModelTextureSwap* sourceModel /* src: GUESS (low) */, float blend /* src: GUESS (low) */, float* fromPos /* src: GUESS (low) */, float* toPos /* src: GUESS (low) */, void* altTarget__p, float extraX /* src: GUESS (low) */, float extraY /* src: GUESS (low) */) {
    SKD_FN(140965490);
    Opaque_140965490_altTarget* altTarget /* src: GUESS (low) */ = (Opaque_140965490_altTarget*)altTarget__p;
    Struct_140965490_result* result /* src: GUESS (low) */ = (Struct_140965490_result*)(*(char**)&MistMenu_pMenu);
    if (result) {
        // Global is re-read after each call, so every access goes through the global directly.
        if (!result->showLoadScreen || (result = (Struct_140965490_result*)DefaultLogoNIF, MistMenu_LogoNIF == (char*)result)) {
            char* srcRef;  // src: GUESS (low)
            if (sourceModel)
                srcRef = (char*)&sourceModel->model;
            else
                srcRef = (char*)InputEvent_QUserEvent_7eed0();
            BSFixedString_assign_b11e0(&MistMenu_LogoNIF, srcRef);
            Struct_140965490* oldNode = (Struct_140965490*)((Struct_140965490_DAT_143258430*)(*(char**)&MistMenu_pMenu))->logoModel;  // src: GUESS (medium)
            if (oldNode) {
                if ((((oldNode->refCountAndState) & 0x70000000u) + 0xd0000000u & 0xefffffffu) == 0) {
                    BSFadeNode* child = (BSFadeNode*)((Struct_140965490_unkC0*)(((Struct_140965490_DAT_143258430*)(*(char**)&MistMenu_pMenu))->logoModel))->loadedModel;  // src: GUESS (low)
                    if (child)
                        UI3DSceneManager_pInstance->DetachChild(child);
                }
            }
            Struct_140152b50* staleNode = (Struct_140152b50*)(((Struct_140965490_DAT_143258430*)(*(char**)&MistMenu_pMenu))->logoModel);  // src: GUESS (medium)
            if (staleNode) {
                ((Struct_140965490_DAT_143258430*)(*(char**)&MistMenu_pMenu))->logoModel = 0;
                BSModelDB_ReleaseEntry(staleNode);
            }
            if (sourceModel && MistMenu_LogoNIF != *(char**)GetEmptyUserEvent()) {
                TESModel_QueueChildData(sourceModel, 0, *(unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x5d4));
                int arr[3] = {0, 3, 0x1010001};  // src: GUESS (low) (load request descriptor)
                ((int (*)(const char* param_1, void* param_2, const void* param_3))BSModelDB_Demand_c8fe0)(MistMenu_LogoNIF, (*(char**)&MistMenu_pMenu) + 0xc0, arr);
            }
            float toPosCopy[4], fromPosCopy[4];  // src: GUESS (low)
            void* chosenTarget = altTarget;  // src: GUESS (medium) (falls back to default when target is the active node)
            if (MistMenu_LogoNIF == DefaultLogoNIF)
                chosenTarget = sUIMistMenu_DefaultLogoCameraPath_Interface;
            toPosCopy[1] = toPos[1];
            toPosCopy[0] = toPos[0];
            fromPosCopy[0] = fromPos[0];
            toPosCopy[2] = toPos[2];
            fromPosCopy[2] = fromPos[2];
            fromPosCopy[1] = fromPos[1];
            MistMenu_InitLogo((*(char**)&MistMenu_pMenu), blend, fromPosCopy, toPosCopy, chosenTarget);
            ((MistMenu*)(*(char**)&MistMenu_pMenu))->isLogoFadingIn = 1;
            *(uint32_t*)&((MistMenu*)(*(char**)&MistMenu_pMenu))->logoFadeTimer = 0;
            ((MistMenu*)(*(char**)&MistMenu_pMenu))->showLoadScreen = 1;
            ((MistMenu*)(*(char**)&MistMenu_pMenu))->minRotateAngle = extraX;
            result = (Struct_140965490_result*)(*(char**)&MistMenu_pMenu);
            ((MistMenu*)result)->maxRotateAngle = extraY;
        }
    }
    return result;
}

// sub_140965d00  name: MistMenu::InitMist  // src: LE_MAP (?InitMist@MistMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 5.1)
// sub_140965d00: init float block on a1->0xb8->0x28, refresh refcounted object at a1+0xb0, dispatch, and tail-call sub_140966320 if a1+0x138 clear.
long long MistMenu::InitMist() {
    SKD_FN(140965d00);
    MistMenu* const self_ = (MistMenu*)((Struct_140965d00_a1*)this);  // src: GUESS (medium)
    float transform[8];  // src: GUESS (low)
    ((void (*)(void* q, float a, float b, float c))NiQuaternion_FromEulerAnglesXYZ)(transform, 0.0f, 0.0f, fUIMistModel_RotateZ_G_Interface * kFloat_0p01745329);
    Struct_140965d00_ctx* ctx = (Struct_140965d00_ctx*)((Struct_140965d00_a1*)this)->mistModelHandle;  // src: GUESS (low)
    ((void (*)(void* param_1, void* param_2))NiQuaternion_ToRotation)(transform, &ctx->loadedModel->unk48);
    float* block = (float*)((Struct_140965d00_a1*)this)->mistModelHandle->unk28;  // src: GUESS (medium)
    block[0x1b] = fUIMistModel_TranslateX_G_Interface;
    block[0x1c] = fUIMistModel_TranslateY_G_Interface;
    block[0x1d] = fUIMistModel_TranslateZ_G_Interface;
    ((bool (*)(SimpleAnimationGraphManagerHolder* a, void* b, BSFadeNode* c, unsigned int d))SimpleAnimationGraphManagerHolder_CreateBackgroundSimpleManager)((SimpleAnimationGraphManagerHolder*)&((Struct_140965d00_a1*)this)->animationHolder, 0, (BSFadeNode*)block, 0);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiNode* newModel = (NiNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x128, 0, false);  // src: GUESS (medium) [retyped newModel -> NiNode: GUESS (confidence: medium), read off the code]
    if (newModel)
        newModel = NiNode_Ctor(newModel, 0);
    NiNode* oldModel = self_->mistModel;  // src: GUESS (medium)
    // swap in the new model, releasing the previous one if we held the last reference
    if (((volatile long*)oldModel) != (volatile long*)newModel) {
        if (newModel)
            _InterlockedIncrement((volatile long*)&newModel->_refCount);
        self_->mistModel = newModel;
        if (oldModel && _InterlockedExchangeAdd((volatile long*)oldModel + 2, -1) == 1)
            oldModel->DeleteThis();
    }
    (*(const NiNode_vtbl**)(self_->mistModel))->AttachChild(self_->mistModel, (NiAVObject*)(((Struct_140965d00_a1*)this)->mistModelHandle->unk28), true);
    Opaque_140965d00_updateArg* updateArg = 0;  // src: GUESS (low)
    ((void (*)(NiAVObject* self, NiUpdateData_140965d00* arg))NiAVObject_Update)(self_->mistModel, (NiUpdateData_140965d00*)&updateArg);
    long long result = ((long long (*)(void* a, NiNode* b))UI3DSceneManager_AdvanceSlotMovie)(UI3DSceneManager_pInstance, self_->mistModel);  // src: GUESS (low)
    if (!self_->useCameraPath)
        return ((long long (*)(MistMenu* self, void* def))MistMenu_InitCamera)(self_, str_Empty_19);
    return result;
}

// sub_140965400  name: MistMenu::ProcessButton  // src: GUESS (confidence: medium) (Handles ButtonEvent device 1, idCode, value/heldDownSecs, sets per-button flags on MistMenu, returns)
// sub_140965400: MistMenu input handler (vtbl_14197de98 slot 7, MenuEventHandler base at MistMenu+0x48),
// ProcessButton-style: a mouse ButtonEvent (device +8 == 1) with idCode +0x20 and value +0x28 / heldDownSecs +0x2c.
// Press (value != 0, held == 0) sets this+0xF2 (button 0) / this+0xF3 (button 1) / DAT_143257fe0 (button 2);
// release (value == 0, held >= 0) clears +0xF2 / +0xF3. Returns 1 when the event is a mouse event it handled.
bool MistMenu::ProcessButton(ButtonEvent* buttonEvent /* src: GUESS (medium) */) {
    SKD_FN(140965400);
    Struct_140965400_self* self = (Struct_140965400_self*)this;
    if ((int)buttonEvent->device != 1)
        return false;

    float value = buttonEvent->value;  // src: GUESS (medium) (ButtonEvent value field, press/release)
    if (value == 0.0f && buttonEvent->heldDownSecs >= 0.0f) {
        switch ((int)buttonEvent->idCode) {
        case 0: self->isLeftHeld = 0; break;
        case 1: self->isRightHeld = 0; break;
        }
        return true;
    }
    if (value != 0.0f && buttonEvent->heldDownSecs == 0.0f) {
        switch ((int)buttonEvent->idCode) {
        case 0: self->isLeftHeld = 1; break;
        case 1: self->isRightHeld = 1; break;
        case 2: g_MistMenu_flag = 1; break;
        }
        return true;
    }
    return false;
}

// sub_140965a30  name: MistMenu::Open  // src: GUESS (confidence: medium) (calls a UI-manager-style helper on a global, then sets two fields on the MistMenu global and returns)
// sub_140965a30: calls sub_14116eb60 on qword_1421A05C8+0x178, then sets two dword fields of the global at 143258430 and returns it.
// static
MistMenu* MistMenu::Open() {
    SKD_FN(140965a30);
    ((void* (*)(void*, int, char))SendUIMessage_6eb60)(&g_pInterfaceStrings->mistMenu, 3, true);
    MistMenu* menu = (MistMenu*)(*(char**)&MistMenu_pMenu);  // src: GUESS (medium) MistMenu instance held in the global
    if (menu) {
        // Reload the global before the second store, as the original code does.
        menu->fadeOutTimer = 1.1754944e-38f;
        menu = (MistMenu*)(*(char**)&MistMenu_pMenu);
        menu->logoFadeTimer = 1.1754944e-38f;
    }
    return menu;  // src: GUESS (low)
}

// sub_140966c50  name: MistMenu::Create  // src: GUESS (confidence: medium) (allocates 0x140 bytes via memory manager, passes buffer to sub_1409644d0 likely placement constructo)
// sub_140966c50: sets TLS tag 0x46, allocates 0x140 bytes via MM vtable+0x50, runs sub_1409644d0 on non-null, restores tag.
// static
MistMenu* MistMenu::Create() {
    SKD_FN(140966c50);
    TagScope allocTag(0x46);  // src: GUESS (medium)
    GMemoryHeap* memoryManager = GMemory_pGlobalHeap;  // src: GUESS (medium)
    MistMenu* buffer = (MistMenu*)((void* (*)(void*, unsigned, int))memoryManager->vtbl->Alloc_A)(memoryManager, 0x140, 0);  // src: GUESS (medium)
    if (buffer)
        buffer = buffer->Construct();  // src: GUESS (low)
    return buffer;  // src: GUESS (low)
}
