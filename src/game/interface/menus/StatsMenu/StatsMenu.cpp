// StatsMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StatsMenu.h
#include "slot_call.h"
#include "polymorphic_object.h"
#include "types/LegendarySkillResetConfirmCallback.h"
#include "types/NiAVObject.h"
#include "types/_A0xd9af04ff__pdateStarText.h"
#include "types/UI3DSceneManager.h"
#include "types/GFxMovieView.h"
#include "types/NiRefObject.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include "types/BGSSkillPerkTreeNode.h"
#include "types/ActorValueOwner.h"
#include "types/TESFullName.h"
#include "types/BSShaderProperty.h"
#include "types/UserEvents.h"
#include "types/MenuCursorState.h"
#include "types/TESRace.h"
#include "types/StatsNode.h"
#include "types/NiCamera.h"
#include "types/ActorValueInfo.h"
#include "types/UIMessage.h"
#include "types/UIMessageQueue.h"
#include "types/MemoryManager.h"
#include "types/Struct_140981530.h"
#include "types/IMenu.h"
#include "types/BSMusicManager.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/StatsMenu.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/BSWin32SystemUtility.h"
#include "types/ImageSpaceModifierInstanceForm.h"
#include <math.h>
#include <windows.h>
#include "types/ButtonEvent.h"
#include "types/Actor.h"
#include "types/TESNPC.h"
#include "types/NiNode.h"
#include "types/BSFadeNode.h"
#include "types/ScrapHeap.h"
#include "types/GMemoryHeap.h"
#include "types/NiControllerSequence.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
// UIMessage: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_releaseRef_a0_4: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_releaseRef_a0_4 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct__A0xd9af04ff__StatsStarSelector_unk08: the fields this code uses; src: SHAPE (37 accesses, class not known)
struct Struct__A0xd9af04ff__StatsStarSelector_unk08 {
    unsigned char unk00[0x10];          // 00
    char* unk10;                        // 10
    unsigned char _pad_18[0x2C];
    float unk44;                        // 44
    float unk48;                        // 48
    float unk4C;                        // 4C
    unsigned char _pad_50[0x8];
    float unk58;  // 58
    unsigned char _pad_5C[0xC];
    int unk68;  // 68
    unsigned char _pad_6C[0x14C];
    unsigned int unk1B8;  // 1B8
    unsigned char _pad_1BC[0x4];
    unsigned int unk1C0;  // 1C0
    unsigned char _pad_1C4[0xB4];
    float unk278;                       // 278
    float unk27C;                       // 27C
    unsigned char _pad_280[0x40];
    char* unk2C0;  // 2C0
    unsigned char _pad_2C8[0x8];
    unsigned int unk2D0;  // 2D0
    unsigned char _pad_2D4[0x3C];
    unsigned int unk310;  // 310
    unsigned char _pad_314[0x8];
    unsigned char unk31C;  // 31C
    unsigned char _pad_31D[0x1];
    unsigned char unk31E;               // 31E
    unsigned char unk31F;               // 31F
    unsigned char unk320;               // 320
    unsigned char _pad_321[0x4];
    unsigned char unk325;  // 325
};
}

namespace {
// Struct_updateScene_updateScene: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_updateScene_updateScene {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_140652ab0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140652ab0_a0 {
    unsigned char _pad_0[0x110];
    unsigned int unk110;  // 110
};
}

namespace {
// Struct_onUpdate_onUpdate: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_onUpdate_onUpdate {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_onUpdate_pos: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_onUpdate_pos {
    unsigned char _pad_0[0xA0];
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
};
}

namespace {
// Struct_onHide_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_onHide_data {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}

namespace {
// Struct_onScaleformEvent_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_onScaleformEvent_data {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_Str_strData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Str_strData {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140976a50_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140976a50_x10 {
    unsigned char _pad_0[0x18];
    char* userEvent;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140978580_this: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_140978580_this {
    unsigned char unk00[0x10];          // 00
    unsigned long long uiMovie;           // 10  src: GUESS (low) (field of StatsMenu)
    unsigned char _pad_18[0x18];        // 18
};
}

namespace {
// Struct_140978580_a0: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140978580_a0 {
    unsigned char _pad_0[0x2E4];
    float screenHeight;  // 2E4  src: GUESS (medium)
    unsigned char _pad_2E8[0x4];
    unsigned char unk2EC;               // 2EC
    unsigned char isCursorMoving;               // 2ED  src: GUESS (low)
};
}

namespace {
// Struct_140975ff0_updateScene_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140975ff0_updateScene_e {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140975ff0_updateScene_e) == 0x10, "Struct_140975ff0_updateScene_e layout");
}

namespace {
// Struct_140975ff0_updateScene_g: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140975ff0_updateScene_g {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140975ff0_updateScene_g) == 0x38, "Struct_140975ff0_updateScene_g layout");
}

namespace {
// Struct_140975ff0_updateScene_n: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140975ff0_updateScene_n {
    unsigned char _pad_0[0x28];
    char* unk28;  // +28
    unsigned char _pad_30[0x8];
    unsigned int unk38;  // +38
    unsigned char _pad_3C[0x14];
    char* unk50;  // +50
    char* unk58;  // +58
    signed char unk60;  // 60
};
static_assert(sizeof(Struct_140975ff0_updateScene_n) == 0x68, "Struct_140975ff0_updateScene_n layout");
}

namespace {
// Struct_140976a50_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140976a50_data {
    unsigned char _pad_0[0x10];
    char* name;  // +10  src: GUESS (medium)
    unsigned char eventTarget[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140976a50_data) == 0x20, "Struct_140976a50_data layout");
}

namespace {
// Struct_140978580_v48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140978580_v48 {
    unsigned char _pad_0[0x20];
    int refCount;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140978580_v48) == 0x24, "Struct_140978580_v48 layout");
}

namespace {
// Struct_14097eef0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14097eef0_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    int refCount;                          // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14097eef0_p) == 0x24, "Struct_14097eef0_p layout");
}

namespace {
// Struct_140975ff0_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140975ff0_v13 {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140975ff0_v13) == 0x38, "Struct_140975ff0_v13 layout");
}

namespace {
// Struct_140975ff0_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140975ff0_v14 {
    unsigned char _pad_0[0x20];
    unsigned char musicType[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140975ff0_v14) == 0x28, "Struct_140975ff0_v14 layout");
}

namespace {
// Struct_140978580_DAT_143210e38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140978580_DAT_143210e38 {
    unsigned char _pad_0[0x4];
    float cursorX;  // 04  src: GUESS (low) (field of MenuCursorState)
};
static_assert(sizeof(Struct_140978580_DAT_143210e38) == 0x8, "Struct_140978580_DAT_143210e38 layout");
}

// Opaque_140978370_a_event: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140978370_a_event;

// Opaque_140980280_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140980280_a2;

// Opaque_140978580_v15: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140978580_v15;

// Opaque_140978580_v34: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140978580_v34;

// Opaque_140978580_v47: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140978580_v47;

// Opaque_14097fa20_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14097fa20_item;

namespace {
// Struct_140978580_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140978580_v35 {
    unsigned char _pad_0[0x50];
    void* starNode;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140978580_v35) == 0x58, "Struct_140978580_v35 layout");
}

namespace {
// Struct_140978580_v85: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140978580_v85 {
    unsigned char _pad_0[0xA0];
    float x;                        // A0  src: GUESS (medium)
    float y;                        // A4  src: GUESS (medium)
    float z;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140978580_v85) == 0xB0, "Struct_140978580_v85 layout");
}

namespace {
// Struct_140978580_v45: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140978580_v45 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* menu;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140978580_v45) == 0x18, "Struct_140978580_v45 layout");
}

namespace {
// Struct_14097eef0_targetArr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14097eef0_targetArr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14097eef0_targetArr) == 0x18, "Struct_14097eef0_targetArr layout");
}

namespace {
// Struct_140978580_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140978580_v12 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* menu;                        // 10  src: GUESS (medium)
    char unk18;                         // 18
    unsigned char _pad_19[0x3];
    unsigned int actorValue;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140978580_v12) == 0x20, "Struct_140978580_v12 layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" char* sub_1403cb1d0(char* a);
extern "C" void NiPointer_Release_9adc0(void* a);  // 14019adc0
struct BSScaleformManager;
struct MenuControls;
struct MenuEventHandler;
struct UI3DSceneManager;
extern "C" void* AppResourceCaching_Pause();  // 14063bf40
extern "C" void MenuControls_RegisterHandler(MenuControls* self, MenuEventHandler* entry);  // 14095f4b0
extern "C" void InitStatsTreeRotations();  // 140980a30
extern "C" char* InitPointerHolder(char* a, char* b);  // 140cd48e0
extern "C" void BSSoundCategoryHandle_Pause(void** self, unsigned short a2);  // 140cd48f0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" long long sub_141170220(BSScaleformManager* owner, void** slot, StatsMenu* initName, long long initParam, long long initParam2, int initFlags, float initScale);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_141980128[];
extern "C" char vtbl_141980178[];
extern "C" float DAT_1420adaf0;
extern "C" float DAT_1420adb08;
extern "C" float DAT_1420adb20;
extern "C" float DAT_1420adb38;
extern "C" float DAT_1420adb50;
extern "C" float DAT_1420adb68;
extern "C" float DAT_1420aeb28;
extern "C" float DAT_1420aeb40;
extern "C" float DAT_1420aeb58;
extern "C" uint16_t DAT_1420aeb88;
extern "C" const char* DAT_1420bb920[];
extern "C" uint32_t DAT_1420bb938;
extern "C" BSMusicManager* DAT_1431a57a0;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" char* DAT_143204b30;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" uint8_t DAT_143258650;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" int32_t DAT_1433363c4;
extern "C" int32_t DAT_1433363c8;
extern "C" BSScaleformManager* DAT_14369b060;
namespace {

struct LoaderArgs {
    uint32_t a;
    uint32_t b;
    uint32_t c;
    uint32_t pad;
};

struct EventArgs {
    void* ptr;
    uint32_t val;
    uint32_t pad;
};

}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
struct BSStr {
    char* data;
    unsigned int len;
    unsigned int cap;
};

// BSTArray<BSString, BSTArrayHeapAllocator>: allocator {data, capacity} + base {size}
struct StrArr {
    char alloc[0x10];
    char base[0x8];
};

struct GFxVal {
    void* iface;
    unsigned int type;
    unsigned int pad;
    const char* str;
};

struct UpdateData {
    float time;
    unsigned int flags;
};

inline char* P(char* b, int o) { return *(char**)(b + o); }
inline float F(char* b, int o) { return *(float*)(b + o); }
inline unsigned U(char* b, int o) { return *(unsigned*)(b + o); }
inline int I(char* b, int o) { return *(int*)(b + o); }
inline unsigned char B(char* b, int o) { return *(unsigned char*)(b + o); }
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" bool sub_140223650();
extern "C" ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm_CreateInstance(char* a1);  // 1402a37d0
extern "C" void NiPoint3_Unitize(float* vec);  // 1402b6540
extern "C" unsigned char IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0(void* self, void* value);  // 140553cb0
extern "C" bool IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(void* self, float delta);  // 140553f00
extern "C" bool SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete(void* self);  // 1405564e0
extern "C" void SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(void* self);  // 140556500
extern "C" float* UnitCross_6f9e0(float* a, float* out, float* b);  // 14056f9e0
extern "C" bool CharacterProgression_IsReadyToLevelUp(void* a1);  // 14078e250
extern "C" void CharacterProgression_BeginLevelUp(void* a1);  // 14078e270
extern "C" void sub_1408f99c0(void* a1, int a2);
extern "C" void sub_1408f99e0(void* a1);
extern "C" void UIMessageQueue_AddMessage_wrapper();  // 14094ac40
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" unsigned int StatsMenu_GetTreeActorValue(char* self, unsigned int idx);  // 140979680
extern "C" void StatsMenu_InitSkills(char* self);  // 140979790
extern "C" void StatsMenu_UpdateDescriptionCard(StatsMenu* self);  // 14097a2e0
extern "C" long long StatsMenu_InitializeScene(StatsMenu* self);  // 14097c4b0
extern "C" void StatsMenu_HandleMovement(StatsMenu* self, float horizontalDelta, float verticalDelta);  // 14097c9d0
extern "C" void StatsMenu_SetPlayerInfo(IMenu* self);  // 14097da30
extern "C" unsigned StatsMenu_GetAvailablePerkCount(StatsMenu* self);  // 14097e710
extern "C" long long sub_14097e820(void* self, int delta);
extern "C" void StatsMenu_SelectSkill(char* menu, const char* cameraPose, unsigned int treeIndex, void* eventTarget);  // 14097e8b0
extern "C" void StatsMenu_AddConstellationStage(char* self);  // 14097eef0
extern "C" bool sub_14097f8b0(char* self);
extern "C" void StatsMenu_StartCameraAnimating(StatsMenu* self, Opaque_140980280_a2* rotationMatrix, unsigned int* blendColor, float a4);
extern "C" void* NiPointer_NiRefObject_assign(void* slot, void* newPtr);  // 140982060
extern "C" void TutorialMenu_OpenTutorialMenu(int a1);  // 140987240
extern "C" void UI3DSceneManager_AddImageSpaceMod(UI3DSceneManager* self, void* valueSlot);  // 14098b320
extern "C" long long ShowFaderMenu(char a1, char a2, float a3, char a4, float a5);  // 14098dd00
extern "C" void Menu_SendUserEvent(void* a1, unsigned char flag);  // 14098e7b0
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" bool IsSurvivalModeEnabled();  // 1409924d0
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* MersenneTwister_ctor(char* rng);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* iface, void* val, const void* data);  // 140cf6890
extern "C" void NiAVObject_Update(void* self, void* arg);  // 140ee0930
extern "C" char NiControllerSequence_Activate(void* self, char a, char b, float c, float d, char* e, char g);  // 140f57d50
extern "C" void BSTaskManager_CancelTask(char* mgr, void* task, unsigned long long p3);  // 140fc2e10
extern "C" long long UIMessageQueue_HasMessage(char* queue, clib::BSFixedString* key, int id);  // 14116e0d0
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1419803c0[];
extern "C" char vtbl_1419803d8[];
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_141820e24;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be30;
extern "C" float DAT_141b5be64;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_141b5bf7c;
extern "C" const char* DAT_1420abc78;
extern "C" const char* DAT_1420abc90;
extern "C" const char* DAT_1420abca8;
extern "C" const char* DAT_1420abcc0;
extern "C" const char* DAT_1420aeba0;
extern "C" const char* DAT_1420aebd0;
extern "C" int DAT_1420d69d4;
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_1431a5478;
extern "C" UserEvents* DAT_1432048d0;
extern "C" char DAT_143258a18[];
extern "C" float DAT_14327560c;
extern "C" unsigned int DAT_143275610;
extern "C" char* DAT_14331f570;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_143258660;
extern "C" char* DAT_143258668;
extern "C" char* DAT_143258670;
extern "C" char* DAT_143258678;
extern "C" char* DAT_143258680;
extern "C" char* DAT_143258688;
extern "C" char* DAT_143258690;
extern "C" char* DAT_143258698;
extern "C" char* DAT_1432586a0;
extern "C" char* DAT_1432586a8;
extern "C" char* DAT_1432586b0;
extern "C" char* DAT_1432586b8;
extern "C" char* DAT_1432586c0;
extern "C" char* DAT_1432586c8;
extern "C" char* DAT_1432586d0;
extern "C" char* DAT_1432586d8;
extern "C" char* DAT_1432586e0;
extern "C" char* DAT_1432586e8;
extern "C" char DAT_1432586f0[];
extern "C" char DAT_143258718[];
extern "C" char DAT_143258740[];
extern "C" char DAT_143258768[];
extern "C" char DAT_143258790[];
extern "C" char DAT_1432587b8[];
extern "C" char DAT_1432587e0[];
extern "C" char DAT_143258808[];
extern "C" char DAT_143258830[];
extern "C" char DAT_143258858[];
extern "C" char DAT_143258880[];
extern "C" char DAT_1432588a8[];
extern "C" char DAT_1432588d0[];
extern "C" char DAT_1432588f8[];
extern "C" char DAT_143258920[];
extern "C" char DAT_143258948[];
extern "C" char DAT_143258970[];
extern "C" char DAT_143258998[];
namespace {
typedef void (*VDtor)(void*, unsigned);
typedef void (*VSeq128)(void*, float, int);
typedef void (*VFade188)(void*, float);
typedef void (*VGraph1a8)(void*, void*, bool);
typedef void (*VInvoke)(void*, const char*, void*, GFxVal*, unsigned);
typedef void (*VGetVar)(void*, void*, const char*);
typedef float (*VGetAV)(void*, unsigned);

inline void* vfn(void* obj, int off) { return *(void**)(*(char**)obj + off); }

inline void releaseRef(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_releaseRef_a0_4*)p)->unk08[0], -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}

// LABEL "cancel": play the cancel sound, queue a hide of this menu, remember the cancel
inline void requestClose(char* self) {
    UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuCancel.data);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->statsMenu, 3, nullptr);
    *(char*)&((StatsMenu*)self)->shouldCloseTweenMenu = 1;
}

inline void freeStr(char* data) {
    if (data) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(data, false);
    }
}

struct TreeName {
    char** key;
    char* rec;
};

// sequential compare order of the retail chain
static TreeName const kTrees[18] = {
    {&g_strEnchanting, g_InitStatsTreeRotations_float_10},
    {&g_strSmithing, g_StatsMenu_ProcessMessage_vector_3},
    {&g_strHeavyArmor, g_StatsMenu_ProcessMessage_vector_4},
    {&g_strBlock, g_StatsMenu_ProcessMessage_vector_2},
    {&g_strTwoHanded, g_StatsMenu_ProcessMessage_vector},
    {&g_strOneHanded, g_InitStatsTreeRotations_float},
    {&g_strArchery, g_InitStatsTreeRotations_float_2},
    {&g_strLightArmor, g_InitStatsTreeRotations_float_3},
    {&g_strSneak, g_InitStatsTreeRotations_float_5},
    {&g_strLockpicking, g_InitStatsTreeRotations_float_4},
    {&g_strPickpocket, g_StatsMenu_ProcessMessage_vector_5},
    {&g_strSpeech, g_StatsMenu_ProcessMessage_vector_7},
    {&g_strAlchemy, g_StatsMenu_ProcessMessage_vector_6},
    {&g_strIllusion_2, g_StatsMenu_ProcessMessage_vector_8},
    {&g_strConjuration_2, g_InitStatsTreeRotations_float_7},
    {&g_strDestruction_2, g_InitStatsTreeRotations_float_8},
    {&g_strRestoration_2, g_InitStatsTreeRotations_float_9},
    {&g_strAlteration_2, g_InitStatsTreeRotations_float_6},
};

// per-frame part once the 3D scene is up (asm +0xcf8 .. +0x118b)
__forceinline void updateScene(char* self) {
    // star nodes: wait until each node's graph and its children's graphs are loaded, then start them
    for (unsigned i = 0; i < *(unsigned*)&((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk2D0; ++i) {
        char* n = ((char**)((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk2C0)[i];
        if (!n)
            continue;
        if (!*(unsigned char*)&((Struct_140975ff0_updateScene_n*)n)->unk60) {
            if (SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete(n)) {
                bool all = true;
                for (unsigned j = 0; j < *(unsigned*)&((Struct_140975ff0_updateScene_n*)n)->unk38; ++j) {
                    char* c = ((char**)((Struct_140975ff0_updateScene_n*)n)->unk28)[j];
                    if (c && !SimpleAnimationGraphManagerHolder_IsAnimationLoadingComplete(c)) {
                        all = false;
                        break;
                    }
                }
                if (all)
                    ((Struct_140975ff0_updateScene_n*)n)->unk60 = 1;
            }
            if (!*(unsigned char*)&((Struct_140975ff0_updateScene_n*)n)->unk60)
                continue;
        }
        n = ((char**)((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk2C0)[i];
        Struct_140975ff0_updateScene_g* g = (Struct_140975ff0_updateScene_g*)((Struct_140975ff0_updateScene_n*)n)->unk50;
        if (g && !g->unk30) {
            IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0(n, g);
            IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(n, 0.0f);
            if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                    MersenneTwister_ctor(g_MersenneTwister);
                    crt_atexit(AtExit_SharedRandomGenerator);
                    crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                }
            }
            unsigned r = BSRandom_UnsignedInt(g_MersenneTwister, 0xffffffffu);
            IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(n, (float)r * kFloat_2p328306em10);
            char* mgr = ((Struct_140975ff0_updateScene_n*)n)->unk58;
            if (mgr)
                ((VGraph1a8)(*(const NiNode_vtbl**)mgr)->AttachChild)(mgr, ((Struct_140975ff0_updateScene_n*)n)->unk50, true);  // class: GUESS (confidence: medium) (read, not recorded)
            for (unsigned j = 0; j < *(unsigned*)&((Struct_140975ff0_updateScene_n*)n)->unk38; ++j) {
                char* c = ((char**)((Struct_140975ff0_updateScene_n*)n)->unk28)[j];
                if (c && ((Struct_updateScene_updateScene*)c)->unk20)
                    IAnimationGraphManagerHolder_SetAnimationGraphTargets_53cb0(c, ((Struct_updateScene_updateScene*)c)->unk20);
            }
            n = ((char**)((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk2C0)[i];
            SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(n);
            for (unsigned j = 0; j < *(unsigned*)&((Struct_140975ff0_updateScene_n*)n)->unk38; ++j) {
                char* c = ((char**)((Struct_140975ff0_updateScene_n*)n)->unk28)[j];
                if (c)
                    SimpleAnimationGraphManagerHolder_ClearAnimationLoadingTask(c);
            }
        }
        n = ((char**)((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk2C0)[i];
        IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(n, g_TweenMenuCameraState_Update_float);
        for (unsigned j = 0; j < *(unsigned*)&((Struct_140975ff0_updateScene_n*)n)->unk38; ++j)
            IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53f00(((char**)((Struct_140975ff0_updateScene_n*)n)->unk28)[j], g_TweenMenuCameraState_Update_float);
    }

    unsigned state = *(unsigned*)&((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk1B8;
    if (((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk31C) {
        float start = ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk278;
        float t = ((float)appTimer - start) / ((start + ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk27C) - start);
        if (state == 1) {
            float sv = sinf(t * kFloat_3p141593 + kFloat_1p570796);
            t = (kFloat_1_copy10 - sv) * kFloat_0p5_copy3;
        } else if (!(t >= kFloat_1_copy10)) {
            t = cosf(kFloat_1p570796 - t * kFloat_1p570796);
        }
        ((StatsMenu*)self)->InterpolateCamera(t);
    }

    if (!(g_StatsMenu_flag) && ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk325 && CharacterProgression_IsReadyToLevelUp(*(char**)&g_pPlayer->skills) &&
        (!IsSurvivalModeEnabled() || (*(unsigned char*)&g_pPlayer->playerFlags.greetingPlayer & 4)) &&
        !(unsigned char)UIMessageQueue_HasMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->levelUpMenu, 1)) {
        StatsMenu_SetPlayerInfo((IMenu*)self);
        TutorialMenu_OpenTutorialMenu(0xfa);
        CharacterProgression_BeginLevelUp(*(char**)&g_pPlayer->skills);
        UIMessageQueue_AddMessage_wrapper();
        sub_14097e820(self, 1);
        ((char*)&((StatsMenu*)self)->flags)[3] = 1;
    } else if ((((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk31F || ((StatsMenu*)self)->GetAvailablePerkCount()) &&
               !(unsigned char)UIMessageQueue_HasMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->levelUpMenu, 1)) {
        StatsMenu_SetPlayerInfo((IMenu*)self);
        if (((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk10)
            StatsMenu_UpdateDescriptionCard((StatsMenu*)self);
    }
    if (!((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk31E)
        ((StatsMenu*)self)->RotateSkills(0.0f);

    // tree highlight fades: {object, mode (1 = in, 2 = out), start ms} at +0x98 + 0x10*n
    for (unsigned n = 0; n < *(unsigned*)&((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk310; ++n) {
        char* e = (char*)&((unsigned long long(*)[2])((StatsMenu*)self)->treeLines)[(unsigned long long)n];
        char* obj = P(e, 0);
        if (!obj)
            continue;
        int mode = ((Struct_140975ff0_updateScene_e*)e)->unk08;
        if (!mode)
            continue;
        unsigned startMs = *(unsigned*)&((Struct_140975ff0_updateScene_e*)e)->unk0C;
        unsigned now = appTimer;
        if (now - startMs > 0x1f4) {
            ((VFade188)(*(const NiAVObject_vtbl**)obj)->UpdateTransformAndBounds)(obj, mode == 1 ? kFloat_1_copy10 : 0.0f);  // class: GUESS (confidence: low) (read, not recorded)
            ((Struct_140975ff0_updateScene_e*)e)->unk08 = 0;
        } else {
            float t = ((float)now - (float)startMs) / ((float)(startMs + 0x1f4) - (float)startMs);
            if (mode != 1)
                t = kFloat_1_copy10 - t;
            ((VFade188)(*(const NiAVObject_vtbl**)obj)->UpdateTransformAndBounds)(obj, t);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }

    if (*(unsigned*)&((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk1B8 == 1 && ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk320)
        ((StatsMenu*)self)->UpdatePerkText(1);
}

// camera intro finished: switch to the idle sequence and aim the camera at the selected tree (asm +0xa09)
__forceinline void introDone(char* self, char* intro) {
    ((StatsMenu*)self)->menuState = 0;
    ((StatsMenu*)self)->menuFlags |= 0x20;
    if (*(char**)&((StatsMenu*)self)->skydomeNodeController) {
        if (intro)
            ((VSeq128)(*(const NiControllerSequence_vtbl**)intro)->Deactivate)(intro, 0.0f, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        NiControllerSequence* idle = (NiControllerSequence*)*(char**)&((StatsMenu*)self)->idle;
        if (idle)
            idle->Activate(0, 0, kFloat_1_copy10, 0.0f, nullptr, 0);
    }
    NiPointer_NiRefObject_assign(&((StatsMenu*)self)->idleImageSpaceMod, ImageSpaceModifierInstanceForm_CreateInstance(g_strSkillMenuIdle));
    UI3DSceneManager_AddImageSpaceMod(UI3DSceneManager_pInstance, &((StatsMenu*)self)->idleImageSpaceMod);
    char* tree = (char*)((StatsMenu*)self)->GetSkillNode(*(unsigned*)&((StatsMenu*)self)->selectedTree);
    if (!tree)
        return;
    float up[3];
    up[0] = NiPoint3_ZERO;
    up[1] = g_HighProcessData_ctor_float;
    up[2] = g_HighProcessData_ctor_float_2;
    float dir[3];
    dir[0] = -(((NiNode*)tree)->world.translate.x + ((StatsMenu*)self)->skillsLookAt.x);
    dir[1] = -(((NiNode*)tree)->world.translate.y + ((StatsMenu*)self)->skillsLookAt.y);
    dir[2] = -(((NiNode*)tree)->world.translate.z + ((StatsMenu*)self)->skillsLookAt.z);
    NiPoint3_Unitize(dir);
    float o[3];
    UnitCross_6f9e0((float*)&((StatsMenu*)self)->unk1D4, o, dir);
    float n0 = dir[0], n1 = dir[1], n2 = dir[2];
    float x7 = o[1] * n0 - o[0] * n1;
    float x8 = o[0] * n2 - o[2] * n0;
    float x9 = o[2] * n1 - o[1] * n2;
    float len = sqrtf(x9 * x9 + x8 * x8 + x7 * x7);
    float a, b, c;
    if (len > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len;
        a = inv * x7;
        b = inv * x8;
        c = inv * x9;
    } else {
        a = 0.0f;
        b = 0.0f;
        c = 0.0f;
    }
    float m[9];
    m[0] = -n0;
    m[1] = c;
    m[2] = o[0];
    m[3] = -n1;
    m[4] = b;
    m[5] = o[1];
    m[6] = -n2;
    m[7] = a;
    m[8] = o[2];
    StatsMenu_StartCameraAnimating((StatsMenu*)self, (Opaque_140980280_a2*)m, (unsigned int*)up, kFloat_300);
    StatsMenu_UpdateDescriptionCard((StatsMenu*)self);
}

__forceinline unsigned onUpdate(char* self) {
    if (GetCurrentThreadId() != *(unsigned*)&((Struct_140652ab0_a0*)(BSWin32SystemUtility_func()))->unk110)
        return 0;
    char* movie = *(char**)&((StatsMenu*)self)->uiMovie;
    if (!*(unsigned char*)&((StatsMenu*)self)->fadeInTriggered && movie && *(unsigned*)&((StatsMenu*)self)->menuState - 2 > 1) {
        GFxVal v;
        v.iface = nullptr;
        v.type = 4;
        v.str = "FadeIn";
        ((VInvoke)(*(const GFxMovieView_vtbl**)movie)->Invoke)(movie, "gotoAndPlay", nullptr, &v, 1);  // class: GUESS (confidence: medium) (read, not recorded)
        *(char*)&((StatsMenu*)self)->fadeInTriggered = 1;
        if ((v.type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(v.iface, &v, v.str);
    }
    if (!*(unsigned char*)&((StatsMenu*)self)->is3dInitialized) {
        // all three models (sky dome, stars, lines) loaded?
        bool all = true;
        char** h = (char**)((StatsMenu*)self)->modelHandles;
        for (unsigned i = 0; i < 3; ++i) {
            if (!all)
                break;
            bool ok = false;
            char* e = h[i];
            if (e)
                ok = (((*(unsigned*)&((Struct_onUpdate_onUpdate*)e)->unk0C & 0x70000000) + 0xd0000000) & 0xefffffff) == 0;
            all &= ok;
        }
        if (all)
            StatsMenu_InitializeScene((StatsMenu*)self);
    } else {
        if (*(unsigned char*)&((StatsMenu*)self)->isMovieLoaded) {
            char* mv = *(char**)&((StatsMenu*)self)->uiMovie;
            ((VGetVar)(*(const GFxMovieView_vtbl**)mv)->GetVariable)(mv, &((StatsMenu*)self)->beastSkillHolder, "StatsMenuBaseInstance.BeastSkillHolder");  // class: GUESS (confidence: medium) (read, not recorded)
            StatsMenu_InitSkills(self);
            ((StatsMenu*)self)->SendDirectionToMovie();
            StatsMenu_SetPlayerInfo((IMenu*)self);
            StatsMenu_UpdateDescriptionCard((StatsMenu*)self);
            ((StatsMenu*)self)->isMovieLoaded = 0;
            char* task = *(char**)&((StatsMenu*)self)->movieLoadTask;
            if (task) {
                ((StatsMenu*)self)->movieLoadTask = nullptr;
                releaseRef(task);
            }
        }
        if (*(int*)&((StatsMenu*)self)->constellationStage < 0x18)
            StatsMenu_AddConstellationStage(self);
    }

    unsigned state = *(unsigned*)&((StatsMenu*)self)->menuState;
    if (state == 2) {
        if (!*(unsigned char*)&((StatsMenu*)self)->is3dInitialized)
            goto tail;
        char* intro = *(char**)&((StatsMenu*)self)->cameraIntro;
        if (!(intro && ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)intro)->unk68 && !(((Struct__A0xd9af04ff__StatsStarSelector_unk08*)intro)->unk58 >= ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)intro)->unk4C)) && *(char**)&((StatsMenu*)self)->uiMovie)
            introDone(self, intro);
    } else if (state == 3) {
        char* outro = *(char**)&((StatsMenu*)self)->cameraOutro;
        if (!(outro && *(int*)&((NiControllerSequence*)outro)->state && !(((NiControllerSequence*)outro)->lastScaledTime >= ((NiControllerSequence*)outro)->endKeyTime))) {
            if (*(char**)&((StatsMenu*)self)->skydomeNodeController && outro)
                ((VSeq128)(*(const NiControllerSequence_vtbl**)outro)->Deactivate)(outro, 0.0f, 0);  // class: GUESS (confidence: medium) (read, not recorded)
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->statsMenu, 3, nullptr);
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->tweenMenu, 0, nullptr);
        }
    }

    if (!*(unsigned char*)&((StatsMenu*)self)->is3dInitialized)
        goto tail;
    if (*(unsigned*)&((StatsMenu*)self)->menuState - 2 > 1 && *(int*)&((StatsMenu*)self)->constellationStage >= 0x18)
        updateScene(self);
    if (*(unsigned char*)&((StatsMenu*)self)->is3dInitialized) {
        g_Inventory3DManager_Render_int = 0;
        UpdateData ud;
        ud.time = (float)appTimer * kFloat_0p001;
        ud.flags = 1;
        NiAVObject_Update(*(char**)&((StatsMenu*)self)->skydomeNode, &ud);
        g_Inventory3DManager_Render_int = 1;
    }
tail: {
    char* pos = *(char**)&((StatsMenu*)self)->cameraPosition;
    char* cam = *(char**)&((StatsMenu*)self)->camera;
    if (pos && cam && *(unsigned*)&((StatsMenu*)self)->menuState - 2 <= 1) {
        *(unsigned*)&((NiAVObject*)cam)->local.translate.x = *(unsigned*)&((Struct_onUpdate_pos*)pos)->unkA0;
        *(unsigned*)&((NiAVObject*)cam)->local.translate.y = *(unsigned*)&((Struct_onUpdate_pos*)pos)->unkA4;
        *(unsigned*)&((NiAVObject*)cam)->local.translate.z = *(unsigned*)&((Struct_onUpdate_pos*)pos)->unkA8;
        unsigned long long ud = 0;
        NiAVObject_Update(*(char**)&((StatsMenu*)self)->camera, &ud);
    }
}
    return 0;
}

__forceinline unsigned onHide(char* self, char* msg) {
    char* task = *(char**)&((StatsMenu*)self)->movieLoadTask;
    if (task) {
        BSTaskManager_CancelTask(pIOManager, task, 0);
        task = *(char**)&((StatsMenu*)self)->movieLoadTask;
        if (task) {
            ((StatsMenu*)self)->movieLoadTask = nullptr;
            releaseRef(task);
        }
    }
    char* data = *(char**)&((UIMessage*)msg)->data;
    char* strs = (char*)g_pInterfaceStrings;
    if (data && ((Struct_onHide_data*)data)->unk18 == ((InterfaceStrings*)strs)->closingAllMenus.data)
        return 0;
    if (*(unsigned*)&((StatsMenu*)self)->menuState == 3) {
        char* intro = *(char**)&((StatsMenu*)self)->cameraIntro;
        if (intro && *(int*)&((NiControllerSequence*)intro)->state && ((NiControllerSequence*)intro)->endKeyTime > ((NiControllerSequence*)intro)->lastScaledTime)
            return 1;
        if (*(unsigned char*)&((StatsMenu*)self)->shouldCloseTweenMenu)
            g_pUIMessageQueue->AddMessage((char*)&((InterfaceStrings*)strs)->tweenMenu.data, 3, nullptr);
        return 0;
    }
    if (*(char**)&((StatsMenu*)self)->skydomeNodeController) {
        char* idle = *(char**)&((StatsMenu*)self)->idle;
        if (idle)
            ((VSeq128)(*(const NiControllerSequence_vtbl**)idle)->Deactivate)(idle, 0.0f, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        char* outro = *(char**)&((StatsMenu*)self)->cameraOutro;
        if (outro) {
            char* intro = *(char**)&((StatsMenu*)self)->cameraIntro;
            if (intro) {
                ((VSeq128)(*(const NiControllerSequence_vtbl**)intro)->Deactivate)(intro, 0.0f, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                float now = (float)appTimer * kFloat_0p001;
                char* r = *(char**)&((StatsMenu*)self)->cameraIntro;
                float done = ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)r)->unk44 * ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)r)->unk58 / (((Struct__A0xd9af04ff__StatsStarSelector_unk08*)r)->unk4C - ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)r)->unk48);
                char* o = *(char**)&((StatsMenu*)self)->cameraOutro;
                float span = (((Struct__A0xd9af04ff__StatsStarSelector_unk08*)o)->unk4C - ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)o)->unk48) / ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)o)->unk44;
                *(float*)&((NiAVObject*)o)->local.translate.x = span * (kFloat_1_copy10 - done) - now;
                outro = *(char**)&((StatsMenu*)self)->cameraOutro;
            }
            NiControllerSequence_Activate(outro, 0, 0, kFloat_1_copy10, 0.0f, nullptr, 0);
            if (*(unsigned*)&((StatsMenu*)self)->menuState != 2) {
                char* movie = *(char**)&((StatsMenu*)self)->uiMovie;
                if (movie) {
                    GFxVal v;
                    v.iface = nullptr;
                    v.type = 4;
                    v.str = "FadeOut";
                    ((VInvoke)(*(const GFxMovieView_vtbl**)movie)->Invoke)(movie, "gotoAndPlay", nullptr, &v, 1);  // class: GUESS (confidence: medium) (read, not recorded)
                    if ((v.type >> 6) & 1)
                        GFxValue_ObjectInterface_ObjectRelease(v.iface, &v, v.str);
                }
            }
        }
    }
    ((StatsMenu*)self)->menuState = 3;
    ((StatsMenu*)self)->menuFlags &= ~0x20u;
    ShowFaderMenu(0, 1, kFloat_0p5_copy3, 0, 0.0f);
    ((StatsMenu*)self)->UpdatePerkText(0);
    char* soundMgr = PlayerCamera_pInstance;  // src: GUESS (low) (global passed to the sound-stop/play helpers)
    if (*(unsigned char*)&((StatsMenu*)self)->shouldCloseTweenMenu)
        sub_1408f99e0(soundMgr);
    else
        sub_1408f99c0(soundMgr, 1);
    return 1;
}

__forceinline unsigned onScaleformEvent(char* self, char* msg) {
    char* data = *(char**)&((UIMessage*)msg)->data;
    if (!data)
        return 0;
    int* ev = (int*)((Struct_onScaleformEvent_data*)data)->unk10;
    if (ev[0] != 5)
        return 0;
    bool cancel = ev[1] == 9 ||
                  (!BSInputManager_QUsingGamepad(g_Main_ctor_ptr) && ev[1] == 0x28 && *(unsigned*)&((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk1B8 == 0 && !((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk31C);
    if (cancel && *(unsigned*)&((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk1B8 != 3) {
        requestClose(self);
        return 0;
    }
    if (sub_140223650() && !(g_StatsMenu_flag) && ev[1] == 0x20 && *(unsigned*)&((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk1B8 == 0 && ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk10) {
        // legendary skill reset (Space) once the skill is at 100
        char* player = ((char*)g_pPlayer);
        void* avOwner = player + 0xb8;
        VGetAV getBase = (VGetAV)vfn(avOwner, SlotOf(ActorValueOwner, GetBaseActorValue));
        unsigned av = StatsMenu_GetTreeActorValue(self, *(unsigned*)&((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk1C0);
        if (getBase(avOwner, av) >= kFloat_100) {
            BSStr s;
            s.data = nullptr;
            s.len = 0;
            BSString_Set_0d710(&s, sLegendaryResetConfirm, 0);
            StrArr arr;
            BSTArrayHeapAllocator_ctor(arr.alloc);
            BSTArrayBase_ctor(arr.base);
            void* functor[2];
            functor[0] = vtbl_1417e16e8;
            functor[1] = arr.alloc;
            BSTArrayBase_InitialReserve(arr.base, (void***)functor, 2, 0x10);
            functor[0] = vtbl_1417e1408;
            BSTArray_AppendStringSlot((long long*)arr.alloc, (void*)sNo);
            BSTArray_AppendStringSlot((long long*)arr.alloc, (void*)sYes);
            char* cb = (char*)MemoryManager_Allocate_0b9f0(0x20);
            if (cb) {
                unsigned a = StatsMenu_GetTreeActorValue(self, *(unsigned*)&((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk1C0);
                ((LegendarySkillResetConfirmCallback*)cb)->_refCount = 0;
                *(void**)cb = vtbl_1419803d8;  // LegendarySkillResetConfirmCallback (RTTI)
                *(char**)&((LegendarySkillResetConfirmCallback*)cb)->menu = self;
                ((LegendarySkillResetConfirmCallback*)cb)->needsSecondConfirm = 1;
                ((LegendarySkillResetConfirmCallback*)cb)->skill = a;
            } else {
                cb = nullptr;
            }
            char* ref = cb;
            if (ref)
                _InterlockedIncrement((volatile long*)&((LegendarySkillResetConfirmCallback*)ref)->_refCount);
            MessageBoxMenu_Create_62940((const char**)&s, &ref, false, 0x19, 0xa, arr.alloc);
            if (ref)
                releaseRef(ref);
            BSTArray_BSString_dtor(arr.alloc);
            freeStr(s.data);
        }
        return 0;
    }
    if (ev[1] == 0xd && ((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk10) {
        if (((StatsMenu*)self)->GetAvailablePerkCount() && sub_14097f8b0(self)) {
            // perk purchase confirmation (Enter)
            BSStr s;
            s.data = nullptr;
            s.len = 0;
            BSString_Set_0d710(&s, sStatsPerkConfirm, 0);
            StrArr arr;
            BSTArrayHeapAllocator_ctor(arr.alloc);
            BSTArrayBase_ctor(arr.base);
            void* functor[2];
            functor[0] = vtbl_1417e16e8;
            functor[1] = arr.alloc;
            BSTArrayBase_InitialReserve(arr.base, (void***)functor, 2, 0x10);
            functor[0] = vtbl_1417e1408;
            BSTArray_AppendStringSlot((long long*)arr.alloc, (void*)sOk);
            BSTArray_AppendStringSlot((long long*)arr.alloc, (void*)sCancel);
            char* cb = (char*)MemoryManager_Allocate_0b9f0(0x18);
            if (cb) {
                ((LegendarySkillResetConfirmCallback*)cb)->_refCount = 0;
                *(void**)cb = vtbl_1419803c0;  // PerkSelectConfirmCallback (RTTI)
                *(char**)&((LegendarySkillResetConfirmCallback*)cb)->menu = self;
            } else {
                cb = nullptr;
            }
            char* ref = cb;
            if (ref)
                _InterlockedIncrement((volatile long*)&((LegendarySkillResetConfirmCallback*)ref)->_refCount);
            MessageBoxMenu_Create_62940((const char**)&s, &ref, false, 0x19, 0xa, arr.alloc);
            if (ref)
                releaseRef(ref);
            BSTArray_BSString_dtor(arr.alloc);
            freeStr(s.data);
        } else if (*(unsigned*)&((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk1B8 == 0 && !((Struct__A0xd9af04ff__StatsStarSelector_unk08*)self)->unk31C) {
            ((StatsMenu*)self)->HandleMovement(0.0f, str_Fff);
            ((char*)&((StatsMenu*)self)->flags)[1] = 1;
        }
    }
    return 0;
}
}
extern "C" void UI3DSceneManager_DrawUIElements(void*, int, void*, unsigned);  // 1409899c0
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void StatsMenu_UpdateSkillsBlendCallback();  // 1409780f0
extern "C" void sub_140978120();
extern "C" char DAT_1419806e0[];
extern "C" char DAT_1419806f0[];
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
struct Str {
    void* p;  // src: GUESS (medium) (GString data pointer, low 2 bits hold flags)
    __forceinline Str(const char* s /* src: GUESS (medium) */) { GString_ctor_fc860(&p, s); }
    __forceinline ~Str() {
        char* strData = (char*)((uintptr_t)p & ~(uintptr_t)3);  // src: GUESS (medium)
        // Last reference releases the string through the global heap's free slot.
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_Str_strData*)strData)->unk08[0], -1) == 1) {
            void* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, strData);
        }
    }
};
}
extern "C" void* DAT_14219e5c0;
extern "C" void UI_GetTopMenu(void*, void**, int);  // 141169b40
extern "C" bool sub_14060e990(int);
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
namespace {
struct Holder {
    void* p;
    ~Holder() {
        if (p) RefCountImpl_Release(p);
    }
};

__forceinline bool chk(char* event /* src: GUESS (medium) */, unsigned off) {
    char* globals /* src: GUESS (medium) */ = (char*)g_pUserEvents;
    char* obj /* src: GUESS (medium) */ = (char*)((InputEvent*)event)->QUserEvent();  // class: GUESS (confidence: medium) (read, not recorded)
    return *(long long*)obj == *(long long*)(globals + off);
}
}
namespace {
struct BSStr_140978580 {
    char* data;
    unsigned int len;
    unsigned int cap;
};

struct Vec3 {
    float x, y, z;
};

struct BSTArrayTemp {
    char alloc[16];
    char base[16];
    ~BSTArrayTemp();
};

struct BSStrGuard {
    BSStr_140978580* s;
    ~BSStrGuard();
};

struct Ref8Guard {
    void* p;
    ~Ref8Guard();
};

struct Ref20Guard {
    void* p;
    ~Ref20Guard();
};

struct StatsStarSelectorPC {
    void* vftable;
    void* selected;
    int s0;
    int s1;
    int s2;
    char* unk20;
    float f28;
    float f2c;
    float bestDist;
    char b34;
    char pad[3];
};
}
extern "C" void StatsMenu_GetNodeInfo(char* self, long long* outSlot, long long* outValue, long long** recRef);  // 1409794f0
extern "C" long long* SmartPtr_Assign_82010(long long* dst, long long* src);  // 140982010
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_14191c7b0;
extern "C" char vtbl_141980540[];
extern "C" float DAT_1419807ac;
extern "C" float DAT_1419807c8;
extern "C" double DAT_141980810;
extern "C" double DAT_141980818;
extern "C" float DAT_14198085c;
extern "C" float DAT_141b5bffc;
extern "C" char* DAT_143210e38;
namespace {
__forceinline BSTArrayTemp::~BSTArrayTemp() {
    if (alloc[0] == 127) {
        BSTArray_BSString_dtor(alloc);
    }
}
}
struct Provider;
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" void* ActorValueList_GetActorValueName(unsigned int actorValueIndex);  // 140442fd0
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void PlayerCharacter_PlayerSkills_GetSkillData(void* table, unsigned int index, int* out, float* yComponent, float* zComponent, int* factor);  // 14078dc10
extern "C" void StatsMenu_UpdateBeastSkillHolder(StatsMenu* self, bool show);  // 14097fc80
extern "C" const char* GetActorValueDiffColor(unsigned int actorValue);  // 140992510
extern "C" char GFxValue_ObjectInterface_GetDisplayInfo(unsigned long long* self, void* pdata, char* pinfo);  // 140cf5500
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_SetDisplayInfo(unsigned long long* self, void* pdata, char* info);  // 140cf7330
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" bool BSFixedString_NotEqual(const char** self, const char* other);  // 140eb12c0
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" void* vtbl_14196f5d8;
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420779f0;
extern "C" char DAT_14219df30[];
extern "C" const char* DAT_14219e350;
extern "C" int DAT_14219e520;
namespace {

struct GFxValue {
    void* obj;
    unsigned int type;
    unsigned int pad;
    union {
        double dval;
        const char* sval;
        void* pval;
        unsigned long long uval;
        bool bval;
    };

    __forceinline GFxValue() {
        GFxValue_ctor_75550((char*)this);
    }
    __forceinline ~GFxValue() {
        GFxValue_Release((char*)this);
    }

    __forceinline GFxValue(double v) : obj(0), type(3), dval(v) {}
    __forceinline GFxValue(bool v) : obj(0), type(2) { bval = v; }

    __forceinline void ReleaseManaged() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, this, (int*)uval);
            obj = 0;
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& rhs) {
        if (this != &rhs) {
            if ((type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(obj, this, (int*)uval);
                obj = 0;
            }
            type = rhs.type;
            uval = rhs.uval;
            if ((rhs.type & 0x40) != 0) {
                obj = rhs.obj;
                GFxValue_ObjectInterface_ObjectAddRef(obj, (char*)this, 0);
            }
        }
        return *this;
    }

    __forceinline void SetNumber(double v) {
        ReleaseManaged();
        type = 3;
        dval = v;
    }

    __forceinline void SetString(const char* s) {
        ReleaseManaged();
        type = 4;
        sval = s;
    }
};

struct FxResponseArgs1 {
    void* vftable;
    GFxValue args[2];
    unsigned int idx;
    unsigned int pad;

    __forceinline FxResponseArgs1() : vftable(&vtbl_14196f5d8), idx(1) {}
    __forceinline ~FxResponseArgs1() {}

    __forceinline void Add(const GFxValue& v) {
        if (idx <= 1) {
            args[idx++] = v;
        }
    }
};

struct DisplayInfo {
    char base[0x60];
    char m1[0x40];
    char m2[0x40];
    unsigned short flags;

    __forceinline DisplayInfo() {
        NiMatrix4_SetIdentity(m1);
        NiMatrix4_SetIdentity(m2);
        flags = 0;
    }
};

}
extern "C" long long* StatsMenu_SelectNode(char* self, long long* outRef, float a3, float a4, long long* outResult, char a6);  // 14097f250
extern "C" char vtbl_14196f560[];
extern "C" float DAT_141b5bdf8;
extern "C" float DAT_141b5be20;
extern "C" const char* TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" unsigned short Actor_GetLevel(char* a);  // 1406797a0
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" __int64 CharacterProgression_GetLevelInfo(unsigned int** srcHandle, unsigned int* outValue, float* outFloat);  // 14078dc60
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" char vtbl_141980508[];
namespace {

struct GFxValue_14097da30 {
    void* pObjectInterface;
    unsigned int type;
    unsigned int pad;
    union {
        double n;
        const char* s;
        int* p;
        unsigned long long u;
    };

    __forceinline GFxValue_14097da30() : pObjectInterface(0), type(0) {}

    __forceinline GFxValue_14097da30(double v) : pObjectInterface(0), type(3) {
        n = v;
    }

    __forceinline GFxValue_14097da30(const char* v) : pObjectInterface(0), type(4) {
        s = v;
    }

    __forceinline ~GFxValue_14097da30() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, p);
            pObjectInterface = 0;
        }
    }

    __forceinline void operator=(const char* v) {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, p);
            pObjectInterface = 0;
        }
        type = 4;
        s = v;
    }

    __forceinline void operator=(const GFxValue_14097da30& rhs) {
        if (this != &rhs) {
            if ((type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, p);
                pObjectInterface = 0;
            }
            type = rhs.type;
            u = rhs.u;
            if ((rhs.type & 0x40) != 0) {
                pObjectInterface = rhs.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, (char*)this, p);
            }
        }
    }
};

struct FxResponseArgs13 {
    void* vftable;
    char values[14 * 24];
    unsigned int index;
    unsigned int pad;

    __forceinline FxResponseArgs13() {
        vftable = vtbl_141980508;
        EHVectorConstructorIterator(values, 0x18, 0xE, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        index = 1;
    }

    __forceinline ~FxResponseArgs13() {
        CRT_EHVectorDestructorIterator(values, 0x18, 0xE, (void (*)(void*))GFxValue_Release);
    }

    __forceinline void Add_14097da30(const GFxValue_14097da30& v) {
        if (index <= 0xD) {
            GFxValue_14097da30* dst = (GFxValue_14097da30*)(values + 24 * (unsigned long long)index++);
            *dst = v;
        }
    }
};

__forceinline float fast_floorf(float x) {
    __m128 v = _mm_set_ss(x);
    int i = _mm_cvtt_ss2si(v);
    if (i != (int)0x80000000 && (float)i != x) {
        i -= (_mm_movemask_ps(_mm_unpacklo_ps(v, v)) & 1);
        return i;
    }
    return x;
}

__forceinline float max_zero(float x) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(x), _mm_setzero_ps()));
}

__forceinline float get_av(char* player, int av) {
    char* avo = player + 0xB8;
    return ((float (*)(char*, int))(*(const ActorValueOwner_vtbl**)avo)->GetActorValue)(avo, av);  // class: GUESS (confidence: low) (read, not recorded)
}

}
namespace {
struct IAllocatorFunctor {};
}
extern "C" char* ActorValueList_GetActorValueInfo(unsigned int idx);  // 1404432f0
extern "C" char* BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(char* table);  // 1404469c0
extern "C" long long ActorValueInfo_FreeEntryArray(char* self);  // 140446b20
extern "C" unsigned int sub_140981530(char* a1, char* set);
extern "C" void BSTArray_BSTSmartPointer_StatsNode_BSTArrayHeapAllocator_dtor(void* self);  // 140981bb0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
namespace {

struct BasePart {
    char pad[0x30];  // gaps6 11-22: the hash set is 0x30 (retail: array alloc at builder+0x30 = rbp-0x80, size +0x40, av +0x48, tree node +0x50, star +0x58, line +0x60); 0x38 shifted every field by 8 -> sub_1409824d0 used the av as the parent node
    __forceinline BasePart() {
        BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(pad);
    }
    __forceinline ~BasePart() {
        ActorValueInfo_FreeEntryArray(pad + 8);
    }
};

struct ArrAlloc {
    void* data;
    void* unk;
    __forceinline ArrAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
};

struct ArrBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrBase() {
        BSTArrayBase_ctor((char*)this);
    }
};

struct ArrPart : ArrAlloc, ArrBase {
    __forceinline ArrPart() : ArrAlloc(), ArrBase() {}
    __forceinline ~ArrPart() {
        BSTArray_BSTSmartPointer_StatsNode_BSTArrayHeapAllocator_dtor(this);
    }
};

struct VecPart {
    float x;
    float y;
    float z;
    float w;
    float extra[3];
    __forceinline VecPart(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
        NiPoint3_Unitize((float*)this);
    }
};

struct FullVisitor : BasePart {
    ArrPart arr;
    unsigned int f_68;
    unsigned int pad_6c;
    long long f_60;
    long long f_58;
    long long f_50;
    float f_48;
    float f_44;
    float f_40;
    VecPart vec;

    __forceinline FullVisitor(
        unsigned int a_68,
        long long a_60,
        long long a_58,
        long long a_50,
        float a_48,
        float a_44,
        float a_40,
        float a_3c,
        float a_38,
        float a_34,
        float a_30)
        : BasePart(),
          arr(),
          f_68(a_68),
          f_60(a_60),
          f_58(a_58),
          f_50(a_50),
          f_48(a_48),
          f_44(a_44),
          f_40(a_40),
          vec(a_3c, a_38, a_34, a_30) {}
};

struct ReserveFunctor {
    void* vptr;
    void* alloc;
    __forceinline ReserveFunctor(void* a) : vptr(&(*(void**)&vtbl_1417e16e8)), alloc(a) {}
    __forceinline ~ReserveFunctor() {}
};

struct GrowFunctor {
    void* vptr;
    void* alloc;
    __forceinline GrowFunctor(void* a) : vptr(&(*(void**)&vtbl_1417e16e8)), alloc(a) {}
    __forceinline ~GrowFunctor() {
        vptr = &(*(void**)&vtbl_1417e1408);
    }
};

static_assert(offsetof(FullVisitor, arr) == 0x30, "builder array (retail rbp-0x80)");
static_assert(offsetof(FullVisitor, f_68) == 0x48, "builder av (retail rbp-0x68)");
static_assert(offsetof(FullVisitor, f_60) == 0x50, "builder tree node (retail rbp-0x60)");
static_assert(offsetof(FullVisitor, f_50) == 0x60, "builder line model (retail rbp-0x50)");
static_assert(offsetof(FullVisitor, f_48) == 0x68, "builder offset (retail rbp-0x48)");
static_assert(offsetof(FullVisitor, vec) == 0x74, "builder up axis (retail rbp-0x3c)");

}
struct ScrapArray;
extern "C" void BSTArray_GFxValue_BSTArrayHeapAllocator_dtor(void** container);  // 14093b930
extern "C" void UpdateStarText_ctor(void* self, void* a2, void* a3);  // 140981940
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" __int64 GFxMovieView_Invoke(char* self, void* pmethodName, char* methodArgFmt, ...);  // 140d00200
extern "C" void* vtbl_141980358[];
namespace {
struct UpdateStarText {
    void** vtbl;
    uint64_t scrap_vtable;
    uint64_t* scrap_data;
    uint64_t scrap_cap;
    uint32_t scrap_size;
    uint32_t pad2C;
    void* arr_data;
    uint64_t arr_unk;
    uint32_t arr_size;
    uint32_t pad44;
    void* ref_obj;
    uint64_t unk50;
    uint64_t unk58;

    __forceinline UpdateStarText(char* menu /* src: GUESS (medium) */) {
        UpdateStarText_ctor(this, menu + 0x2D8, menu + 0x40);
    }

    __forceinline ~UpdateStarText() {
        vtbl = vtbl_141980358;
        for (unsigned int j = 0; j < scrap_size; ++j) {  // src: GUESS (medium)
            uint64_t* data = scrap_data;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate(data[j]);
        }
        void* refObj = ref_obj;  // src: GUESS (medium)
        if (refObj && _InterlockedExchangeAdd((volatile long*)((char*)refObj + 8), -1) == 1) {
            ((NiRefObject*)refObj)->DeleteThis();
        }
        BSTArray_GFxValue_BSTArrayHeapAllocator_dtor(&arr_data);
        if (scrap_data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&scrap_vtable);
            scrap_size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&scrap_size);
    }
};

struct GFxVal24 {
    void* p0;
    uint32_t type;
    uint32_t pad;
    int* p2;
};
}
namespace {
__forceinline void push(char* arr /* src: GUESS (medium) (BSTArray base at self+0x50) */, unsigned av /* src: GUESS (medium) (actor value pushed) */) {
    void* f[2];  // src: GUESS (medium) (allocator functor: vtable + array pointer)
    f[0] = vtbl_1417e16e8;
    f[1] = arr;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)(arr + 0x10), f, *(unsigned*)(arr + 8), 4);  // src: GUESS (medium) (index of the new slot)
    (*(unsigned**)arr)[idx] = av;
}
}
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" void* NiQuaternion_Conjugate(void* a, void* b);  // 140ef8b10
extern "C" void crt_global_delete(void* block, unsigned int size) throw(...);  // 141177a80
namespace {
// Struct_1409790a0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409790a0_candidate {
    unsigned char _pad_0[0x58];
    unsigned char perkConditions[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSPerk)
};
static_assert(sizeof(Struct_1409790a0_candidate) == 0x60, "Struct_1409790a0_candidate layout");
}
namespace {
struct Struct_1409790a0_node;
}
namespace {
// Struct_1409790a0_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409790a0_found {
    unsigned char _pad_0[0x40];
    Struct_1409790a0_node* unk40;  // 40
};
static_assert(sizeof(Struct_1409790a0_found) == 0x48, "Struct_1409790a0_found layout");
}
namespace {
// Struct_1409790a0_menuBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409790a0_menuBase {
    unsigned char _pad_0[0x31F];
    unsigned char canPurchasePerks;  // 31F  src: GUESS (low)
};
static_assert(sizeof(Struct_1409790a0_menuBase) == 0x320, "Struct_1409790a0_menuBase layout");
}
namespace {
// Struct_1409790a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409790a0_node {
    unsigned char _pad_0[0x78];
    Struct_1409790a0_node* nextPerk;  // 78  src: GUESS (low) (field of BGSPerk)
};
static_assert(sizeof(Struct_1409790a0_node) == 0x80, "Struct_1409790a0_node layout");
}
namespace {
struct Provider_1409790a0;
}
extern "C" bool TESCondition_IsTrue_a6e20(void* self, void* p2, void* p3);  // 1404a6e20
extern "C" void Actor_HasPerk(char* a, char* b);  // 14069f920
extern "C" int BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(BGSSkillPerkTreeNode* self, void* set);  // 1409812b0
extern "C" char vtbl_14196f548[];
extern "C" char vtbl_141980348[];
namespace {

struct PerkFindData {
    char base[8];
    char sub[0x28];
    Struct_1409790a0_found* found;
    int targetIndex;
    int pad;

    PerkFindData(int idx) {
        BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(base);
        found = nullptr;
        targetIndex = idx;
    }
    ~PerkFindData() {
        ActorValueInfo_FreeEntryArray(sub);
    }
};

struct GFxValue_1409790a0 {
    void* obj;
    unsigned int type;
    unsigned int pad;
    union {
        bool bval;
        double nval;
        uint64_t raw;
    };

    ~GFxValue_1409790a0() {
        if ((type >> 6) & 1) {
            ((void (*)(void* unused, char* t, int* p))GFxValue_ObjectInterface_ObjectRelease)(obj, (char*)this, (int*)raw);
        }
    }

    __forceinline GFxValue_1409790a0& operator=(const GFxValue_1409790a0& rhs) {
        if (this != &rhs) {
            if ((type >> 6) & 1) {
                ((void (*)(void* unused, char* t, int* p))GFxValue_ObjectInterface_ObjectRelease)(obj, (char*)this, (int*)raw);
                obj = nullptr;
            }
            type = rhs.type;
            raw = rhs.raw;
            if ((rhs.type >> 6) & 1) {
                obj = rhs.obj;
                ((void (*)(void* /*unused*/, char* tag, int* obj))GFxValue_ObjectInterface_ObjectAddRef)(obj, (char*)this, (int*)raw);
            }
        }
        return *this;
    }
};

struct Provider_1409790a0 {
    void* vtbl;
    GFxValue_1409790a0 values[3];
    unsigned int index;
    unsigned int pad;

    __forceinline void Add_1409790a0(const GFxValue_1409790a0& v) {
        if (index <= 2) {
            values[index++] = v;
        }
    }
};

}

// sub_140975ff0  name: StatsMenu::StatsMenu  // src: LE_MAP (??0StatsMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 24.1, gap 15.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140975ff0: StatsMenu constructor
StatsMenu* StatsMenu::Construct() {
    SKD_FN(140975ff0);
    void* tmp_slot;

    this->IMenu::Construct();

    this->_refCount_38 = 0;
    *(uint16_t*)&this->registered = 0;
    (*(void**)this) = vtbl_141980128;
    this->__vftable_MenuEventHandler_ = vtbl_141980178;
    this->camera = nullptr;
    *(uint32_t*)&this->horizontalVelocity = 0;

    tmp_slot = &this->skillTrees;
    BSTArrayHeapAllocator_ctor((char*)&this->skillTrees);
    BSTArrayBase_ctor((char*)&this->skillTrees.size);

    char* modelHandleArr = (char*)this->modelHandles;  // src: GUESS (confidence: medium)
    EHVectorConstructorIterator(modelHandleArr, 8, 3, (void(__cdecl*)(void*))sub_1403cb1d0, NiPointer_Release_9adc0);

    this->skydomeNode = nullptr;
    this->starsNode = nullptr;
    this->linesNode = nullptr;
    this->treeLines[0].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[0].state = 0;
    this->treeLines[1].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[1].state = 0;
    this->treeLines[2].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[2].state = 0;
    this->treeLines[3].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[3].state = 0;
    this->treeLines[4].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[4].state = 0;
    this->treeLines[5].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[5].state = 0;
    this->treeLines[6].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[6].state = 0;
    this->treeLines[7].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[7].state = 0;
    this->treeLines[8].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[8].state = 0;
    this->treeLines[9].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[9].state = 0;
    this->treeLines[10].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[10].state = 0;
    *(uint64_t*)&this->treeLines[11].unk00 = 0;
    *(uint64_t*)&this->treeLines[11].state = 0;
    this->treeLines[12].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[12].state = 0;
    this->treeLines[13].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[13].state = 0;
    this->treeLines[14].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[14].state = 0;
    this->treeLines[15].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[15].state = 0;
    this->treeLines[16].unk00 = nullptr;
    *(uint64_t*)&this->treeLines[16].state = 0;
    *(uint64_t*)&this->treeLines[17].unk00 = 0;
    *(uint64_t*)&this->treeLines[17].state = 0;
    _ReadWriteBarrier();

    this->menuState = 2;
    this->statsNode = nullptr;
    this->constellationStage = 6;
    this->unk1D4.x = NiPoint3_ZERO;
    this->unk1D4.y = g_HighProcessData_ctor_float;
    this->unk1D4.z = g_HighProcessData_ctor_float_2;

    *(uint64_t*)&this->skyCameraPosition = 0;
    *(uint64_t*)&this->unk1E8 = 0;
    *(uint64_t*)&this->skillsLookAt.y = 0;
    *(uint64_t*)&this->starCameraOffset.x = 0;
    *(uint64_t*)&this->starCameraOffset.z = 0;
    *(uint64_t*)&this->starLookAt.y = 0;
    this->unk210 = 0;
    this->unk218 = 0;
    this->unk220 = 0;
    this->unk228 = 0;
    this->unk230 = 0;
    this->unk238 = 0;
    _ReadWriteBarrier();

    *(uint64_t*)&this->cameraStartPos.x = 0;
    *(uint32_t*)&this->cameraStartPos.z = 0;
    *(uint64_t*)&this->cameraEndPos.x = 0;
    *(uint64_t*)&this->cameraEndPos.z = 0;
    *(uint64_t*)&this->cameraAnimDuration = 0;
    this->cameraPosition = nullptr;
    this->cameraIntro = nullptr;
    this->cameraOutro = nullptr;
    this->idle = nullptr;
    this->skydomeNodeController = nullptr;
    this->transitionImageSpaceMod = nullptr;
    this->idleImageSpaceMod = nullptr;
    _ReadWriteBarrier();

    tmp_slot = &this->statsNodes;
    BSTArrayHeapAllocator_ctor((char*)&this->statsNodes);
    BSTArrayBase_ctor((char*)&this->statsNodes.size);

    tmp_slot = &this->unk2D8;
    BSTArrayHeapAllocator_ctor((char*)&this->unk2D8);
    BSTArrayBase_ctor((char*)&this->unk2D8.size);

    this->movieLoadTask = nullptr;
    this->beastSkillHolder.objectInterface = nullptr;
    this->beastSkillHolder.type = 0;
    this->numSelectableTrees = 0x12;
    *(uint64_t*)&this->flags = 0x100;
    *(uint16_t*)&this->shouldCloseTweenMenu = 0;

    if (g_StatsMenu_flag == 0) {
        this->selectedTree = g_StatsMenu_int;
    } else {
        TESRace* playerRace = g_pPlayer->race;  // src: GUESS (confidence: high)
        TESForm* r = BGSDefaultObjectManager_GetDefaultObject(0x159);
        this->selectedTree = (playerRace != (void*)r) ? 1 : 0;
    }

    *(uint8_t*)&this->scrolling = 0;
    AppResourceCaching_Pause();

    this->screenHeight = (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_34;
    this->screenWidth = (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_33;
    *(uint64_t*)&this->skyCameraPosition = 0;
    this->unk1E8 = 0;

    float skillsX = fStatsSkillsLookAtX;
    float skillsY = fStatsSkillsLookAtY;
    float skillsZ = fStatsSkillsLookAtZ;
    this->skillsLookAt.x = skillsX;
    this->skillsLookAt.y = skillsY;
    this->skillsLookAt.z = skillsZ;

    float starOffsetX = fStatsStarCameraOffsetX;
    float starOffsetY = fStatsStarCameraOffsetY;
    float starOffsetZ = fStatsStarCameraOffsetZ;
    this->starCameraOffset.x = starOffsetX;
    this->starCameraOffset.y = starOffsetY;
    this->starCameraOffset.z = starOffsetZ;

    float starLookX = fStatsStarLookAtX;
    float starLookY = fStatsStarLookAtY;
    float starLookZ = fStatsStarLookAtZ;
    this->starLookAt.x = starLookX;
    this->starLookAt.y = starLookY;
    this->starLookAt.z = starLookZ;

    InitStatsTreeRotations();
    this->InitOrderedSkills();

    const char** p_names = g_pszInterfaceINTPerkSkydomeNif;
    ptrdiff_t count = 3;
    do {
        const char* name = "DLC01/Interface/INTVampirePerkSkydome.nif";
        if (g_StatsMenu_flag == 0) {
            name = *p_names;
        }
        LoaderArgs largs;
        largs.a = 0;
        largs.b = 3;
        largs.c = 0x1010001;
        BSModelDB_Request(name, modelHandleArr, &largs, 0);
        modelHandleArr += 8;
        ++p_names;
        --count;
    } while (count);

    if (g_StatsMenu_flag != 0) {
        this->numSelectableTrees = 2;
    }

    sub_141170220(BSScaleformManager_pInstance, (void**)&this->movieLoadTask, this, (long long)(&this->uiMovie), (long long)"StatsMenu", 2, 0.0f);
    UI3DSceneManager_pInstance->PushLightScheme(6);
    MenuControls_RegisterHandler(g_pMenuControls, (MenuEventHandler*)&this->__vftable_MenuEventHandler_);

    this->menuFlags = 0x8189;
    if (!BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
        this->menuFlags |= 4u;
    }
    this->inputContext = 8;

    TESForm* muteMusicForm = BGSDefaultObjectManager_GetDefaultObject(0x8F);
    if (muteMusicForm) {
        InitPointerHolder((char*)&tmp_slot, (char*)((Struct_140975ff0_v13*)muteMusicForm)->soundCategory);
        BSSoundCategoryHandle_Pause(&tmp_slot, uiMuteMusicPauseTime);
    }

    TESForm* musicEventForm = BGSDefaultObjectManager_GetDefaultObject(0x90);
    EventArgs eargs;
    eargs.ptr = musicEventForm ? ((char*)((Struct_140975ff0_v14*)musicEventForm)->musicType) : nullptr;
    eargs.val = 0;

    BSMusicManager* mgr = g_pBSMusicManager;
    ((void (*)(void*, void*, uint64_t))(*(BSMusicManager_vtbl**)(mgr))->ProcessEvent)(mgr, &eargs, 0);

    return this;
}

// sub_140976a50  name: StatsMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override; slot 0x4 of vtbl_141980128 = .?AVStatsMenu@@)
// Written from the retail asm (gaps6, 2026-11-22). Switch over the UIMessage type at +0x8:
//   0  update: fade-in, 3D set-up once the three models are loaded, camera intro/outro state machine,
//      star-node animation graphs, beast-skill check, tree highlight fades, sky dome update
//   1  show: plays the UISkillsTransitionUp sound
//   3  hide: cancels the movie-load task, starts the camera outro / fade-out
//   6  scaleform key event: Tab / Down / Space (legendary reset box) / Enter (perk confirm box)
//   7  user event "cancel" (input-event name at +0x298 of the user-event string table)
//   0xC skill-tree request by name (18 skill name strings) or the interface-string cancel
// Returns 0 (handled) except for hide, which returns 1 while the outro runs.
unsigned StatsMenu::ProcessMessage_140976a50(UIMessage* msg) {
    SKD_FN(140976a50);
    if (!msg)
        return 0;
    switch (msg->type) {
    case 0:
        return onUpdate((char*)this);
    case 1:
        UIUtils_PlayMenuSound_920a0("UISkillsTransitionUp");
        return 0;
    case 3:
        return onHide((char*)this, (char*)msg);
    case 6:
        return onScaleformEvent((char*)this, (char*)msg);
    case 7:
        if (((Struct_140976a50_x10*)(((UIMessage*)msg)->data))->userEvent == g_pUserEvents->quickStats.data)
            requestClose((char*)this);
        return 0;
    case 0xc: {
        Struct_140976a50_data* data = (Struct_140976a50_data*)*(char**)&msg->data;
        if (!data)
            return 0;
        char* key = data->name;
        for (int i = 0; i < 18; ++i) {
            if (key == *kTrees[i].key) {
                StatsMenu_SelectSkill((char*)this, kTrees[i].rec, i, &data->eventTarget);
                return 0;
            }
        }
        if (key == g_pInterfaceStrings->closeMenu.data) {
            requestClose((char*)this);
            Menu_SendUserEvent(*(char**)&msg->data + 0x18, 1);
        }
        return 0;
    }
    default:
        return 0;
    }
}

// sub_140977fd0  name: StatsMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: void PostDisplay() override)
void StatsMenu::PostDisplay() {
    SKD_FN(140977fd0);
    UI3DSceneManager_DrawUIElements(UI3DSceneManager_pInstance, 6, this->camera, 0);
    void* movie = this->uiMovie;  // src: GUESS (medium)
    if (movie)
        ((GFxMovieView*)movie)->vtbl->Display((GFxMovieView*)movie);
}

// sub_140978020  name: StatsMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// Registers two named callbacks via a2->vfunc[1] using temporary refcounted name strings.
void StatsMenu::Accept(FxDelegateHandler__CallbackProcessor* processor /* src: COMMONLIB (Accept param a_processor) */) {
    SKD_FN(140978020);
    {
        Str s(str_MoveCamera);  // src: GUESS (medium)
        processor->Process(&s, (void*)StatsMenu_UpdateSkillsBlendCallback);
    }
    {
        Str s(str_SetFadedIn);  // src: GUESS (medium)
        processor->Process(&s, (void*)sub_140978120);
    }
}

// sub_140978370  name: StatsMenu::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_140978370: acquire-and-compare check on the event's vtable result against a table of globals
unsigned int StatsMenu::CanProcess(Opaque_140978370_a_event* a_event /* src: COMMONLIB (CanProcess a_event) */) {
    SKD_FN(140978370);
    char* self /* src: GUESS (medium) */ = (char*)this;
    Holder guard /* src: GUESS (low) */;
    guard.p = 0;
    UI_GetTopMenu(UI_pInstance, &guard.p, 6);
    bool matched /* src: GUESS (medium) */ = false;
    if (!sub_14060e990(1) && guard.p == self - 0x30) {
        matched = chk((char*)a_event, offsetof(UserEvents, rotate)) || chk((char*)a_event, offsetof(UserEvents, jump)) || chk((char*)a_event, offsetof(UserEvents, yButton)) || chk((char*)a_event, offsetof(UserEvents, up)) || chk((char*)a_event, offsetof(UserEvents, down)) || chk((char*)a_event, offsetof(UserEvents, left)) || chk((char*)a_event, offsetof(UserEvents, right)) || chk((char*)a_event, offsetof(UserEvents, cursor)) || chk((char*)a_event, offsetof(UserEvents, click)) || chk((char*)a_event, offsetof(UserEvents, zoomIn)) || chk((char*)a_event, offsetof(UserEvents, zoomOut));
    }
    return (unsigned int)(bool)(matched);
}

// sub_140978550  name: StatsMenu::ProcessThumbstick  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of MenuEventHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// sub_140978550: if (a2) sub_14097c9d0(a1 - 0x30, a2->f28, a2->f2c); return 1;
char StatsMenu::ProcessThumbstick(ButtonEvent* event /* src: GUESS (high) */) {
    SKD_FN(140978550);
    StatsMenu* self /* src: GUESS (medium) */ = this;
    // self is the handler subobject; StatsMenu sits 0x30 bytes before it
    if (event)
        ((void (*)(void*, float, float))StatsMenu_HandleMovement)((char*)self - 0x30, event->value, event->heldDownSecs);
    return 1;
}

// sub_140978580  name: StatsMenu::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// locals: src: GUESS (confidence: medium) (named from their use)
// StatsMenu input event handler (skill/star selection and confirmation dialogs)
char StatsMenu::ProcessButton(float* inputEvent /* src: GUESS (medium) */) {
    SKD_FN(140978580);
    float moveX = 0.0f;
    float moveY = 0.0f;

    UserEvents* userEvents = g_pUserEvents;
    const void** zoomInId = (const void**)((const void***)((InputEvent*)inputEvent)->QUserEvent());  // class: RECORDED (receiver seen in the original game)
    if (*zoomInId == (const void*)userEvents->zoomIn.data && inputEvent[10] != 0.0f && inputEvent[11] == 0.0f) {
        moveY = str_Fff;
        StatsMenu_HandleMovement((StatsMenu*)&((Struct_140978580_this*)this)[-1].unk00[0], moveX, moveY);
        return 1;
    }

    UserEvents* events = g_pUserEvents;
    const void** zoomOutId = (const void**)((const void***)((InputEvent*)inputEvent)->QUserEvent());  // class: RECORDED (receiver seen in the original game)
    if (*zoomOutId == (const void*)events->zoomOut.data && inputEvent[10] != 0.0f && inputEvent[11] == 0.0f) {
        moveY = kFloat_Neg0p9;
        StatsMenu_HandleMovement((StatsMenu*)&((Struct_140978580_this*)this)[-1].unk00[0], moveX, moveY);
        return 1;
    }

    if (sub_140223650() && !(g_StatsMenu_flag)) {
        UserEvents* v7_ptr = g_pUserEvents;
        const void** jumpId = (const void**)((const void***)((InputEvent*)inputEvent)->QUserEvent());  // class: RECORDED (receiver seen in the original game)
        bool match = (*jumpId == (const void*)v7_ptr->jump.data);
        if (!match) {
            UserEvents* v8_ptr = g_pUserEvents;
            const void** yButtonId = (const void**)((const void***)((InputEvent*)inputEvent)->QUserEvent());  // class: RECORDED (receiver seen in the original game)
            match = (*yButtonId == (const void*)v8_ptr->yButton.data);
        }
        if (match) {
            if (*(unsigned int*)&this->treeLines[15].unk00 == 0 && *(uint64_t*)&((Struct_140978580_this*)this)[-1].uiMovie != 0) {
                PlayerCharacter* playerCharacter = (PlayerCharacter*)(*(char**)&g_pPlayer);
                char* menuBase = (char*)&((Struct_140978580_this*)this)[-1].unk00[0];  // src: GUESS (medium) (object at ((char*)this)-0x30 passed to helpers)
                uintptr_t avVtable = *(uintptr_t*)&static_cast<ActorValueOwner&>(*playerCharacter);
                unsigned int tabId = StatsMenu_GetTreeActorValue(menuBase, *(unsigned int*)&this->treeLines[15].state);
                float skillVal = ((float (*)(char*, unsigned int))((const ActorValueOwner_vtbl*)avVtable)->GetBaseActorValue)((char*)&static_cast<ActorValueOwner&>(*playerCharacter), tabId);
                if (skillVal >= kFloat_100) {
                    BSStr_140978580 resetText;
                    resetText.data = nullptr;
                    resetText.len = 0;
                    BSString_Set_0d710((BSStr*)&resetText, sLegendaryResetConfirm, 0);

                    BSTArrayTemp arr1;
                    BSTArrayHeapAllocator_ctor(arr1.alloc);
                    BSTArrayBase_ctor(arr1.base);
                    void* choiceFunctor[2];
                    choiceFunctor[0] = vtbl_1417e16e8;
                    choiceFunctor[1] = arr1.alloc;
                    BSTArrayBase_InitialReserve(arr1.base, (void***)choiceFunctor, 2, 0x10);
                    choiceFunctor[0] = vtbl_1417e1408;

                    BSTArray_AppendStringSlot((long long*)arr1.alloc, (void*)sNo);
                    BSTArray_AppendStringSlot((long long*)arr1.alloc, (void*)sYes);

                    Struct_140978580_v12* memory = (Struct_140978580_v12*)MemoryManager_Allocate_0b9f0(0x20);
                    if (memory) {
                        unsigned int unk1C = StatsMenu_GetTreeActorValue(menuBase, *(unsigned int*)&this->treeLines[15].state);
                        memory->refCount = 0;
                        memory->vtbl = vtbl_1419803d8;
                        memory->menu = menuBase;
                        memory->unk18 = 1;
                        memory->actorValue = unk1C;
                    } else {
                        memory = nullptr;
                    }

                    Struct_140978580_v12* savedMemory = memory;
                    if (savedMemory) {
                        _InterlockedIncrement((volatile long*)&savedMemory->refCount);
                    }

                    MessageBoxMenu_Create_62940((const char**)&resetText, (char**)&savedMemory, false, 0x19, 0xA, arr1.alloc);

                    if (savedMemory && _InterlockedExchangeAdd((volatile long*)&savedMemory->refCount, -1) == 1) {
                        ((PolymorphicObject*)savedMemory)->DeletingDtor(1);
                    }

                    BSTArray_BSString_dtor(arr1.alloc);

                    Opaque_140978580_v15* data = (Opaque_140978580_v15*)resetText.data;
                    if (data) {
                        if (MemoryManager_Instance_uiinitFence != 2) {
                            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                        }
                        MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, data, false);
                    }
                }
                StatsMenu_HandleMovement((StatsMenu*)&((Struct_140978580_this*)this)[-1].unk00[0], moveX, moveY);
                return 1;
            }
        }
    }

    UserEvents* uiEvents = g_pUserEvents;
    const void** clickId = (const void**)((const void***)((InputEvent*)inputEvent)->QUserEvent());  // class: RECORDED (receiver seen in the original game)
    if (*clickId != (const void*)uiEvents->click.data) {
        if (inputEvent[10] > 0.0f) {
            UserEvents* upEvents = g_pUserEvents;
            const void** upId = (const void**)((const void***)((InputEvent*)inputEvent)->QUserEvent());  // class: RECORDED (receiver seen in the original game)
            if (*upId == (const void*)upEvents->up.data) {
                moveY = str_Fff;
            } else {
                UserEvents* downEvents = g_pUserEvents;
                const void** downId = (const void**)((const void***)((InputEvent*)inputEvent)->QUserEvent());  // class: RECORDED (receiver seen in the original game)
                if (*downId == (const void*)downEvents->down.data) {
                    moveY = kFloat_Neg0p9;
                } else {
                    UserEvents* leftEvents = g_pUserEvents;
                    const void** leftId = (const void**)((const void***)((InputEvent*)inputEvent)->QUserEvent());  // class: RECORDED (receiver seen in the original game)
                    if (*leftId == (const void*)leftEvents->left.data) {
                        moveX = kFloat_Neg0p9;
                    } else {
                        UserEvents* rightEvents = g_pUserEvents;
                        const void** rightId = (const void**)((const void***)((InputEvent*)inputEvent)->QUserEvent());  // class: RECORDED (receiver seen in the original game)
                        if (*rightId == (const void*)rightEvents->right.data) {
                            moveX = str_Fff;
                        }
                    }
                }
            }
        }
        StatsMenu_HandleMovement((StatsMenu*)&((Struct_140978580_this*)this)[-1].unk00[0], moveX, moveY);
        return 1;
    }

    int selIdx = *(int*)&this->treeLines[15].unk00;  // src: GUESS (medium) (selection state at +0x188)
    if (selIdx == 0 && ((Struct_140978580_a0*)this)->unk2EC == 0) {
        MenuCursorState* rax_ptr = (MenuCursorState*)g_UIManager_ctor_pMenuCursorState;
        float xmm4 = rax_ptr->cursorY;
        float xmm3 = rax_ptr->cursorX;
        ((Struct_140978580_a0*)this)->isCursorMoving = 1;
        float xmm2 = ((Struct_140978580_a0*)this)->screenHeight;
        if ((double)xmm4 < (double)xmm2 * kDouble_0p6 &&
            inputEvent[10] != 0.0f &&
            inputEvent[11] == 0.0f &&
            xmm3 > *(float*)&this->unk2D8.size * kFloat_0p33 &&
            xmm3 < *(float*)&this->unk2D8.size * kFloat_0p66) {
            StatsMenu_HandleMovement((StatsMenu*)&((Struct_140978580_this*)this)[-1].unk00[0], 0.0f, str_Fff);
            return 1;
        }
        if (xmm4 > xmm2 * str_Fff) {
            StatsMenu_HandleMovement((StatsMenu*)&((Struct_140978580_this*)this)[-1].unk00[0], 0.0f, kFloat_Neg1);
            return 1;
        }
        if (inputEvent[10] == 0.0f && inputEvent[11] >= 0.0f) {
            StatsMenu_HandleMovement((StatsMenu*)&((Struct_140978580_this*)this)[-1].unk00[0], 0.0f, 0.0f);
            return 1;
        }
        float v_cmp = *(float*)&this->unk2D8.size * kFloat_0p5_copy3;
        if (v_cmp >= ((Struct_140978580_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorX) {
            StatsMenu_HandleMovement((StatsMenu*)&((Struct_140978580_this*)this)[-1].unk00[0], kFloat_Neg0p9, 0.0f);
            return 1;
        }
        moveX = str_Fff;
        StatsMenu_HandleMovement((StatsMenu*)&((Struct_140978580_this*)this)[-1].unk00[0], moveX, moveY);
        return 1;
    }

    if (inputEvent[10] != 0.0f && inputEvent[11] == 0.0f && (selIdx != 0 || ((Struct_140978580_a0*)this)->unk2EC == 0)) {
        unsigned int curIdx = *(unsigned int*)&this->treeLines[15].state;  // src: GUESS (medium) (current selection index)
        int innerIndex = curIdx + 1;
        int trayCapacity = *(int*)&this->unk2D8.capacity;
        if (trayCapacity > 0) {
            if (innerIndex < 0) {
                innerIndex = trayCapacity - (~innerIndex % trayCapacity) - 1;
            } else if (innerIndex >= trayCapacity) {
                innerIndex %= trayCapacity;
            }
        }
        int prevIndex = curIdx - 1;
        if (trayCapacity > 0) {
            if (prevIndex < 0) {
                prevIndex = trayCapacity - (~prevIndex % trayCapacity) - 1;
            } else if (prevIndex >= trayCapacity) {
                prevIndex %= trayCapacity;
            }
        }
        MenuCursorState* menuCursorState = (MenuCursorState*)g_UIManager_ctor_pMenuCursorState;
        char* menuBase = (char*)&((Struct_140978580_this*)this)[-1].unk00[0];  // src: GUESS (medium) (object at ((char*)this)-0x30 passed to helpers)
        int tabId = StatsMenu_GetTreeActorValue(menuBase, prevIndex);
        int nextTab = StatsMenu_GetTreeActorValue(menuBase, innerIndex);
        int currentTab = StatsMenu_GetTreeActorValue(menuBase, curIdx);

        float cursorRatioY = (((Struct_140978580_a0*)this)->screenHeight - menuCursorState->cursorY) / ((Struct_140978580_a0*)this)->screenHeight;
        float cursorRatioX = menuCursorState->cursorX / *(float*)&this->unk2D8.size;

        StatsStarSelectorPC sel;
        sel.vftable = vtbl_141980540;
        sel.selected = nullptr;
        sel.unk20 = (char*)&this->uiMovie;
        float bestDist = kFloat_Max;
        sel.bestDist = bestDist;
        sel.b34 = g_StatsMenu_flag;
        sel.s0 = currentTab;
        sel.s1 = nextTab;
        sel.s2 = tabId;
        sel.f28 = cursorRatioX;
        sel.f2c = cursorRatioY;

        unsigned int starCount = *(unsigned int*)&this->idle;  // src: GUESS (medium) (star entry count)
        if (starCount != 0) {
            void** starIt = *(void***)&this->cameraIntro;  // src: GUESS (medium) (star entry array)
            void** starEnd = starIt + starCount;  // src: GUESS (low)
            if (starIt != starEnd) {
                do {
                    Opaque_140978580_v34* starEntry = (Opaque_140978580_v34*)*starIt;
                    Opaque_140978580_v34* starRef = starEntry;
                    if (starEntry) {
                        _InterlockedIncrement((volatile long*)((Struct_140975ff0_v14*)starEntry)->musicType);
                    }
                    StatsStarSelectorPC& selRef = sel;
                    if ((*(unsigned int(__fastcall**)(StatsStarSelectorPC*, void**))(*(uintptr_t*)selRef.vftable))(&selRef, (void**)&starRef) != 1) {
                        break;
                    }
                    ++starIt;
                } while (starIt != starEnd);
                bestDist = sel.bestDist;
                menuCursorState = (MenuCursorState*)g_UIManager_ctor_pMenuCursorState;
            }
        }

        Vec3 vec;
        vec.x = NiPoint3_ZERO;
        vec.y = g_HighProcessData_ctor_float;
        vec.z = g_HighProcessData_ctor_float_2;
        Vec3 vector;
        vector.x = vec.x;
        vector.y = vec.y;
        vector.z = vec.z;

        if (this->treeLines[16].unk00 != sel.selected) {
            SmartPtr_Assign_82010((long long*)&this->treeLines[16].unk00, (long long*)&sel.selected);
            Struct_140978580_v85* nodeInfo = 0;
            long long nodeSlots[25];
            StatsMenu_GetNodeInfo(menuBase, (long long*)&nodeInfo, nodeSlots, (long long**)&this->treeLines[16].unk00);
            if (nodeInfo != 0) {
                Struct_140978580_v35* selectedStar = (Struct_140978580_v35*)*(char**)&this->treeLines[16].unk00;
                if (selectedStar != nullptr) {
                    vec.x = nodeInfo->x;
                    vec.y = nodeInfo->y;
                    vec.z = nodeInfo->z;
                    float* unk50 = (float*)selectedStar->starNode;
                    float offsetZ = vec.z - (this->unk1D4.z + unk50[0x2a]);
                    float offsetY = vec.y - (this->unk1D4.y + unk50[0x29]);
                    vector.x = vec.x - (this->unk1D4.x + unk50[0x28]);
                    vector.y = offsetY;
                    vector.z = offsetZ;
                }
            }
            StatsMenu_UpdateDescriptionCard((StatsMenu*)menuBase);  // UpdateDescriptionCard
            NiPoint3_Unitize(&vector.x);
            Vec3 crossVec;
            UnitCross_6f9e0((float*)&this->treeLines[16].unk0C, &crossVec.x, &vector.x);
            float crossX = (crossVec.y * vector.x) - (crossVec.x * vector.y);
            float crossY = (crossVec.x * vector.z) - (crossVec.z * vector.x);
            float crossZ = (crossVec.z * vector.y) - (crossVec.y * vector.z);
            float crossLength = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(((crossZ * crossZ) + (crossY * crossY)) + (crossX * crossX))));
            float copy, normCrossY;
            if (crossLength <= kFloat_1em6_copy2) {
                normCrossY = moveX;
                copy = moveX;
            } else {
                float inv = kFloat_1_copy10 / crossLength;
                copy = inv * crossX;
                normCrossY = inv * crossY;
                moveX = inv * crossZ;
            }
            float cameraMatrix[9];
            cameraMatrix[0] = -vector.x;
            cameraMatrix[3] = -vector.y;
            cameraMatrix[6] = -vector.z;
            cameraMatrix[1] = moveX;
            cameraMatrix[4] = normCrossY;
            cameraMatrix[7] = copy;
            cameraMatrix[2] = crossVec.x;
            cameraMatrix[5] = crossVec.y;
            cameraMatrix[8] = crossVec.z;
            StatsMenu_StartCameraAnimating((StatsMenu*)menuBase, (Opaque_140980280_a2*)cameraMatrix, (unsigned int*)&vec.x, kFloat_1000);
        } else {
            float cursorTop = menuCursorState->cursorY;
            float cursorOffsetY = ((Struct_140978580_a0*)this)->screenHeight;
            if ((double)cursorTop > (double)cursorOffsetY * kDouble_0p85) {
                ((Struct_140978580_a0*)this)->isCursorMoving = 1;
                StatsMenu_HandleMovement((StatsMenu*)menuBase, moveX, kFloat_Neg0p9);
            } else if (bestDist > kFloat_0p075) {
                float cursorOffsetX = menuCursorState->cursorX;
                cursorOffsetY = (cursorOffsetY * kFloat_0p5_copy3) - cursorTop;
                cursorOffsetX = cursorOffsetX - (*(float*)&this->unk2D8.size * kFloat_0p5_copy3);
                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((cursorOffsetY * cursorOffsetY) + (cursorOffsetX * cursorOffsetX))));
                if (len <= kFloat_1em6_copy2) {
                    cursorOffsetY = moveX;
                } else {
                    float inv = kFloat_1_copy10 / len;
                    moveX = inv * cursorOffsetX;
                    cursorOffsetY = cursorOffsetY * inv;
                }
                ((Struct_140978580_a0*)this)->isCursorMoving = 1;
                StatsMenu_HandleMovement((StatsMenu*)menuBase, moveX, cursorOffsetY);
            } else if (StatsMenu_GetAvailablePerkCount((StatsMenu*)menuBase) && sub_14097f8b0(menuBase)) {
                BSStr_140978580 perkPromptText;
                perkPromptText.data = nullptr;
                perkPromptText.len = 0;
                BSString_Set_0d710((BSStr*)&perkPromptText, sStatsPerkConfirm, 0);

                BSTArrayTemp arr2;
                BSTArrayHeapAllocator_ctor(arr2.alloc);
                BSTArrayBase_ctor(arr2.base);
                void* perkChoiceSlots[2];
                perkChoiceSlots[0] = vtbl_1417e16e8;
                perkChoiceSlots[1] = arr2.alloc;
                BSTArrayBase_InitialReserve(arr2.base, (void***)perkChoiceSlots, 2, 0x10);
                perkChoiceSlots[0] = vtbl_1417e1408;

                BSTArray_AppendStringSlot((long long*)arr2.alloc, (void*)sOk);
                BSTArray_AppendStringSlot((long long*)arr2.alloc, (void*)sCancel);

                Struct_140978580_v45* memory = (Struct_140978580_v45*)MemoryManager_Allocate_0b9f0(0x18);
                if (memory) {
                    memory->refCount = 0;
                    memory->vtbl = vtbl_1419803c0;
                    memory->menu = menuBase;
                } else {
                    memory = nullptr;
                }

                Struct_140978580_v45* savedMemory = memory;
                if (savedMemory) {
                    _InterlockedIncrement((volatile long*)&savedMemory->refCount);
                }

                MessageBoxMenu_Create_62940((const char**)&perkPromptText, (char**)&savedMemory, false, 0x19, 0xA, arr2.alloc);

                if (savedMemory && _InterlockedExchangeAdd((volatile long*)&savedMemory->refCount, -1) == 1) {
                    ((PolymorphicObject*)savedMemory)->DeletingDtor(1);
                }

                BSTArray_BSString_dtor(arr2.alloc);

                Opaque_140978580_v47* data = (Opaque_140978580_v47*)perkPromptText.data;
                if (data) {
                    if (MemoryManager_Instance_uiinitFence != 2) {
                        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                    }
                    MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, data, false);
                }
            }
        }

        Struct_140978580_v48* selected = (Struct_140978580_v48*)sel.selected;
        if (selected && _InterlockedExchangeAdd((volatile long*)&selected->refCount, -1) == 1) {
            ((PolymorphicObject*)selected)->DeletingDtor(1);
        }
    }

    return 1;
}

// sub_140979790  name: StatsMenu::InitSkills  // src: LE_MAP (?InitSkills@StatsMenu@@IAEXXZ, matched by unique string "StatsMenu.SkillStatsA")
// sub_140979790: StatsMenu skill list and skill stats array update
void StatsMenu::InitSkills() {
    SKD_FN(140979790);
    if (!this->uiMovie)
        return;

    GFxValue skills[90];

    for (unsigned int i = 0; i < 18; ++i) {
        if (!(g_StatsMenu_flag)) {
            unsigned int actorValue = 11;  // src: GUESS (medium) default AV when slot is past the list
            if (i < this->skillTrees.size) {
                actorValue = *(unsigned int*)((char*)this->skillTrees.data + i * 4);
            }
            int skillBase = 0;  // src: GUESS (low)
            float ratioCur = 0.0f;  // src: GUESS (low)
            float ratioMax = 0.0f;  // src: GUESS (low)
            int skillExtra;  // src: GUESS (low)
            PlayerCharacter_PlayerSkills_GetSkillData(g_pPlayer->skills, actorValue, &skillBase, &ratioCur, &ratioMax, &skillExtra);

            unsigned int slotBase = i * 5;  // src: GUESS (medium) 5 entries per skill
            ActorValueOwner* avOwner = &static_cast<ActorValueOwner&>(*(g_pPlayer));
            float avValue = avOwner->GetActorValue(actorValue);  // src: GUESS (low)

            int avInt = avValue;  // src: GUESS (low)
            if (avInt != (int)0x80000000 && (float)avInt != avValue) {
                __m128 x = _mm_set_ss(avValue);
                avValue = avInt - (_mm_movemask_ps(_mm_unpacklo_ps(x, x)) & 1);
            }

            skills[slotBase] = GFxValue((double)avValue);
            const char* avName = (const char*)ActorValueList_GetActorValueName(actorValue);  // src: GUESS (medium)
            skills[slotBase + 1].SetString(avName);
            skills[slotBase + 2] = GFxValue((double)((ratioCur / ratioMax) * kFloat_100));
            const char* avColor = GetActorValueDiffColor(actorValue);  // src: GUESS (medium)
            skills[slotBase + 3].SetString(avColor);

            if (!(g_StatsMenu_flag) && sub_140223650()) {
                skills[slotBase + 4].SetNumber((double)(unsigned int)skillExtra);
            } else {
                skills[slotBase + 4] = GFxValue(0.0);
            }
        } else {
            unsigned int slotBase = i * 4;  // src: GUESS (medium) 4 entries when empty
            skills[slotBase] = GFxValue(0.0);
            skills[slotBase + 1].SetString(str_Empty_19);
            skills[slotBase + 2] = GFxValue(0.0);
            skills[slotBase + 3].SetString(str_Empty_19);
            skills[slotBase + 4] = GFxValue(0.0);
        }
    }

    if (!(g_StatsMenu_flag)) {
        void* view = this->uiMovie;  // src: GUESS (medium)
        (*(void(__fastcall**)(void*, unsigned int, const char*, unsigned long long, GFxValue*, unsigned int, unsigned int))(*(unsigned long long*)view + 0x90))(
            view, 5, "StatsMenu.SkillStatsA", 0, skills, 90, 0);

        FxResponseArgs1 resp;
        const char* defStr = sLanguage_General;  // src: GUESS (low)
        if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&StatsMenu_InitSkills_guard);
            if (StatsMenu_InitSkills_guard == -1) {
                FixedStrings_ctor(g_FixedStrings);
                crt_atexit(AtExit_FixedStrings);
                crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
            }
        }
        bool hasDefault = BSFixedString_NotEqual(&g_StatsMenu_InitSkills_data, defStr);  // src: GUESS (low)
        resp.Add(GFxValue(hasDefault));
        FxValue_AssignAndInvokeCall(this->uiMovie, "UpdateSkillList", (Provider*)&resp, 0);

        if ((this->beastSkillHolder.type & 0x8F) == 8) {
            DisplayInfo dinfo;  // src: GUESS (medium)
            GFxValue_ObjectInterface_GetDisplayInfo((unsigned long long*)this->beastSkillHolder.objectInterface, (void*)this->beastSkillHolder.value, dinfo.base);
            dinfo.flags |= 0x40;
            dinfo.base[0x30] = 0;
            GFxValue_ObjectInterface_SetDisplayInfo((unsigned long long*)this->beastSkillHolder.objectInterface, (void*)this->beastSkillHolder.value, dinfo.base);
        }
    } else {
        StatsMenu_UpdateBeastSkillHolder(this, true);
    }
}

namespace handle_movement {

enum { kSky = 0,
       kStars = 1,
       kUnk2 = 2,
       kUnk3 = 3 };  // StatsMenu::menuState; src: GUESS (high)
const float kLeast = 0.2f;  // of the way of the stick, to count

struct Input {  // StatsMenu::flags is two of them
    bool isLocked;  // the sky can only be turned; src: GUESS (medium)
    bool isStickBack;  // was in the middle since the last move
};
struct Vector {  // NiPoint3
    float x, y, z;
    __forceinline Vector operator+(const Vector& other) const { return {x + other.x, y + other.y, z + other.z}; }
    __forceinline Vector operator-(const Vector& other) const { return {x - other.x, y - other.y, z - other.z}; }
};
__forceinline const Vector& PlaceOf(const NiAVObject* object) { return (const Vector&)object->world.translate; }

// The lines between the stars of the skill in front fade away.
__forceinline void HighlightSkill(StatsMenu* menu) {
    const unsigned int kFadeOut = 2;  // src: GUESS (medium)
    auto& lines = menu->treeLines[(int)menu->selectedTree];
    BSShaderProperty* const shader = (BSShaderProperty*)lines.unk00;
    if (shader && (lines.state != 0 || shader->QMaterialAlpha() > 0.0f)) {
        lines.unk0C = appTimer;  // now
        lines.state = kFadeOut;
    }
}

__forceinline void TurnSky(StatsMenu* menu, float right, float up) {
    const unsigned char kMustStay = 1 << 2;  // src: GUESS (medium)
    const int kHide = 3;  // src: COMMONLIB (UI_MESSAGE_TYPE)
    menu->hasReachedTree = 0;
    if (up < -0.9f && !(((const unsigned char*)&g_pPlayer->playerFlags)[1] & kMustStay)) {
        UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuCancel.data);
        g_pUIMessageQueue->AddMessage((char*)&g_pInterfaceStrings->statsMenu, kHide, nullptr);
        return;
    }
    if (fabsf(right) < kLeast) {
        menu->RotateSkills(0.0f);
        return;
    }
    menu->RotateSkills(-right);
    const bool isBeast = g_StatsMenu_flag != 0;  // a werewolf's or vampire's perks: there is only one skill
    if (menu->treeLines[(int)menu->selectedTree].unk00 && !isBeast)
        HighlightSkill(menu);
}

struct Star {  // StatsNode
    virtual void* DeletingDtor(int flags);
    unsigned char unk08[0x18];
    volatile long refCount;
    __forceinline void AddUse() { _InterlockedIncrement(&refCount); }
    __forceinline void DropUse() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1)
            DeletingDtor(1);
    }
};
struct StarPointer {
    Star* p;
    __forceinline StarPointer() : p(nullptr) {}
    __forceinline ~StarPointer() {
        if (p)
            p->DropUse();
    }
    // The next star in this direction, or null
    __forceinline void Select(StatsMenu* menu, float right, float up, bool isFirst) {
        StarPointer found;
        long long unk = 0;
        Star* const next = *(Star**)StatsMenu_SelectNode((char*)menu, (long long*)&found, right, up, &unk, isFirst);  // SelectNode
        if (next)
            next->AddUse();
        if (p)
            p->DropUse();
        p = next;
    }
};

__forceinline void HideRing(StatsMenu* menu) {
    struct Value {  // GFxValue
        char data[0x18];
        __forceinline Value() { GFxValue_ctor_75550(data); }
        __forceinline ~Value() { GFxValue_Release(data); }
    };
    struct Arguments {  // FxResponseArgs<0>
        const void* vtbl;
        Value values[1];
        int count;
        __forceinline Arguments() : vtbl(vtbl_14196f560), count(1) {}
    };
    if (!menu->uiMovie)
        return;
    Arguments arguments;
    ((void (*)(void*, const void*, void*))FxValue_AssignAndInvokeCall)(menu->uiMovie, "HideRing", &arguments);
}

struct View {
    Vector place;  // of the camera
    Vector direction;  // away from what it looks at

    __forceinline void GetRotation(const StatsMenu* menu, float (&rotation)[9]) {
        NiPoint3_Unitize(&direction.x);
        Vector side;
        UnitCross_6f9e0((float*)&menu->unk1D4, &side.x, &direction.x);
        const Vector cross = {side.z * direction.y - side.y * direction.z, side.x * direction.z - side.z * direction.x,
                              side.y * direction.x - side.x * direction.y};
        const float length = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(cross.x * cross.x + cross.y * cross.y + cross.z * cross.z)));
        Vector up = {0.0f, 0.0f, 0.0f};
        if (length > 1e-6f) {
            const float scale = 1.0f / length;
            up = {scale * cross.x, scale * cross.y, scale * cross.z};
        }
        const Vector back = {-direction.x, -direction.y, -direction.z};
        const Vector* const columns[3] = {&back, &up, &side};
        for (int i = 0; i < 3; ++i) {
            rotation[i] = columns[i]->x;
            rotation[3 + i] = columns[i]->y;
            rotation[6 + i] = columns[i]->z;
        }
    }
};

__forceinline View ViewOfStar(StatsMenu* menu, Star* star) {
    Star*& current = (Star*&)menu->statsNode;
    Star* const old = current;
    if (star != old) {
        star->AddUse();
        current = star;
        if (old)
            old->DropUse();
    }
    View view = {};
    const NiAVObject* camera = nullptr;
    long long perk = 0;
    StatsMenu_GetNodeInfo((char*)menu, (long long*)&camera, &perk, (long long**)&menu->statsNode);  // GetNodeInfo
    if (camera && menu->statsNode) {
        view.place = PlaceOf(camera);
        view.direction = view.place - ((const Vector&)menu->starLookAt + PlaceOf(menu->statsNode->node3D));
    }
    StatsMenu_UpdateDescriptionCard(menu);
    return view;
}

__forceinline View GoBackToSky(StatsMenu* menu, const NiNode* skill) {
    View view;
    menu->UpdatePerkText(0);
    menu->SendDirectionToMovie();
    menu->menuState = kSky;
    view.place = *(const Vector*)&menu->skyCameraPosition;
    view.direction = view.place - (PlaceOf(skill) + (const Vector&)menu->skillsLookAt);
    menu->InitSkills();
    StatsMenu_UpdateDescriptionCard(menu);
    UIUtils_PlayMenuSound_920a0("UISkillsBackward");
    if (g_StatsMenu_flag)
        StatsMenu_UpdateBeastSkillHolder(menu, true);
    return view;
}

}  // namespace handle_movement

// sub_14097c9d0  name: StatsMenu::HandleMovement  // src: LE_MAP (?HandleMovement@StatsMenu@@IAEXMM@Z, matched by unique string "UISkillsFocusSD")
// The stick or the arrow keys: turns the sky with the skills, goes into the stars of one of them, from star to star, and back out again.
// locals: src: GUESS (confidence: high) (named from their use)
void StatsMenu::HandleMovement(float right, float up) {
    SKD_FN(14097c9d0);
    using namespace handle_movement;
    if (!this->skydomeNode || this->menuState == kUnk2 || this->menuState == kUnk3) return;
    Input& input = *(Input*)&this->flags;
    if (right == 0.0f && up == 0.0f) input.isStickBack = true;
    if (input.isStickBack && this->menuState == kSky && up < 0.8f && !input.isLocked) {
        TurnSky(this, right, up);
        return;
    }
    NiNode* const skill = this->GetSkillNode(this->selectedTree);
    const bool isMoved = fabsf(right) > kLeast || fabsf(up) > kLeast;
    if (!input.isStickBack || !isMoved) return;
    input.isStickBack = false;  // one star at a time

    StarPointer star;
    if (this->menuState == kStars) {
        UIUtils_PlayMenuSound_920a0("UISkillsFocusSD");
        star.Select(this, right, up, false);
    } else {
        if (!(up > 0.0f) || input.isLocked) return;
        HighlightSkill(this);
        star.Select(this, right, up, true);
        HideRing(this);
        UIUtils_PlayMenuSound_920a0("UISkillsForward");
    }
    this->menuState = kStars;
    View view = {};
    if (star.p) {
        view = ViewOfStar(this, star.p);
    } else {
        const bool goesBack = up < 0.0f;
        if (!goesBack) return;
        view = GoBackToSky(this, skill);
    }
    float rotation[9];
    view.GetRotation(this, rotation);
    this->StartCameraAnimating((Opaque_140980280_a2*)rotation, (unsigned int*)&view.place, 1000.0f);
}

// sub_14097da30  name: StatsMenu::SetPlayerInfo  // src: LE_MAP (?SetPlayerInfo@StatsMenu@@IAEXXZ, matched by unique string "SetPlayerInfo")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14097da30: populates FxResponseArgs<13> and invokes "SetPlayerInfo" on the Scaleform movie
void StatsMenu::UpdatePlayerInfo() {
    SKD_FN(14097da30);
    StatsMenu* self /* src: GUESS (medium) */ = this;
    // menu instance; movie interface lives at +0x10
    if (!self->uiMovie)
        return;

    FxResponseArgs13 args;  // src: GUESS (medium)

    args.Add_14097da30(GFxValue_14097da30(TESObjectREFR_GetBaseFullName((char*)g_pPlayer)));

    float curXP = 0.0f;  // src: GUESS (medium)
    float maxXP = 0.0f;  // src: GUESS (medium)
    CharacterProgression_GetLevelInfo((unsigned int**)g_pPlayer->skills, (unsigned int*)&curXP, &maxXP);

    unsigned short level = Actor_GetLevel((char*)g_pPlayer);  // src: GUESS (medium)
    args.Add_14097da30(GFxValue_14097da30((double)level));

    args.Add_14097da30(GFxValue_14097da30((double)((curXP / maxXP) * kFloat_100)));

    TESNPC* raceObj = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
    TESFullName* fullName = (TESFullName*)((char*)raceObj->race + 0x20);  // src: GUESS (low) (sub-object of race at +0x20)
    const char* raceName = fullName->GetFullName();  // src: GUESS (low)
    args.Add_14097da30(GFxValue_14097da30(raceName));

    args.Add_14097da30(GFxValue_14097da30((double)fast_floorf(max_zero(get_av((char*)g_pPlayer, 0x19)))));

    PlayerCharacter* healthPlayer = g_pPlayer;  // src: GUESS (medium)
    float healthBase = get_av((char*)healthPlayer, 0x19);  // src: GUESS (medium)
    float healthModifier = healthPlayer->GetActorValueModifier(2, 0x19);  // src: GUESS (medium)
    args.Add_14097da30(GFxValue_14097da30((double)fast_floorf(healthBase - healthModifier)));

    GFxValue_14097da30 colorVal;  // src: GUESS (medium)
    colorVal = GetActorValueDiffColor(0x19);
    args.Add_14097da30(colorVal);

    args.Add_14097da30(GFxValue_14097da30((double)fast_floorf(max_zero(get_av((char*)g_pPlayer, 0x18)))));

    PlayerCharacter* magickaPlayer = g_pPlayer;  // src: GUESS (medium)
    float magickaBase = get_av((char*)magickaPlayer, 0x18);  // src: GUESS (medium)
    float magickaModifier = magickaPlayer->GetActorValueModifier(2, 0x18);  // src: GUESS (medium)
    args.Add_14097da30(GFxValue_14097da30((double)fast_floorf(magickaBase - magickaModifier)));

    colorVal = GetActorValueDiffColor(0x18);
    args.Add_14097da30(colorVal);

    args.Add_14097da30(GFxValue_14097da30((double)fast_floorf(max_zero(get_av((char*)g_pPlayer, 0x1A)))));

    PlayerCharacter* staminaPlayer = g_pPlayer;  // src: GUESS (medium)
    float staminaBase = get_av((char*)staminaPlayer, 0x1A);  // src: GUESS (medium)
    float staminaModifier = staminaPlayer->GetActorValueModifier(2, 0x1A);  // src: GUESS (medium)
    args.Add_14097da30(GFxValue_14097da30((double)fast_floorf(staminaBase - staminaModifier)));

    colorVal = GetActorValueDiffColor(0x1A);
    args.Add_14097da30(colorVal);

    FxValue_AssignAndInvokeCall(self->uiMovie, "SetPlayerInfo", (Provider*)&args, 0);
}

// sub_14097eef0  name: StatsMenu::AddConstellationStage  // src: GUESS (confidence: medium) (called from StatsMenu::ProcessMessage; picks an actor value per stage, builds a visitor, appends sta)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14097eef0: constructs a visitor context on the stack, invokes sub_140981530, and appends collected refcounted items to the array at +0x2C0.
void StatsMenu::AddConstellationStage() {
    SKD_FN(14097eef0);
    unsigned int actorValueId = 0x9E;  // src: GUESS (medium) (passed to ActorValueList::GetActorValueInfo)
    int stage = this->constellationStage;  // src: GUESS (low)
    if (stage == 7) {
        actorValueId = 0x9F;
    } else if (stage > 7) {
        actorValueId = 0x18;
    }
    if (!(g_StatsMenu_flag)) {
        unsigned int idx = stage - 6;
        actorValueId = 0xB;
        if (idx < this->skillTrees.size) {
            actorValueId = ((unsigned int*)this->skillTrees.data)[idx];
        }
    }
    ActorValueInfo* avInfo = (ActorValueInfo*)ActorValueList_GetActorValueInfo(actorValueId);  // src: GUESS (medium) (ActorValueList::GetActorValueInfo result)
    BGSSkillPerkTreeNode* avInfoNode = avInfo->perkTree;  // src: GUESS (low)
    if (avInfoNode && (!(g_StatsMenu_flag) || (actorValueId - 0x9E) <= 1)) {
        long long collected = (long long)this->GetSkillNode((int)this->constellationStage - 6);  // src: GUESS (low)
        if (collected) {
            BSFadeNode* obj90 = this->linesNode;
            BSFadeNode* obj88 = this->starsNode;
            float originX = this->unk1D4.x;
            float originY = this->unk1D4.y;
            float originZ = this->unk1D4.z;
            float offsetX = this->starCameraOffset.x;
            float offsetY = this->starCameraOffset.y;
            float offsetZ = this->starCameraOffset.z;
            float treeWidth = *(float*)&avInfo->perkTreeWidth;

            NiNode* linesRoot = obj90->AsNode();
            NiNode* starsRoot = obj88->AsNode();

            FullVisitor vis(actorValueId, collected, (long long)starsRoot, (long long)linesRoot, offsetX, offsetY, offsetZ, originX, originY, originZ, treeWidth);  // src: GUESS (medium)
            sub_140981530((char*)avInfoNode, vis.pad);

            Struct_14097eef0_targetArr* targetArr = (Struct_14097eef0_targetArr*)&this->statsNodes;  // src: GUESS (medium) (array at +0x2C0)
            unsigned int curSize = targetArr->size;
            unsigned int addCount = vis.arr.size;
            unsigned int reqCap = curSize + addCount;
            unsigned int curCap = targetArr->capacity;

            bool ok = true;
            if (curCap < reqCap) {
                ReserveFunctor rf(((char*)targetArr));
                if (!BSTArrayBase_SetAllocSize(&targetArr->size, (void***)&rf, curCap, reqCap, 8)) {
                    ok = false;
                }
            }
            if (ok) {
                unsigned int count = vis.arr.size;
                if (count) {
                    char** cur = (char**)vis.arr.data;
                    char** end = cur + count;
                    for (; cur != end; ++cur) {
                        unsigned int idx;
                        {
                            GrowFunctor gf(((char*)targetArr));
                            idx = BSTArrayBase_AddUninitialized(&targetArr->size, &gf, targetArr->capacity, 8);
                        }
                        if (idx != 0xFFFFFFFF) {
                            char** dst = (char**)targetArr->entries;
                            dst[idx] = *cur;
                            Struct_14097eef0_p* p = (Struct_14097eef0_p*)*cur;
                            if (p) {
                                _InterlockedIncrement((volatile long*)&p->refCount);
                            }
                        }
                    }
                }
            }
        }
    }
    ++*(int*)&this->constellationStage;
}

// sub_14097fa20  name: StatsMenu::UpdatePerkText  // src: EXE ('StatsMenu.PerkNamesA')
// StatsMenu::UpdatePerkText helper
void StatsMenu::UpdatePerkText(char perkOnly /* src: GUESS (low) */) {
    SKD_FN(14097fa20);
    if (this->uiMovie) {
        if (perkOnly) {
            UpdateStarText visitor((char*)this);
            uint32_t count = this->statsNodes.size;  // src: GUESS (medium)
            if (count) {
                void** p = (void**)this->statsNodes.data;  // src: GUESS (medium)
                void** end = p + count;  // src: GUESS (medium)
                for (; p != end; ++p) {
                    Opaque_14097fa20_item* item = (Opaque_14097fa20_item*)*p;  // src: GUESS (medium)
                    Opaque_14097fa20_item* local_item = item;  // src: GUESS (medium)
                    if (item) {
                        _InterlockedIncrement((volatile long*)((Struct_140975ff0_v14*)item)->musicType);
                    }
                    UpdateStarText& vref = visitor;  // src: GUESS (medium)
                    if (((unsigned int (*)(UpdateStarText*, void**))(*(const _A0xd9af04ff__pdateStarText_vtbl**)&vref)->operator_)(&vref, (void**)&local_item) != 1) {
                        break;
                    }
                }
            }
            if (visitor.arr_size) {
                void* movie = this->uiMovie;  // src: GUESS (medium)
                (*(void (**)(void*, const char*, uint32_t, uint64_t))(*(uint64_t*)movie + 0x98))(
                    movie, "StatsMenu.PerkNamesA", visitor.arr_size, 1);
                movie = this->uiMovie;
                (*(void (**)(void*, uint64_t, const char*, uint64_t, void*, uint32_t, uint32_t))(*(uint64_t*)movie + 0x90))(
                    movie, 5, "StatsMenu.PerkNamesA", 0, visitor.arr_data, visitor.arr_size, 1);
                GFxMovieView_Invoke((char*)this->uiMovie, "StatsMenu.StatsMenuInstance.UpdatePerkText", nullptr);
            }
        } else {
            GFxVal24 val;  // src: GUESS (medium)
            void(__cdecl * dtor)(void*) = (void(__cdecl*)(void*))GFxValue_Release;  // src: GUESS (medium)
            EHVectorConstructorIterator(&val, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, dtor);
            if ((unsigned char)(val.type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(val.p0, &val, val.p2);
                val.p0 = nullptr;
            }
            val.type = 2;
            *(char*)&val.p2 = 0;
            void* movie = this->uiMovie;  // src: GUESS (medium)
            ((GFxMovieView*)movie)->vtbl->Invoke((GFxMovieView*)movie, "StatsMenu.StatsMenuInstance.UpdatePerkText", nullptr, &val, 1);
            CRT_EHVectorDestructorIterator(&val, 0x18, 1, dtor);
        }
    }
}

// sub_14097ff20  name: StatsMenu::InitOrderedSkills  // src: LE_MAP (?InitOrderedSkills@StatsMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 6.4)
// Written from the retail asm (gaps6, 2026-11-22). 18 x BSTArray push_back: grow through sub_140ce0a20 with the
// heap-allocator functor {0x1417e16e8, &array}, element size 4, then data[idx] = actor value.
void StatsMenu::InitOrderedSkills() {
    SKD_FN(14097ff20);
    char* arr = (char*)&this->skillTrees;  // src: GUESS (medium) (skillTrees array on StatsMenu)
    push(arr, 0x17);
    push(arr, 0xa);
    push(arr, 0xb);
    push(arr, 0x9);
    push(arr, 0x7);
    push(arr, 0x6);
    push(arr, 0x8);
    push(arr, 0xc);
    push(arr, 0xf);
    push(arr, 0xe);
    push(arr, 0xd);
    push(arr, 0x11);
    push(arr, 0x10);
    push(arr, 0x15);
    push(arr, 0x13);
    push(arr, 0x14);
    push(arr, 0x16);
    push(arr, 0x12);
}

// sub_140980280  name: StatsMenu::StartCameraAnimating  // src: LE_MAP (?StartCameraAnimating@StatsMenu@@IAEXABVNiMatrix3@@ABVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 8.2)
// sub_140980280: sets scale/param fields, normalizes two 4-float vectors at +0x240/+0x25C, flips +0x25C if dot<0, then tail-calls sub_1409781d0.
// locals: src: GUESS (confidence: medium) (named from their use)
void StatsMenu::StartCameraAnimating(Opaque_140980280_a2* rotationMatrix /* src: GUESS (medium) */, unsigned int* blendColor /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    SKD_FN(140980280);
    this->cameraAnimDuration = value;
    float* startRotation = &this->cameraStartRotation;
    *(float*)&this->cameraAnimStartTime = appTimer;
    NiQuaternion_FromRotation(&this->cameraStartRotation, (const float*)&this->camera->world);
    NiCamera* camera = this->camera;
    float* endRotation = &this->cameraEndRotation;
    this->cameraStartPos.x = camera->world.translate.x;
    this->cameraStartPos.y = camera->world.translate.y;
    this->cameraStartPos.z = camera->world.translate.z;
    NiQuaternion_FromRotation(&this->cameraEndRotation, (const float*)rotationMatrix);
    *(unsigned int*)&this->cameraEndPos.x = blendColor[0];
    *(unsigned int*)&this->cameraEndPos.y = blendColor[1];
    *(unsigned int*)&this->cameraEndPos.z = blendColor[2];

    float s = ((startRotation[0] * startRotation[0] + startRotation[1] * startRotation[1]) + startRotation[2] * startRotation[2]) + startRotation[3] * startRotation[3];
    __m128 inv = _mm_div_ss(_mm_set_ss(1.0f), _mm_sqrt_ss(_mm_set_ss(s)));
    _mm_storeu_ps(startRotation, _mm_mul_ps(_mm_shuffle_ps(inv, inv, 0), _mm_loadu_ps(startRotation)));

    float t = ((endRotation[0] * endRotation[0] + endRotation[1] * endRotation[1]) + endRotation[2] * endRotation[2]) + endRotation[3] * endRotation[3];
    __m128 inv2 = _mm_div_ss(_mm_set_ss(1.0f), _mm_sqrt_ss(_mm_set_ss(t)));
    _mm_storeu_ps(endRotation, _mm_mul_ps(_mm_shuffle_ps(inv2, inv2, 0), _mm_loadu_ps(endRotation)));

    float d = ((this->cameraEndRotationX * startRotation[1] + this->cameraEndRotation * startRotation[0]) + this->unk264 * startRotation[2]) + this->unk268 * startRotation[3];
    if (d < 0.0f) {
        char buf[16];
        _mm_storeu_ps(endRotation, _mm_loadu_ps((float*)NiQuaternion_Conjugate(&this->cameraEndRotation, buf)));
    }
    this->InterpolateCamera(0.0f);  // retail: xorps xmm1, xmm1; jmp
}

namespace {
// the menu's teardown: runs Destruct when the scope ends
struct StatsMenuTeardown140983800 {
    StatsMenu* menu;
    ~StatsMenuTeardown140983800() { menu->Destruct(); }
};
struct StatsMenuGlobalFree140983800 {
    StatsMenu* block;
    ~StatsMenuGlobalFree140983800() { crt_global_delete(block, 0x328); }
};
// releases the block through the global Scaleform heap when the scope ends
struct StatsMenuHeapFree140983800 {
    StatsMenu* block;
    ~StatsMenuHeapFree140983800() {
        GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low)
        obj->vtbl->Free(obj, block);
    }
};
}

// sub_140983800  name: StatsMenu::~StatsMenu  // src: COMMONLIB (vtable slot 0x0: ~StatsMenu() override)
// Conditional post-init dispatch on flag bits of flags; returns self.
// body: MUDCRAB (unmapped/support/Obj983800.cpp)
StatsMenu* StatsMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140983800);
    {
        StatsMenuTeardown140983800 teardown{this};
    }
    // bit 0 gates the block; bit 2 picks between the global-object call and the fixed-slot call
    if (flags & 1) {
        if (!(flags & 4)) {
            StatsMenuHeapFree140983800 release{this};
        } else {
            StatsMenuGlobalFree140983800 release{this};
        }
    }
    return this;
}

// sub_1409790a0  name: StatsMenu::SelectPerk  // src: LE_MAP (?SelectPerk@StatsMenu@@QAEXXZ, matched by unique string "UISkillsPerkSelect2D")
// sub_1409790a0: StatsMenu perk selection and UI update handler
void StatsMenu::SelectPerk() {
    SKD_FN(1409790a0);  // src: GUESS (confidence: low) (read off the code: this -> StatsMenu)
    StatsMenu* const self = this;  // src: GUESS (high)
    unsigned int treeIndex = self->selectedTree;  // src: GUESS (low)
    unsigned int actorValue = 0xB;  // src: GUESS (medium)
    if ((*(unsigned char*)&g_StatsMenu_flag)) {
        if (treeIndex == 0) {
            actorValue = 0x9E;
        } else if (treeIndex == 1) {
            actorValue = 0x9F;
        }
    } else if (treeIndex < self->skillTrees.size) {
        actorValue = ((unsigned int*)self->skillTrees.data)[treeIndex];
    }

    BGSSkillPerkTreeNode* perkTree = ((ActorValueInfo * (*)(unsigned int a1)) ActorValueList_GetActorValueInfo)(actorValue)->perkTree;
    int targetIndex = self->statsNode->perkNodeIndex;  // src: GUESS (low)

    PerkFindData finder(targetIndex);
    BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(perkTree, finder.base);

    Struct_1409790a0_candidate* candidate = nullptr;  // src: GUESS (low)
    unsigned int matchCount = 0;  // src: GUESS (medium)
    unsigned int nodeCount = 0;  // src: GUESS (medium)

    if (finder.found) {
        Struct_1409790a0_node* node = (finder.found)->unk40;  // src: GUESS (medium)
        if (node) {
            bool stopped = false;  // src: GUESS (low)
            do {
                if (!stopped) {
                    if (((bool(__fastcall*)(char*, char*))Actor_HasPerk)((*(char**)&g_pPlayer), (char*)node)) {
                        ++matchCount;
                    } else {
                        stopped = true;
                    }
                    candidate = (Struct_1409790a0_candidate*)node;
                }
                node = node->nextPerk;
                ++nodeCount;
            } while (node);

            if (candidate && TESCondition_IsTrue_a6e20(&candidate->perkConditions, (*(char**)&g_pPlayer), nullptr) && matchCount < nodeCount) {
                (*(void(__fastcall**)(char*, char*, bool))(*(char**)(*(char**)&g_pPlayer) + 0x7D8))(
                    (*(char**)&g_pPlayer), (char*)candidate, true);

                void* visitor[2];
                visitor[0] = vtbl_141980348;
                visitor[1] = nullptr;

                unsigned int count = self->statsNodes.size;
                if (count) {
                    char* cur = (char*)self->statsNodes.data;
                    char* end = cur + 8ULL * count;
                    if (cur != end) {
                        void* vt = vtbl_141980348;
                        while ((*(unsigned int(__fastcall**)(void*, char*))vt)(visitor, cur) == 1) {
                            cur += 8;
                            if (cur == end)
                                break;
                            vt = visitor[0];
                        }
                    }
                }

                Provider_1409790a0 args;
                args.vtbl = vtbl_14196f548;
                EHVectorConstructorIterator(
                    args.values,
                    0x18,
                    3,
                    (void(__cdecl*)(void*))GFxValue_ctor_75550,
                    (void(__cdecl*)(void*))GFxValue_Release);
                args.index = 1;

                ((void (*)(void* arg))UIUtils_PlayMenuSound_920a0)("UISkillsPerkSelect2D");
                ((long long (*)(StatsMenu* a1, int a2))sub_14097e820)(self, -1);
                StatsMenu_UpdateDescriptionCard(self);

                unsigned int remaining = self->GetAvailablePerkCount();  // src: GUESS (medium)
                if (remaining == 0) {
                    ((Struct_1409790a0_menuBase*)this)->canPurchasePerks = 0;
                    GFxValue_1409790a0 tmp;
                    tmp.obj = nullptr;
                    tmp.type = 2;
                    tmp.bval = true;
                    args.Add_1409790a0(tmp);
                } else {
                    GFxValue_1409790a0 tmp;
                    tmp.obj = nullptr;
                    tmp.type = 2;
                    tmp.bval = false;
                    args.Add_1409790a0(tmp);
                }

                {
                    double dval = (double)(unsigned int)self->GetAvailablePerkCount();
                    GFxValue_1409790a0 tmp;
                    tmp.obj = nullptr;
                    tmp.type = 3;
                    tmp.nval = dval;
                    args.Add_1409790a0(tmp);
                }

                ((void (*)(void* ctx, void* val, Provider_1409790a0* prov, void* unused))FxValue_AssignAndInvokeCall)(self->uiMovie, "SetStatsMode", &args, nullptr);
                CRT_EHVectorDestructorIterator(args.values, 0x18, 3, (void (*)(void*))GFxValue_Release);
            }
        }
    }
}

// sub_14097bd20  name: StatsMenu::MovieLoaded  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IMenu; the LE vtable of the class has the same number of slots and this function there)
void StatsMenu::MovieLoaded() {
    SKD_FN(14097bd20);
    this->isMovieLoaded = 1;
}
