// Main: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Main.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with Main.cpp.
#include "types/BSAwardsSystemUtility.h"
#include "types/TESTopic.h"
#include "types/MemoryManager.h"
#include "types/BSGameDataSystemUtility.h"
#include "types/Main.h"
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "skd_ints.h"
#include "types/BSClearZNode.h"
#include "types/SceneGraph.h"
#include "types/BSMultiBoundNode.h"
#include "types/NiNode.h"
#include "types/BSParticleSystemManager.h"
#include "types/Struct_140206b80.h"
#include "types/NiRefObject.h"
#include "types/NiObjectNET.h"
#include "types/ShadowSceneNode.h"
#include <intrin.h>
#include "types/BSShaderAccumulator.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include <math.h>
#include "types/NiAVObject.h"
#include "types/NiCamera.h"
#include "types/PlayerCharacter.h"

namespace {
// Struct_140652ab0_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140652ab0_a0 {
    unsigned char _pad_0[0xF0];
    void* notificationCallback;  // F0  src: GUESS (medium)
    unsigned char _pad_F8[0x18];
    unsigned int windowFlags;  // 110  src: GUESS (low)
};
}

namespace {
// Struct_140652ab0_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140652ab0_ret {
    unsigned char _pad_0[0x10];
    void* callback;  // 10  src: GUESS (low)
};
}
namespace {
// Struct_140652ab0_scene: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140652ab0_scene {
    unsigned char _pad_0[0x10];
    void* callback;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140652ab0_scene) == 0x18, "Struct_140652ab0_scene layout");
}
namespace {
// Struct_140652ab0_DAT_143241460: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140652ab0_DAT_143241460 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
    unsigned char primaryLock[0x8];  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char secondaryLock[0x8];  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140652ab0_DAT_143241460) == 0x28, "Struct_140652ab0_DAT_143241460 layout");
}
namespace {
// Struct_140652ab0_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140652ab0_DAT_143230530 {
    unsigned char _pad_0[0x28];
    unsigned int threadID;  // 28  src: GUESS (low) (field of Main)
};
static_assert(sizeof(Struct_140652ab0_DAT_143230530) == 0x2C, "Struct_140652ab0_DAT_143230530 layout");
}
namespace {
// Struct_140652ab0_DAT_14323a1d0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140652ab0_DAT_14323a1d0 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140652ab0_DAT_14323a1d0) == 0x40, "Struct_140652ab0_DAT_14323a1d0 layout");
}
// Opaque_140652ab0_hwnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140652ab0_hwnd;
// Opaque_140652ab0_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140652ab0_loc;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) unsigned char boot_tls9c8;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int*);
extern "C" void __cdecl _Init_thread_footer(int*);
extern "C" {
// globals (retail addresses)
extern void* DAT_1421a05c8;
extern char DAT_14323a3f0[];
extern int DAT_142077780;
extern char* DAT_1420b5798;  // main window class name
extern void* DAT_14219e5d0;
extern char DAT_143241d50[];
extern void* DAT_143220820;
extern char DAT_143241c60[];
extern void* DAT_143220818;
extern char DAT_143241aa0[];
extern void* DAT_143210eb0;
extern char DAT_143241c00[];
extern void* DAT_1421a36f8;
extern char DAT_143241b70[];
extern void* DAT_143220b68;
extern char DAT_143241a90[];
extern void* DAT_143223e10;
extern char DAT_143241a40[];
extern void* DAT_143223e00;
extern char DAT_143241a30[];
extern void* DAT_143220e70;
extern char DAT_143241970[];
extern void* DAT_1432049c0;
extern char DAT_143241d70[];
extern void* DAT_1431e7768;
extern char DAT_143231640[];
extern void* DAT_143211b68;
extern char DAT_143230d80[];
extern int DAT_14219f1dc;
extern char DAT_14219e810[];  // function-local static RNG + its guard
extern void* DAT_14219e5e0;
extern char DAT_1432315d0[];
extern void* DAT_1433d3c20;
extern unsigned DAT_1421a426c, DAT_1421a4270;
extern unsigned DAT_1421a4280[];  // BSPointerHandle table, 0x100000 x 16 B
extern void* DAT_14219dec8;
extern char DAT_143241e00[];
extern void* DAT_1431a42f8;
extern unsigned char DAT_143241950[];
extern void* DAT_14219e570;
extern char DAT_143241730[];
extern char* DAT_143230a38;
extern char DAT_143241930[];
extern void* DAT_143230a40;
extern char DAT_143241960[];
extern void* DAT_143230a30;
extern char DAT_143241920[];
extern void* DAT_14219e5c8;
extern char DAT_143241700[];
extern void* DAT_14219e588;
extern char DAT_1432412a0[];
extern void* DAT_1431df408;
extern char DAT_14323ab20[];
extern void* DAT_1431a5720;
extern char DAT_1432413a0[];
extern void* DAT_1421a36d0;
extern char DAT_1432414b0[];
extern void* DAT_143211948;
extern char DAT_143241490[];
extern void* DAT_143230a28;
extern char DAT_143241460[];
extern void* DAT_143211910;
extern char DAT_143241380[];
extern void* DAT_143273910;
extern void* DAT_143281450;
struct FOCollisionListener;
extern void* DAT_1421a05b8;
extern FOCollisionListener DAT_1432315a0;
extern void* DAT_1431e0b68;
extern void* DAT_143241370[];
extern char DAT_141914188[];
extern char DAT_14332e070[];  // INI directory
extern char* DAT_1420b57b0;
extern char* DAT_1420b57a8;
extern char* DAT_1420b57b8;  // INI file names
extern char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
extern char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor vftable
extern unsigned DAT_1420b5800;
struct MemoryManager;
extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;  // MemoryManager + init-once state
extern char* DAT_1420b6160;
extern unsigned DAT_1420b6088;
extern void* DAT_1433016a0;  // archive manager
extern unsigned char DAT_1420b62b0, DAT_1420b62c8, DAT_1420b62f8;
extern void* DAT_1420b62e0;
extern unsigned char DAT_1420b5908;
extern void* DAT_1420b5938;
extern void* DAT_1420b5950;
extern unsigned char DAT_1420b83b8, DAT_1420ccd50;
extern void* DAT_1431a5690;
extern char DAT_143230b50[];
extern unsigned DAT_1433d3d98, DAT_142079eb0;
extern void* DAT_143336380;
extern unsigned short DAT_143336406;
extern void* DAT_143230548;  // hInstance (WinMain)
extern unsigned char DAT_1420d0318, DAT_1420d0330;
extern unsigned DAT_1420d02b8, DAT_1420d02d0, DAT_1420d02e8, DAT_1420d0300, DAT_1420d03a8;
extern char DAT_143331f40[];  // renderer
extern char* DAT_143230530;  // Main
extern void* DAT_1433d3d00;
extern void* DAT_1433d3d08;
extern unsigned char DAT_1433d3d44, DAT_1433d3d45, DAT_1420b5de8, DAT_1420b5e30;
extern float DAT_1433d3d80, DAT_1433d3d84, DAT_1420b5e48, DAT_1420b5e60, DAT_1433d3c14, DAT_14209f248;
extern void* DAT_14369b060;
extern char DAT_143241bc0[];
extern void* DAT_1421a05c0;
extern void* DAT_143230a00;
extern char DAT_14323a280[];
extern void* DAT_143230018;
extern char DAT_14323a3a0[];
extern void* DAT_1431e0140;
extern char DAT_14323a210[];
extern void* DAT_143223e50;
extern void* DAT_14323a1d0[];
extern char DAT_1419141c8[];
extern void* DAT_1432309f8;
extern char DAT_14323a060[];
extern void* DAT_1421a05b0;
extern char DAT_14323a3c0[];
extern void* DAT_14323a3e0;
extern unsigned DAT_14323a3e8;
extern unsigned DAT_14219e55c;
extern void* DAT_1431dfb70;
extern char DAT_14323a700[];
extern void* DAT_14323ab08;
extern unsigned DAT_14323ab10;
extern unsigned DAT_1433363cc, DAT_1433363d0;
extern void* DAT_143210e38;
extern void* DAT_143220a98;
extern char DAT_1432423d0[];
extern char* DAT_1420b5728;
extern unsigned char DAT_143258429;
extern char* DAT_1433508d0;
extern void* DAT_1431a57a0;

// callees
void sub_140eac500(void (*)());
void sub_140eac4e0(void (*)());
void sub_140eac520(void (*)());
void GetBuildMachineString();
void GetBuildConfigString();
void GetGlobal_178c0();
void* InterfaceStrings_ctor(void*);
LONG WINAPI Return1_5f900(EXCEPTION_POINTERS*);  // top-level exception filter
void EmptyFunction_ac460();
void EmptyFunction_b0d30();
void Main_LoadIniFile(char* path);
void DumpUserName(const char* className);
void* GarbageCollector_ctor_4d900(void*);
void* sub_140648cf0(void*);
void* DownloadAll_ctor(void*);
void* ScriptEventSource_ctor(void*);
void* sub_140a67f20(void*);
void* sub_14060fc00(void*);
void* sub_140611b60(void*);
void* sub_140611340(void*);
void* sub_14060ffb0(void*);
void* BNETRequester_ctor(void*);
void BNetLogin_ResetWaiters();
char BSResource_Initialize(unsigned char);
void BSResource_RegisterGlobalPath(const char*);
void LooseAudioRegistrar_Init();
void InitializeGlobalTables();
void BSTextureDB_Initialize();
void RegisterAttachTechniques();
void* sub_140447840(void*);
void sub_14020dce0();
void* sub_140600c30(void*);
void MersenneTwister_ctor(void*);
void AtExit_SharedRandomGenerator();
void sub_140ce4440(void*, unsigned);
extern "C" void* NiStaticDataManager_Init(void* a1);  // 140eaea80
void InitHavokAndErrorHandler();
void sub_140ce91a0();
void renderPassCacheCtor();
void TESModelDB_InitSDM();
void BSShaderSDM_InitSDM();
void sub_141174400();
void BSResource_RegisterEntryDBs();
void* sub_140432580(void*);
extern "C" unsigned int sub_140665890(void* self);
void* sub_140442ea0(void*);
void TES_SystemInit();
void TESTopic_InitSDM();
void sub_140242720();
void sub_14051d580();
void* ProcessLists_ctor(void*);
char* sub_1406dfb70(void*);
void sub_14067f340();
void* sub_14066f6e0(void*);
void* sub_1406e1c80(void*);
void* sub_1407d7ce0(void*);
void sub_14063bcf0();
void* BGSCreatedObjectManager_ctor(void*);
void BGSPackageProcedureSDM_InitSDM();
void* MenuTopicManager_ctor(void*);
void* sub_140805ae0(void*);
void* Projectile_Manager_ctor(void*);
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
void BSTArrayBase_dtor_e0ca0(void*);
void BSTArrayBase_InitialReserve(void*, void*, unsigned, unsigned);
void BSTArrayHeapAllocator_Deallocate(void*);
void BSTArrayHeapAllocator_dtor(void*);
extern "C" void BSFadeNode_AddMovingSoundCallback(void* self);  // 1414e6be0
void BSStream_InitLoaders();
void BSSearchPath_GetBSSearchPath();
void* FOCollisionListener_ctor(void*);
char* BSWin32SystemUtility_func();
void sub_141599110(void*, void*, void*, void*, unsigned char, unsigned char, void*, void*);
void EmptyFunction_08060(void*);
extern "C" void SystemUtilityEventNotificationCallback(int code);  // 14065f070
void sub_14065f240();  // 14065f070
char* sub_14159daf0();
void* SettingT_RegSettingCollection_InitCollection();
void RegSettingCollection_LoadSubKey(void*, const char*);
char* SettingT_INISettingCollection_InitCollection();
char* SettingT_INIPrefSettingCollection_InitCollection();
void ArchiveManager_OpenMasterArchives_c09c0(void*, unsigned char);
int LoadPluginINISettings(void*, void*);
void BSFixedString_Release(void*);
#include <stdint.h>
#include "global_names.h"  // global names
#include "placeholder_slots.h"
#include "types/INISettingCollection.h"
#include "types/BGSMoviePlayer.h"
struct MemoryManager;
void InitJobThreads(void*, void*, unsigned);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void sub_140eb2e50(void*, const char*, unsigned, int);
void FileFinder_AddPath(void*, const char*);
char* BSGameDataSystemUtility_QInstance();
void sub_14155c650();
void sub_140fdc6e0(unsigned char, unsigned char, unsigned char, unsigned char, void (*)(), void*);
void MessageBoxA_5f6e0();
void EmptyFunction_6f670();
void EmptyFunction_6f660();
void AppResourceCaching_Enable(unsigned char);
void AppResourceCaching_RegisterNameList(void*);
void* BSTaskletManager_QInstance();
void BSTaskletManager_SignalInstanceAvailable(void*);
void*** BSStreamSystemUtility_QInstance();
void TESDataHandler_BuildFileList_5de40();
void sub_1403fd7f0();
void sub_140cedf10();
void SetGlobal_ee6e0(unsigned char);
void* ControlMap_ctor(void*);
void BSGraphics_RenderTargetManager_CreateRenderTargets();
LRESULT CALLBACK WinProc(HWND, UINT, WPARAM, LPARAM);  // main window procedure
void BSGraphics_Renderer_Init_07b70(void* renderer, void* windowDesc, void* settings, void* outWindow);
void* BSTSingletonImplicit_StageEventSource_QInstance();
void BSTEventSource_MainStatus_StageEvent_Notify(void*, void*);
void*** BSWin32AwardsSystemUtility_QInstance();
void BSGraphics_Renderer_Lock(void*);
void BSGraphics_Renderer_Unlock(void*);
extern "C" float ShaderTimer(int iDelta, char abMenuMode);  // 14065f530
void Main_InitSceneGraph(void*);
void* BSScaleformManager_ctor(void*);
void sub_14116e2b0(void*);
void* sub_140989140(void*);
void* UIBlurManager_ctor(void*);
void* UISaveLoadManager_ctor(void*);
void* Inventory3DManager_ctor(void*);
void UI3DSceneManager_CreateUICamera(void*);
void MenuCursor_SetCursorBounds(void*, float, float, float, float);
void* sub_140ec19d0(void*, int);
void MainLoop_SetupJobs();
void sub_14152bc50();
void BGSMoviePlayer_CreateInstance();
void sub_1406632b0(void*, void*);
}
namespace {
typedef void (*VFn)(void*);
typedef unsigned char (*OpenFn)(void*, int);
// one INI collection: point it at `path`, and when it opens, read its settings and close it (alloc tag 0x66)
__forceinline void load_ini(char* coll /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */) {
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x66;
    if (path != (char*)&((INISettingCollection*)coll)->subKey) strcpy_s((char*)&((INISettingCollection*)coll)->subKey, 0x104, path);
    void** vt = *(void***)coll;  // src: GUESS (medium)
    if (((OpenFn)((const INISettingCollection_vtbl*)vt)->OpenHandle)(coll, 0)) {  // class: GUESS (confidence: medium) (read, not recorded)
        ((VFn)((const INISettingCollection_vtbl*)vt)->ReadAllSettings)(coll);  // class: GUESS (confidence: medium) (read, not recorded)
        ((VFn)((const INISettingCollection_vtbl*)vt)->CloseHandle)(coll);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    core1_tlsAllocTag = saved;
}
// a statically stored {head; lock-pair} singleton: sub_140ce0cb0/sub_140ce0970 construct the two halves
__forceinline void lock_pair(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */) {
    BSTArrayHeapAllocator_ctor(a);
    BSTArrayBase_ctor(b);
}
}
namespace {
// Struct_SetRef_nv: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SetRef_nv {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
namespace {
// Struct_140655a10_unk128: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140655a10_unk128 {
    unsigned char _pad_0[0x174];
    unsigned char viewPort[0x8];  // 174  src: GUESS (low)
};
}
namespace {
// Struct_140655a10_DAT_1420d6868: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140655a10_DAT_1420d6868 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140655a10_DAT_1420d6868) == 0x10, "Struct_140655a10_DAT_1420d6868 layout");
}
namespace {
// Struct_140655a10_DAT_143230740: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140655a10_DAT_143230740 {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
    char* camera;  // 128  src: GUESS (low) (field of SceneGraph)
};
static_assert(sizeof(Struct_140655a10_DAT_143230740) == 0x130, "Struct_140655a10_DAT_143230740 layout");
}
namespace {
// Struct_140655a10_DAT_143230768: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140655a10_DAT_143230768 {
    unsigned char _pad_0[0x30];
    unsigned short flags;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140655a10_DAT_143230768) == 0x32, "Struct_140655a10_DAT_143230768 layout");
}
namespace {
// Struct_140655a10_DAT_143230758: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140655a10_DAT_143230758 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of BSMultiBoundNode)
    unsigned char _pad_F8[0x38];
    int cullingMode;  // 130  src: GUESS (low) (field of BSMultiBoundNode)
};
static_assert(sizeof(Struct_140655a10_DAT_143230758) == 0x134, "Struct_140655a10_DAT_143230758 layout");
}
namespace {
// Struct_140655a10_DAT_143230760: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140655a10_DAT_143230760 {
    unsigned char _pad_0[0xF0];
    unsigned int fadeAmount;                 // F0  src: GUESS (low)
    unsigned int flags;                 // F4  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_140655a10_DAT_143230760) == 0xF8, "Struct_140655a10_DAT_143230760 layout");
}
namespace {
// Struct_140655a10_DAT_143230510: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140655a10_DAT_143230510 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_140655a10_DAT_143230510) == 0xF8, "Struct_140655a10_DAT_143230510 layout");
}
namespace {
// Struct_140655a10_firstChild_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140655a10_firstChild_2 {
    unsigned char _pad_0[0x6C];
    unsigned char translation[0x4];  // 6C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140655a10_firstChild_2) == 0x70, "Struct_140655a10_firstChild_2 layout");
}
namespace {
// Struct_140655a10_firstChild: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140655a10_firstChild {
    unsigned char _pad_0[0x74];
    unsigned int translationZ;  // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_140655a10_firstChild) == 0x78, "Struct_140655a10_firstChild layout");
}
extern "C" ShadowSceneNode* ShadowSceneNode_ctor(void* self, unsigned a, unsigned b, unsigned c, unsigned d, unsigned e, unsigned f);  // 14150ba50
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetSize(void* p, unsigned n);  // 1402d6180
extern "C" void BSShaderManager_Initialize();  // 1414ea2d0
extern "C" void BSShaderManager_SetShadowSceneNode(int a, void* p);  // 1414ec000
extern "C" void sub_1414ec020(int a, void* p);
extern "C" NiObjectNET* BSFogProperty_ctor(void* self);  // 14155c300
extern "C" void BSFogProperty_SetDepth(void* self, float f);  // 14155c410
extern "C" void* BSFixedString_ctor_b0f90(void* dst, const char* str);  // 140eb0f90
extern "C" void NiObjectNET_SetName(void* node, void* name);  // 140eeac80
extern "C" void NiAVObject_Update(void* world, void* v);  // 140ee0930
extern "C" Struct_140206b80* BGSGrassManager_ctor(void* p);  // 1402067f0
extern "C" unsigned int DAT_14369a278;
extern "C" char* DAT_143230740;
extern "C" char* DAT_143230748;
extern "C" char* DAT_143230750;
extern "C" char* DAT_143230758;
extern "C" char* DAT_143230760;
extern "C" char* DAT_143230768;
extern "C" char* DAT_143230498;
extern "C" char* DAT_143230510;
extern "C" char* DAT_143230508;
extern "C" char* DAT_143203528;
extern "C" char* DAT_143203520;
extern "C" char* DAT_14332e308;
extern "C" char* DAT_1433d3e68;
extern "C" BSShaderAccumulator* DAT_143436228;
extern "C" BSShaderAccumulator* DAT_143436230;
extern "C" BSShaderAccumulator* DAT_143436238;
extern "C" BSShaderAccumulator* DAT_143436240;
extern "C" BSShaderAccumulator* DAT_143436248;
extern "C" BSShaderAccumulator* DAT_143436250;
extern "C" BSShaderAccumulator* DAT_143436258;
extern "C" char* DAT_1420d68b8;
extern "C" char DAT_1420d6868[];
extern "C" char DAT_1432314c0[];
extern "C" void* DAT_1421a05f8;
extern "C" int DAT_1420d6848;
extern "C" int DAT_1420b5e78;
extern "C" char DAT_1432303b1;
extern "C" char DAT_1420d0360;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};

__forceinline char* Alloc(unsigned size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}

// intrusive-refcounted smart-pointer assignment (refcount at +8, release via vtable slot 1)
__forceinline void SetRef(char*& slot, char* nv) {
    char* old = slot;
    if (old == nv)
        return;
    if (nv)
        _InterlockedIncrement((volatile long*)&((Struct_SetRef_nv*)nv)->unk08[0]);
    slot = nv;
    if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
        ((NiRefObject*)old)->DeleteThis();
}

__forceinline void AddChild(char* parent, int idx, char* child) {
    ((void(__fastcall*)(char*, int, char*))(*(const NiNode_vtbl**)parent)->SetAt2)(parent, idx, child);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void AttachChild(char* parent, char* child) {
    ((void(__fastcall*)(char*, char*, bool))(*(const NiNode_vtbl**)parent)->AttachChild)(parent, child, true);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void SetName(char* node, char* buf, const char* name) {
    NiObjectNET_SetName(node, BSFixedString_ctor_b0f90(buf, name));
    BSFixedString_Release(buf);
}
}
struct NiAVObject;
struct NiUpdateData;
namespace {
// Struct_140658270_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140658270_self {
    unsigned char _pad_0[0x31];
    char skipDepthClear;  // 31  src: GUESS (low)
    unsigned char _pad_32[0x6];
    void* gpuEvent;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x28];
    float positionX;                        // 68  src: GUESS (medium)
    float positionY;                        // 6C  src: GUESS (medium)
    float positionZ;                        // 70  src: GUESS (medium)
    unsigned char _pad_74[0x104];
    long long sceneObject;  // 178  src: GUESS (medium)
    unsigned char _pad_180[0x4];
    unsigned char rotationUpper[0x10];         // 184  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationLower[0x10];         // 194  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float rotationLast;                       // 1A4  src: GUESS (low)
    unsigned char _pad_1A8[0x4];
    float frustumWidth;                       // 1AC  src: GUESS (medium)
    float frustumHeight;                       // 1B0  src: GUESS (medium)
    float frustumDepth;                       // 1B4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140658270_self) == 0x1B8, "Struct_140658270_self layout");
}
// Opaque_140658270_bufPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140658270_bufPtr;
extern "C" char* NiFrustum_ctor_f89d0(void* a, void* b);  // 140ef89d0
extern "C" void sub_1410106b0(void* a, void* b);
extern "C" void sub_1410106d0(void* a, void* b);
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned int slot, int v, int mode, char flush);  // 1410155b0
extern "C" long long BSGraphics_Renderer_SubmitAccumulator(long long camera, long long accumulator, unsigned int flags);  // 141515230
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, unsigned slot, unsigned v, unsigned mode, char flush);  // 141015670
extern "C" char* sub_141010670(void* a);
extern "C" void NiCamera_SetViewFrustum(void* a, void* b);  // 140eefae0
extern "C" void BSGraphics_State_SetScreenSpaceCamera(const void* a, const void* b);  // 14101ce50
extern "C" void* BSCullingProcess_CullingContext_ctor(void* a);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void* a, int b, unsigned int c);  // 14152b740
extern "C" void BSShaderManager_SetRenderMode(unsigned int a);  // 1414ec290
extern "C" char DAT_143335600[];
extern "C" char DAT_1433363a0[];
extern "C" long long DAT_1420d68b0;
namespace {

inline float fneg(float f) {
    unsigned u;
    memcpy(&u, &f, 4);
    u ^= 0x80000000u;
    float r;
    memcpy(&r, &u, 4);
    return r;
}

struct RcRef {
    volatile int* p;
    RcRef() {}
    ~RcRef() { Release(p); }
    static __forceinline void Release(volatile int* o) {
        if (o && _InterlockedExchangeAdd((volatile long*)(o + 2), -1) == 1)
            ((NiRefObject*)o)->DeleteThis();
    }
    __forceinline void Set(volatile int* n) {
        volatile int* old = p;
        if (old != n) {
            if (n) _InterlockedIncrement((volatile long*)(n + 2));
            p = n;
            Release(old);
        }
    }
};

struct V39 {
    float f[6];
    char b;
};

}
// Opaque_140658700_oldRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140658700_oldRef;
// Opaque_140658700_oldStateRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140658700_oldStateRef;
extern "C" void* DAT_143436040;
extern "C" void* DAT_143436220;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" __int64 BSCullingProcess_Reset(void*);  // 140fee050
// 14152b740
namespace {
__forceinline void release_ref(void* obj /* src: GUESS (medium) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
}
extern "C" int TES_UpdateCurrentGridCell(char* self, float* pos, unsigned char doFlag);  // 1401a0630
extern "C" int BSThreadStagesManager_SetThreadStage(unsigned int idx);  // 140ec1d30
extern "C" float* sub_14075dd90(void* self);
extern "C" char DAT_1432303b3;
struct PlayerCharacter;
struct TES;
extern "C" TES* DAT_1432303b8;
extern "C" void sub_140ceece0(char* a);
extern "C" long long sub_14065ca50(char* a);
struct ControlMap;

// sub_140652ab0  name: Main::Init  // src: GUESS (confidence: high) (Engine start-up sequence: single-instance check, singletons, RNG seed, renderer window creation, cal)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140652ab0 -- Main::Init (called once by WinMain sub_140651300): engine start-up up to the main window.
// Order (all from retail): allocator hooks, crash filter, COM, remote-desktop refusal, single-instance check
// (FindWindowA on the window class), singletons created on demand, BSResource init + "data" location, ...,
// RNG seeded from _time64, subsystems, BSPointerHandle table (0x100000 x 16 B free list), more singletons,
// the four INI collections (Skyrim.ini / SkyrimPrefs.ini family: open, read, close), plugin list, archive
// registration, renderer settings, window creation sub_141007b70, Main object (0x270), input/UI/audio
// singletons, and finally the 0x49-tagged menu/script setup. Returns true; false on remote desktop or when
// another instance's window exists.
// Allocation tag (TLS +0x768) handling is reproduced literally: it is zeroed on entry and the success path
// restores the value saved before the last 0x49 scope (not the entry value), as retail does.
// static
bool Main::Init_140652ab0() {
    SKD_FN(140652ab0);
    unsigned tag = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc tag
    core1_tlsAllocTag = 0;
    sub_140eac500(GetBuildMachineString);
    sub_140eac4e0(GetBuildConfigString);
    sub_140eac520(GetGlobal_178c0);
    if (!g_pInterfaceStrings) g_pInterfaceStrings = InterfaceStrings_ctor(g_InterfaceStrings);
    SetUnhandledExceptionFilter(Return1_5f900);
    CoInitialize(NULL);
    EmptyFunction_ac460();
    if (GetSystemMetrics(SM_REMOTESESSION)) {
        MessageBoxA(NULL, "This application cannot be run from remote desktop.", "Error", 0);
        core1_tlsAllocTag = tag;
        return false;
    }
    char path[0x140];  // src: GUESS (medium) INI path buffer
    Main_LoadIniFile(path);
    int n = iNumHWThreads_General;  // src: GUESS (low)
    if (n < 4) n = 4;
    iNumHWThreads_General = n;
    if (HWND other = FindWindowA(g_pszSkyrimSpecialEdition, NULL)) {  // src: GUESS (medium) other instance window
        SetForegroundWindow(other);
        core1_tlsAllocTag = tag;
        return false;
    }
    DumpUserName(g_pszSkyrimSpecialEdition);
    EmptyFunction_b0d30();
    if (!g_pGarbageCollector) g_pGarbageCollector = GarbageCollector_ctor_4d900(g_GarbageCollector);
    if (!g_GlobalSingleton_ctor_ptr) g_GlobalSingleton_ctor_ptr = sub_140648cf0(g_GlobalSingleton);
    if (!g_pDownloadAll) g_pDownloadAll = DownloadAll_ctor(g_Main_Init_data_17);
    if (!g_pInstalledContent) g_pInstalledContent = ScriptEventSource_ctor(g_InstalledContent);
    if (!g_Main_Init_ptr) g_Main_Init_ptr = sub_140a67f20(g_SingletonManager);
    if (!g_Main_ptr) g_Main_ptr = sub_14060fc00(g_Main_Init_data_16);
    if (!g_ReleaseHeldObjectAndClearGlobal_pMainMenu) g_ReleaseHeldObjectAndClearGlobal_pMainMenu = sub_140611b60(g_Main_Init_data_15);
    if (!g_Main_Init_ptr_3) g_Main_Init_ptr_3 = sub_140611340(g_Main_Init_data_14);
    if (!g_InitGlobalManager_ptr) g_InitGlobalManager_ptr = sub_14060ffb0(g_Main_Init_data_13);
    if (!g_pRequester) g_pRequester = BNETRequester_ctor(g_BNETRequester);
    BNetLogin_ResetWaiters();
    BSResource_Initialize(0);
    BSResource_RegisterGlobalPath("data");
    LooseAudioRegistrar_Init();
    InitializeGlobalTables();
    BSTextureDB_Initialize();
    RegisterAttachTechniques();
    if (!BGSAIOperationsMeter_pInstance) BGSAIOperationsMeter_pInstance = sub_140447840(g_Main_Init_data_2);
    sub_14020dce0();
    if (!g_ActorProcessManager_ctor_ptr) g_ActorProcessManager_ctor_ptr = sub_140600c30(g_ActorProcessManager);
    __time64_t now;  // src: GUESS (low) _time64 out-param
    unsigned seed = _time64(&now);  // src: GUESS (medium) RNG seed
    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {  // function-local static RNG (thread-safe init)
        _Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor(g_MersenneTwister);
            atexit(AtExit_SharedRandomGenerator);
            _Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    sub_140ce4440(g_MersenneTwister, seed);
    NiStaticDataManager_Init(0);
    InitHavokAndErrorHandler();
    sub_140ce91a0();
    renderPassCacheCtor();
    TESModelDB_InitSDM();
    BSShaderSDM_InitSDM();
    sub_141174400();
    BSResource_RegisterEntryDBs();
    if (!BSFaceGenManager_pInstance) BSFaceGenManager_pInstance = sub_140432580(g_Main_Init_data);
    g_Main_Init_ptr_8 = (void*)sub_140665890;
    // BSPointerHandle table: every entry's 20-bit index links to the next free one (the last to itself)
    g_BSPointerHandleManager_GetHandle_int = 0;
    unsigned* e = BSPointerHandleManager_5_HandleEntries;  // src: GUESS (medium) table cursor
    memset(e, 0, 0x1000000);
    for (unsigned i = 0; i < 0x100000;) {  // src: GUESS (medium) entry index
        unsigned next = i + 1;  // src: GUESS (medium) next free index
        *e &= 0xfff00000;
        *e |= (next >= 0x100000 ? i : next) & 0xfffff;
        i = next;
        e += 4;
    }
    g_BSPointerHandleManager_GetHandle_int_2 = 0xfffff;
    if (!g_ActorValueList_ctor_pTable) g_ActorValueList_ctor_pTable = sub_140442ea0(g_ActorValueList);
    if (!ActorEquipManager_pInstance) {
        g_Main_Init_data_11[1] = 1;
        ActorEquipManager_pInstance = g_Main_Init_data_11;
    }
    TES_SystemInit();
    TESTopic::InitSDM();
    sub_140242720();
    sub_14051d580();
    if (!ProcessLists_pInstance) ProcessLists_pInstance = ProcessLists_ctor(g_ProcessLists);
    char* scene = ActorMediator_pInstance;  // src: GUESS (medium) scene object
    if (!scene) ActorMediator_pInstance = scene = sub_1406dfb70(g_ActorMediator);
    ((Struct_140652ab0_scene*)scene)->callback = (void*)sub_14067f340;
    if (!g_Main_Init_ptr_4) g_Main_Init_ptr_4 = sub_14066f6e0(g_Main_Init_data_12);
    if (!g_ActorMediator_ptr) g_ActorMediator_ptr = sub_1406e1c80(g_Main_Init_data_10);
    if (!AnimationObjects_pInstance) AnimationObjects_pInstance = sub_1407d7ce0(g_Main_Init_data_9);
    sub_14063bcf0();
    if (!BGSCreatedObjectManager_pInstance) BGSCreatedObjectManager_pInstance = BGSCreatedObjectManager_ctor(g_BGSCreatedObjectManager);
    BGSPackageProcedureSDM_InitSDM();
    if (!MenuTopicManager_pInstance) MenuTopicManager_pInstance = MenuTopicManager_ctor(g_MenuTopicManager);
    if (!VATS_pInstance) VATS_pInstance = sub_140805ae0(g_tesforms_SingletonObj);
    if (!Projectile_Manager_pInstance) Projectile_Manager_pInstance = Projectile_Manager_ctor(g_Projectile_Manager);
    if (!Explosion_Manager_pInstance) {
        Explosion_Manager_pInstance = g_Main_Init_data_8;
        lock_pair(g_Main_Init_data_8 + 8, g_Main_Init_data_8 + 0x18);
        Explosion_Manager_pInstance = g_Main_Init_data_8;
    }
    if (!Hazard_Manager_pInstance) {
        Hazard_Manager_pInstance = g_Main_Init_data_7;
        *(void**)((Struct_140652ab0_DAT_143241460*)g_Main_Init_data_7)->unk04 = 0;
        lock_pair((char*)&((Struct_140652ab0_DAT_143241460*)g_Main_Init_data_7)->primaryLock[0], (char*)&((Struct_140652ab0_DAT_143241460*)g_Main_Init_data_7)->secondaryLock[0]);
        Hazard_Manager_pInstance = g_Main_Init_data_7;
    }
    if (!NonActorMagicCaster_Manager_pInstance) {
        NonActorMagicCaster_Manager_pInstance = g_Main_Init_data_6;
        lock_pair(g_Main_Init_data_6 + 8, g_Main_Init_data_6 + 0x18);
        NonActorMagicCaster_Manager_pInstance = g_Main_Init_data_6;
    }
    core1_tlsAllocTag = 2;
    BSSoundHandle_pfnAddMovingSoundCallback = (void*)BSFadeNode_AddMovingSoundCallback;
    boot_tls9c8 = 1;
    BSStream_InitLoaders();
    g_Main_Init_ptr_7 = (void*)BSSearchPath_GetBSSearchPath;
    {
        unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc tag
        core1_tlsAllocTag = 0x38;
        if (!g_pFOCollisionListener) g_pFOCollisionListener = FOCollisionListener_ctor(&g_FOCollisionListener);
        if (!g_Main_Init_ptr_2) {
            g_bhkTelekinesisListener[0] = bhkTelekinesisListener_vftable;
            g_Main_Init_ptr_2 = g_bhkTelekinesisListener;
        }
        core1_tlsAllocTag = saved;
    }
    sub_141599110(BSWin32SystemUtility_func(), 0, 0, 0, 0, 0, 0, 0);
    EmptyFunction_08060(g_pInstalledContent);
    ((Struct_140652ab0_a0*)(BSWin32SystemUtility_func()))->notificationCallback = (void*)SystemUtilityEventNotificationCallback;
    BSWin32SystemUtility_func();
    ((Struct_140652ab0_ret*)(sub_14159daf0()))->callback = (void*)sub_14065f240;
    RegSettingCollection_LoadSubKey(SettingT_RegSettingCollection_InitCollection(), "Software\\Bethesda Softworks\\Skyrim");
    load_ini(SettingT_INISettingCollection_InitCollection(), path);
    strcpy_s(path, 0x104, BSUtilities_pPersonalPath);
    strcat_s(path, 0x104, pAppCustomININame);
    load_ini(SettingT_INISettingCollection_InitCollection(), path);
    strcpy_s(path, 0x104, BSUtilities_pPersonalPath);
    strcat_s(path, 0x104, pAppININame);
    load_ini(SettingT_INIPrefSettingCollection_InitCollection(), path);
    strcpy_s(path, 0x104, BSUtilities_pPersonalPath);
    strcat_s(path, 0x104, pAppPrefININame);
    load_ini(SettingT_INIPrefSettingCollection_InitCollection(), path);
    {
        // BSTArray<BSFixedString> {data, (alloc), size}: filled by sub_1401c09c0, each entry handed to
        // sub_140661720 until it stops returning 1, then released
        struct {
            void** data;
            void* pad;
            unsigned size;
            unsigned cap;
        } arr;  // src: GUESS (medium) BSTArray
        struct {
            void* vt;
            void* owner;
        } functor;  // src: GUESS (medium) allocator functor
        char visitor[8];  // src: GUESS (low) visitor state
        BSTArrayHeapAllocator_ctor(&arr);
        BSTArrayBase_ctor(&arr.size);
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = &arr;
        BSTArrayBase_InitialReserve(&arr.size, &functor, 0x20, 8);
        functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        ArchiveManager_OpenMasterArchives_c09c0(&arr, 1);
        unsigned cnt = arr.size;  // src: GUESS (medium) entry count
        if (cnt) {
            for (void **p = arr.data, **end = arr.data + cnt; p != end; ++p)  // src: GUESS (low) iterator/end
                if (LoadPluginINISettings(visitor, p) != 1) break;
            cnt = arr.size;
        }
        if (void** d = arr.data) {  // src: GUESS (low) array data
            for (u64 k = cnt; k; --k) BSFixedString_Release(d++);  // src: GUESS (low) remaining count
            BSTArrayHeapAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
        BSTArrayHeapAllocator_dtor(&arr);
    }
    InitJobThreads(0, 0, iMaxJobThreads_General);
    {
        unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc tag
        core1_tlsAllocTag = 8;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140652ab0_loc* loc = (Opaque_140652ab0_loc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) allocated block
        if (loc) sub_140eb2e50(loc, sBasePath, iFileLogging_MESSAGES, 0);
        core1_tlsAllocTag = saved;
    }
    if (FileFinder_pFinder) FileFinder_AddPath(FileFinder_pFinder, "DATA");
    BSWin32SystemUtility_func();
    BSGameDataSystemUtility* ini = (BSGameDataSystemUtility*)BSGameDataSystemUtility_QInstance();  // src: GUESS (medium) INI collection
    unsigned na = ini->addedSearchPaths.size;  // src: GUESS (medium) entry count
    if (na) {
        const char** a = (const char**)ini->addedSearchPaths.data;  // src: GUESS (low) entry array
        for (const char** end = a + na; a != end; ++a)  // src: GUESS (low) end pointer
            if (FileFinder_pFinder) FileFinder_AddPath(FileFinder_pFinder, *a);
    }
    sub_14155c650();
    sub_140fdc6e0(1, bAllowYesToAll_MESSAGES, bSkipProgramFlows_MESSAGES, bSkipInitializationFlows_MESSAGES, MessageBoxA_5f6e0, sDisabledProgramFlowContexts_MESSAGES);
    {
        unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc tag
        core1_tlsAllocTag = 8;
        EmptyFunction_6f670();
        if (!bEnableFileCaching_General) EmptyFunction_6f660();
        AppResourceCaching_Enable(bEnableFileCaching_General);
        AppResourceCaching_RegisterNameList(sEssentialFileCacheList_General);
        AppResourceCaching_RegisterNameList(sUnessentialFileCacheList_General);
        core1_tlsAllocTag = saved;
    }
    BSTaskletManager_SignalInstanceAvailable(BSTaskletManager_QInstance());
    {
        void*** o = BSStreamSystemUtility_QInstance();  // src: GUESS (low) object with vtable
        ((VFn)(*(const PlatformService_vtbl**)o)->Slot_00)(o);  // class: GUESS (confidence: low) (placeholder: class not known)
    }
    {
        unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc tag
        core1_tlsAllocTag = 8;
        TESDataHandler_BuildFileList_5de40();
        core1_tlsAllocTag = saved;
    }
    sub_1403fd7f0();
    sub_140cedf10();
    SetGlobal_ee6e0(bGamePadRumble_Controls && bGamepadEnable ? 1 : 0);
    if (!ControlMap_pInstance) ControlMap_pInstance = ControlMap_ctor(g_ControlMap);
    g_TES_int_3 = uGridsToLoad_General;
    g_BSGraphics_Renderer_ptr_3 = (void*)BSGraphics_RenderTargetManager_CreateRenderTargets;
    g_Main_Init_byte = 0x101;
    // window description handed to the renderer: {0, hInstance, WndProc, 0, class name, 0, 1}
    struct {
        void* z0;
        void* hInstance;
        void* wndProc;
        void* z1;
        const char* className;
        unsigned z2;
        unsigned one;
    } wd;  // src: GUESS (medium) window description
    wd.hInstance = g_WinMain_51300_ptr;
    wd.wndProc = (void*)WinProc;
    wd.z1 = 0;
    wd.className = g_pszSkyrimSpecialEdition;
    wd.z2 = 0;
    wd.one = 1;
    wd.z0 = 0;
    struct {
        unsigned v[6];
        unsigned char b0, b1;
    } ds;  // src: GUESS (medium) display settings (INI values), refresh 60
    ds.b0 = g_Main_Init_flag;
    ds.b1 = bBorderless_Display;
    ds.v[0] = g_Main_Init_int;
    ds.v[1] = g_Main_Init_int_2;
    ds.v[2] = g_Main_Init_int_3;
    ds.v[3] = g_Main_Init_int_4;
    ds.v[4] = 0x3c;
    ds.v[5] = iVSyncPresentInterval_Display;
    Opaque_140652ab0_hwnd* hwnd = 0;  // src: GUESS (medium) main window handle
    BSGraphics_Renderer_Init_07b70(BSGraphics_gRenderer, &wd, &ds, &hwnd);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Main* m = (Main*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x270, 0, 0);  // src: GUESS (medium) Main object (0x270)
    appMain = m ? (char*)m->Construct((long long)hwnd, (long long)g_WinMain_51300_ptr) : 0;
    unsigned zero = 0;  // src: GUESS (low) out-param
    BSTEventSource_MainStatus_StageEvent_Notify(BSTSingletonImplicit_StageEventSource_QInstance(), &zero);
    unsigned windowFlags = ((Struct_140652ab0_DAT_143230530*)appMain)->threadID;  // src: GUESS (low) value copied from Main
    ((Struct_140652ab0_a0*)(BSWin32SystemUtility_func()))->windowFlags = windowFlags;
    {
        void*** r = BSWin32AwardsSystemUtility_QInstance();  // src: GUESS (low) object with vtable
        ((BSAwardsSystemUtility*)r)->DoDestroy();
        ((BSAwardsSystemUtility*)r)->DoInitialize();
        BSWin32SystemUtility_func();
        void*** awardsSystemB = BSWin32AwardsSystemUtility_QInstance();  // src: GUESS (low) object with vtable
        ((BSAwardsSystemUtility*)awardsSystemB)->DoRegister();
    }
    BSGraphics_Renderer_Lock(BSGraphics_gRenderer);
    BSShaderManager_pShaderErrorCallback = 0;
    g_Main_Init_ptr_9 = (void*)ShaderTimer;
    g_Main_Init_flag_2 = bUseHardDriveCache_General;
    g_Main_Init_flag_3 = bDisplayLODLand_LOD;
    BSShaderManager_fLocalTreeMipMapLODBias = fLocalTreeMipMapLODBias_SpeedTree;
    BSShaderManager_fLODTreeMipMapLODBias = fLODTreeMipMapLODBias_SpeedTree;
    g_Main_Init_float = fActorAlphaFadeSeconds;
    Main_InitSceneGraph(appMain);
    {
        unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) saved alloc tag
        core1_tlsAllocTag = 0x46;
        if (!BSScaleformManager_pInstance) BSScaleformManager_pInstance = BSScaleformManager_ctor(g_BSScaleformManager);
        if (!g_pInterfaceStrings) g_pInterfaceStrings = InterfaceStrings_ctor(g_InterfaceStrings);
        sub_14116e2b0(g_pUIMessageQueue);
        if (!UI3DSceneManager_pInstance) UI3DSceneManager_pInstance = sub_140989140(g_Main_Init_data_3);
        if (!g_pUIBlurManager) g_pUIBlurManager = UIBlurManager_ctor(g_UIBlurManager);
        if (!UISaveLoadManager_pInstance) UISaveLoadManager_pInstance = UISaveLoadManager_ctor(g_UISaveLoadManager);
        if (!g_pMagicFavorites) {
            g_pMagicFavorites = g_MagicFavorites;
            g_MagicFavorites[0] = MagicFavorites_vftable;
            lock_pair(((Struct_140652ab0_DAT_14323a1d0*)g_MagicFavorites)->unk10, ((Struct_140652ab0_DAT_14323a1d0*)g_MagicFavorites)->unk20);
            lock_pair(((Struct_140652ab0_DAT_14323a1d0*)g_MagicFavorites)->unk28, ((Struct_140652ab0_DAT_14323a1d0*)g_MagicFavorites)->unk38);
            g_pMagicFavorites = g_MagicFavorites;
        }
        if (!g_pInventory3DManager) g_pInventory3DManager = Inventory3DManager_ctor(g_Inventory3DManager);
        UI3DSceneManager_CreateUICamera(UI3DSceneManager_pInstance);
        if (!SubtitleManager_pInstance) {
            SubtitleManager_pInstance = g_Main_Init_data_4;
            lock_pair(g_Main_Init_data_4 + 8, g_Main_Init_data_4 + 0x18);
            g_Main_Init_ptr_5 = 0;
            g_Main_Init_int_5 = BSUntypedPointerHandle_16_10_hNull;
            SubtitleManager_pInstance = g_Main_Init_data_4;
        }
        if (!g_pConsoleLog) {
            g_Main_Init_ptr_6 = 0;
            g_Main_Init_int_6 = 0;
            g_pConsoleLog = g_Main_Init_data_5;
        }
        MenuCursor_SetCursorBounds(g_UIManager_ctor_pMenuCursorState, 0.0f, 0.0f, (float)(unsigned long long)g_BSGraphics_Renderer_Init_07b70_int_35,
                      (float)(unsigned long long)g_BSGraphics_Renderer_Init_07b70_int_36);
        core1_tlsAllocTag = 0x59;
        if (!BSTSingletonSDMBase_QInstancePtr_pinstanceS_2) BSTSingletonSDMBase_QInstancePtr_pinstanceS_2 = sub_140ec19d0(g_Main_Init_data_18, 2);
        core1_tlsAllocTag = saved;
    }
    MainLoop_SetupJobs();
    ((Main*)appMain)->SetActive(1);
    MistMenu_bWaitForMovie = sIntroSequence_General && *sIntroSequence_General;
    BSGraphics_Renderer_Unlock(BSGraphics_gRenderer);
    sub_14152bc50();
    tag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x49;
    BGSMoviePlayer_CreateInstance();
    sub_1406632b0((char*)&((BGSMoviePlayer*)pMoviePlayer)->sinks.data, g_pBSMusicManager);
    core1_tlsAllocTag = tag;
    return true;
}

// sub_140655a10  name: Main::InitSceneGraph  // src: LE_MAP (?InitSceneGraph@Main@@QAEXXZ, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140655a10: build the world scene graph roots (World/Sky/Weather/Menu/3DMenu/LOD roots ...) under TLS alloc tag
// 0x6b and publish them in globals. Returns the original alloc-tag value (retail quirk).
unsigned Main::InitSceneGraph() {
    SKD_FN(140655a10);
    TagScope tg(0x6b);
    char nameBufSky[8];  // src: GUESS (medium)
    char nameBufWeather[8];  // src: GUESS (medium)
    char nameBufLodRoot[8];  // src: GUESS (medium)
    char nameBufLandLod[8];  // src: GUESS (medium)
    char nameBufDistLod[8];  // src: GUESS (medium)
    char nameBufWaterLod[8];  // src: GUESS (medium)
    char nameBufLodTrees[8];  // src: GUESS (medium)
    char nameBufObjLod[8];  // src: GUESS (medium)

    SceneGraph* worldRoot = (SceneGraph*)Alloc(0x150);  // src: GUESS (medium)
    if (worldRoot)
        worldRoot = worldRoot->Construct("World", false, 0);
    SetRef(Main_spWorldRoot, (char*)worldRoot);

    ShadowSceneNode* sceneRoot = (ShadowSceneNode*)Alloc(0x308);  // src: GUESS (medium)
    if (sceneRoot)
        sceneRoot = (ShadowSceneNode*)(char*)ShadowSceneNode_ctor((char*)sceneRoot, 0x100, 4, 4, 0x4000, 0x80, 0x10);
    NiTArray_NiPointer_NiTNewInterface_SetSize(&sceneRoot->children, 0xA);
    BSShaderManager_Initialize();
    ((unsigned long long*)&((Struct_140655a10_unk128*)(((Struct_140655a10_DAT_143230740*)Main_spWorldRoot)->camera))->viewPort[0])[0] = ((unsigned long long*)g_Main_vector)[0];
    ((unsigned long long*)&((Struct_140655a10_unk128*)(((Struct_140655a10_DAT_143230740*)Main_spWorldRoot)->camera))->viewPort[0])[1] = ((Struct_140655a10_DAT_1420d6868*)g_Main_vector)->unk08;
    sceneRoot->sceneGraphIndex = 0;
    BSShaderManager_SetShadowSceneNode(0, sceneRoot);
    BSShaderManager_SetShadowSceneNode(0, sceneRoot);
    (*(char**)&g_pBSShaderAccumulator_3->activeShadowSceneNode) = (char*)sceneRoot;
    (*(char**)&g_pBSShaderAccumulator_2->activeShadowSceneNode) = (char*)sceneRoot;
    (*(char**)&g_pRefObj_10->activeShadowSceneNode) = (char*)sceneRoot;
    (*(char**)&g_pBSShaderAccumulator_4->activeShadowSceneNode) = (char*)sceneRoot;
    (*(char**)&g_pBSShaderAccumulator_5->activeShadowSceneNode) = (char*)sceneRoot;
    (*(char**)&g_pBSShaderAccumulator_6->activeShadowSceneNode) = (char*)sceneRoot;
    (*(char**)&g_pBSShaderAccumulator_7->activeShadowSceneNode) = g_pShadowSceneNode;
    SetRef(BSShaderManager_spMainCamera, ((Struct_140655a10_DAT_143230740*)Main_spWorldRoot)->camera);
    AttachChild(Main_spWorldRoot, (char*)sceneRoot);

    NiObjectNET* auxNode = (NiObjectNET*)Alloc(0x90);  // src: GUESS (low)
    if (auxNode)
        auxNode = BSFogProperty_ctor(auxNode);
    SetRef(Main_spFog, (char*)auxNode);
    ((Struct_140655a10_DAT_143230768*)Main_spFog)->flags |= 1;
    BSFogProperty_SetDepth(Main_spFog, 1.0f);
    sub_1414ec020(0, Main_spFog);

    BSMultiBoundNode* skyNode = (BSMultiBoundNode*)Alloc(0x138);  // src: GUESS (medium)
    if (skyNode)
        skyNode = (BSMultiBoundNode*)skyNode->Construct_140ff2c90();
    SetRef(Main_spSkyRoot, (char*)skyNode);
    ((Struct_140655a10_DAT_143230758*)Main_spSkyRoot)->cullingMode = 1;
    ((Struct_140655a10_DAT_143230758*)Main_spSkyRoot)->flags |= 0x2000;
    SetName(Main_spSkyRoot, nameBufSky, "Sky");
    AddChild((char*)sceneRoot, 0, Main_spSkyRoot);

    NiNode* weatherNode = (NiNode*)Alloc(0x128);  // src: GUESS (medium)
    if (weatherNode)
        weatherNode = weatherNode->Ctor(0);
    SetRef(Main_spWeatherRoot, (char*)weatherNode);
    ((Struct_140655a10_DAT_143230760*)Main_spWeatherRoot)->flags |= 0x800;
    ((Struct_140655a10_DAT_143230760*)Main_spWeatherRoot)->fadeAmount = 0x3F800000;
    ((Struct_140655a10_DAT_143230760*)Main_spWeatherRoot)->flags |= 0x2000;
    SetName(Main_spWeatherRoot, nameBufWeather, "Weather");
    AddChild((char*)sceneRoot, 1, Main_spWeatherRoot);

    SceneGraph* menuRoot = (SceneGraph*)Alloc(0x150);  // src: GUESS (medium)
    if (menuRoot)
        menuRoot = menuRoot->Construct("Menu", true, 0);
    SetRef(g_pSceneGraph, (char*)menuRoot);

    SceneGraph* menu3DRoot = (SceneGraph*)Alloc(0x150);  // src: GUESS (medium)
    if (menu3DRoot)
        menu3DRoot = menu3DRoot->Construct("3DMenu", false, 0);
    SetRef(Main_sp3DMenuRoot, (char*)menu3DRoot);

    BSClearZNode* lodRoot = (BSClearZNode*)Alloc(0x138);  // src: GUESS (medium) [retyped lodRoot -> BSClearZNode: GUESS (confidence: medium), read off the code]
    if (lodRoot)
        lodRoot = lodRoot->Construct();
    Main_pLandLOD = (char*)lodRoot;
    SetName(Main_pLandLOD, nameBufLodRoot, "LODRoot");
    AddChild((char*)sceneRoot, 2, Main_pLandLOD);

    NiNode* landLodNode = (NiNode*)Alloc(0x128);  // src: GUESS (medium)
    if (landLodNode)
        landLodNode = landLodNode->Ctor(0);
    landLodNode->worldBound.radius = 1.0f;
    landLodNode->flags = (landLodNode->flags | 0x800) | 0x2000;
    SetName((char*)landLodNode, nameBufLandLod, "LandLOD");
    AttachChild(Main_pLandLOD, (char*)landLodNode);
    g_Main_InitSceneGraph_float = fLODLandDropAmount_LOD;

    NiNode* distantRefLodNode = (NiNode*)Alloc(0x128);  // src: GUESS (medium)
    if (distantRefLodNode)
        distantRefLodNode = distantRefLodNode->Ctor(0);
    distantRefLodNode->worldBound.radius = 1.0f;
    distantRefLodNode->flags = (distantRefLodNode->flags | 0x800) | 0x2000;
    SetName((char*)distantRefLodNode, nameBufDistLod, "DistantRefLOD");
    AttachChild(Main_pLandLOD, (char*)distantRefLodNode);

    NiNode* waterLodNode = (NiNode*)Alloc(0x128);  // src: GUESS (medium)
    if (waterLodNode)
        waterLodNode = waterLodNode->Ctor(0);
    Main_pWaterLOD = (char*)waterLodNode;
    waterLodNode->flags |= 0x800;
    waterLodNode->worldBound.radius = 1.0f;
    ((Struct_140655a10_DAT_143230510*)Main_pWaterLOD)->flags |= 0x2000;
    SetName(Main_pWaterLOD, nameBufWaterLod, "WaterLOD");
    AttachChild(Main_pLandLOD, Main_pWaterLOD);
    SetRef(NiPointer_NiNode_BGSTerrainManager_spWaterNode, Main_pWaterLOD);

    NiNode* lodTreesNode = (NiNode*)Alloc(0x128);  // src: GUESS (medium)
    if (lodTreesNode)
        lodTreesNode = lodTreesNode->Ctor(0);
    lodTreesNode->worldBound.radius = 1.0f;
    lodTreesNode->flags = (lodTreesNode->flags | 0x800) | 0x2000;
    SetName((char*)lodTreesNode, nameBufLodTrees, "LOD Trees");
    AttachChild((char*)distantRefLodNode, (char*)lodTreesNode);
    SetRef(NiPointer_NiNode_BGSTerrainManager_spTreeNode, (char*)lodTreesNode);

    NiNode* objectLodRoot = (NiNode*)Alloc(0x128);  // src: GUESS (medium)
    if (objectLodRoot)
        objectLodRoot = objectLodRoot->Ctor(0);
    Main_pObjectLOD = (char*)objectLodRoot;
    objectLodRoot->flags |= 0x800;
    objectLodRoot->worldBound.radius = 1.0f;
    ((Struct_140655a10_DAT_143230510*)Main_pObjectLOD)->flags |= 0x2000;
    SetName(Main_pObjectLOD, nameBufObjLod, "ObjectLODRoot");
    AddChild((char*)sceneRoot, 3, Main_pObjectLOD);

    BSParticleSystemManager* extraNode = (BSParticleSystemManager*)Alloc(0x148);  // src: GUESS (low)
    if (extraNode)
        extraNode = extraNode->Construct();
    extraNode->flags |= 0x800;
    extraNode->worldBound.radius = 1.0f;
    SetRef(NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance, (char*)extraNode);
    AddChild((char*)sceneRoot, 5, (char*)extraNode);

    Struct_140655a10_firstChild* firstChild = 0;  // src: GUESS (low)
    if (((Struct_140655a10_DAT_143230740*)Main_spWorldRoot)->childCount)
        firstChild = (Struct_140655a10_firstChild*)*(char**)((Struct_140655a10_DAT_143230740*)Main_spWorldRoot)->children;
    *(long long*)((Struct_140655a10_firstChild_2*)firstChild)->translation = 0;
    firstChild->translationZ = 0x43000000;
    struct {
        float x;
        int y;
    } origin = {0.0f, 0};  // src: GUESS (low)
    NiAVObject_Update(Main_spWorldRoot, &origin);
    g_Main_InitSceneGraph_flag = bStaticMenuBackground_Display;
    core1_tlsAllocTag = 0x22;
    if (!BGSGrassManager_pInstance)
        BGSGrassManager_pInstance = BGSGrassManager_ctor(g_BGSGrassManager);
    return tg.old;
}

// sub_140658270  name: Main::RenderShadowMap  // src: GUESS (confidence: low) (builds a culling pass from light transform rows, sets render target and depth, runs BSCullingProcess)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140658270: build transform/parameter block on *a3 from a2, refresh shared refs in *a4 and a2+0x178, then tear down.
long long Main::RenderShadowMap(char* self /* src: GUESS (medium) */, float** xformPtr /* src: GUESS (medium) */, volatile int** sharedRefs /* src: GUESS (medium) */) {
    SKD_FN(140658270);
    s64 result = 0;
    // ONE 0x68 pass context at retail rbp-0x80 (rsp0-0x138): ctor sub_14152b6d0 initialises it to +0x63; the refs
    // set below are its +0x0 (refA), +0x10 (refB) and +0x40 (refC) slots; sub_14152b740 consumes it
    struct Ctx {
        RcRef r0;
        RcRef r8;
        RcRef r10;
        char pad18[0x28];
        RcRef r40;
        char tail[0x20];
    } ctx;
    static_assert(sizeof(Ctx) == 0x68, "retail size");
    RcRef& refA = ctx.r0;  // src: GUESS (medium)
    RcRef& refB = ctx.r10;  // src: GUESS (medium)
    RcRef& refC = ctx.r40;  // src: GUESS (medium)
    s64 zeroOut;  // src: GUESS (high)
    V39 params;  // src: GUESS (medium)

    __m128 rowPos = *(__m128*)((Struct_140658270_self*)self)->rotationUpper;  // src: GUESS (medium)
    __m128 rowRot = *(__m128*)((Struct_140658270_self*)self)->rotationLower;  // src: GUESS (medium)
    float rowZ = ((Struct_140658270_self*)self)->rotationLast;  // src: GUESS (medium)
    float rotY = _mm_cvtss_f32(_mm_shuffle_ps(rowRot, rowRot, 0x55));  // src: GUESS (medium)
    float rotX = _mm_cvtss_f32(_mm_shuffle_ps(rowPos, rowPos, 0xAA));  // src: GUESS (medium)
    float viewRowA[4];
    viewRowA[0] = fneg(rotX);
    viewRowA[1] = _mm_cvtss_f32(_mm_shuffle_ps(rowPos, rowPos, 0x55));
    viewRowA[2] = _mm_cvtss_f32(rowPos);
    viewRowA[3] = fneg(rotY);
    float viewRowB[4];
    viewRowB[0] = _mm_cvtss_f32(rowRot);
    viewRowB[1] = _mm_cvtss_f32(_mm_shuffle_ps(rowPos, rowPos, 0xFF));
    viewRowB[2] = fneg(rowZ);
    viewRowB[3] = _mm_cvtss_f32(_mm_shuffle_ps(rowRot, rowRot, 0xFF));
    float viewRowC = _mm_cvtss_f32(_mm_shuffle_ps(rowRot, rowRot, 0xAA));

    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((rotY * rotY + rotX * rotX) + rowZ * rowZ)));  // src: GUESS (medium)
    float dirX, dirY, dirZ;  // src: GUESS (medium)
    if (len <= 0.000001f) {
        dirX = 0.0f;
        dirY = 0.0f;
        dirZ = 0.0f;
    } else {
        dirX = rotX * (1.0f / len);
        dirY = rotY * (1.0f / len);
        dirZ = rowZ * (1.0f / len);
    }
    float offZ = (dirZ * 50.0f) + ((Struct_140658270_self*)self)->positionZ;  // src: GUESS (medium)
    float offY = (dirY * 50.0f) + ((Struct_140658270_self*)self)->positionY;  // src: GUESS (medium)
    float offX = (dirX * 50.0f) + ((Struct_140658270_self*)self)->positionX;  // src: GUESS (medium)
    float invScale = 1.0f / *(float*)(((Struct_140658270_self*)self)->sceneObject + 0xAC);  // src: GUESS (medium)
    float halfW = (((Struct_140658270_self*)self)->frustumWidth * 0.5f) * invScale;  // src: GUESS (medium)
    float halfH = (((Struct_140658270_self*)self)->frustumHeight * 0.5f) * invScale;  // src: GUESS (medium)
    float heightPlus = ((Struct_140658270_self*)self)->frustumDepth + 50.0f;  // src: GUESS (medium)

    NiFrustum_ctor_f89d0(&params, 0);
    params.b = 1;
    params.f[4] = 0.1f;
    params.f[0] = fneg(halfW);
    params.f[1] = halfW;
    params.f[2] = halfH;
    params.f[3] = fneg(halfH);
    params.f[5] = heightPlus;

    float* blk = *xformPtr;  // src: GUESS (medium)
    blk[0x1B] = offX;
    blk[0x1C] = offY;
    blk[0x1D] = offZ;
    float* q = *xformPtr;
    q[0x12] = viewRowA[0];
    q[0x13] = viewRowA[1];
    q[0x14] = viewRowA[2];
    q[0x15] = viewRowA[3];
    q[0x16] = viewRowB[0];
    q[0x17] = viewRowB[1];
    q[0x18] = viewRowB[2];
    q[0x19] = viewRowB[3];
    q[0x1A] = viewRowC;
    NiCamera_SetViewFrustum(*xformPtr, &params);
    zeroOut = 0;
    ((void (*)(NiAVObject* self, NiUpdateData* arg))NiAVObject_Update)((NiAVObject*)*xformPtr, (NiUpdateData*)&zeroOut);

    unsigned renderFlag = 3;  // src: GUESS (medium)
    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);
    if (((Struct_140658270_self*)self)->skipDepthClear)
        renderFlag = 0;
    BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, 5, renderFlag, 0, 0);
    Opaque_140658270_bufPtr* bufPtr = (Opaque_140658270_bufPtr*)sub_141010670(BSGraphics_gRenderer);  // src: GUESS (medium)
    ((Struct_140658270_self*)self)->gpuEvent = bufPtr;
    sub_1410106b0(BSGraphics_gRenderer, bufPtr);
    BSGraphics_State_SetScreenSpaceCamera(g_BSGraphics_ShadowSampleSet, (char*)*xformPtr + 0x174);
    *((long long*)*sharedRefs + 0x29) = g_pMainShadowSceneNode;
    *((int*)*sharedRefs + 0x54) = 0x1B;
    BSCullingProcess_CullingContext_ctor(&ctx);
    refA.Set(*sharedRefs);
    refB.Set((volatile int*)*xformPtr);
    refC.Set(*(volatile int**)&((Struct_140658270_self*)self)->sceneObject);
    BSCullingProcess_Process_2b740(&ctx, 0, 0);
    BSGraphics_Renderer_SubmitAccumulator((long long)*xformPtr, (long long)*sharedRefs, 0);
    BSShaderManager_SetRenderMode(0);
    sub_1410106d0(BSGraphics_gRenderer, ((Struct_140658270_self*)self)->gpuEvent);
    return result;
}

// sub_140658700  name: Main::UpdateCulling  // src: GUESS (confidence: low) (builds a BSCullingProcess::CullingContext, runs BSCullingProcess::Process under a doUpdate flag)
// Conditional shared-pointer swap: retarget two refcounted slots to the current objects, then release the temporaries.
__int64 Main::UpdateCulling(char doUpdate /* src: GUESS (medium) */) {
    SKD_FN(140658700);
    __int64 status = BSCullingProcess_Reset(g_pBSGeometryListCullingProcess);  // src: GUESS (low)
    if (doUpdate) {
        NiAVObject* shaderState = g_pPlayer->Get3D1(1);  // src: GUESS (low)
        shaderState->flags &= ~1u;  // hold the state while its refs are swapped
        void* cullCtx[13];  // src: GUESS (medium) // 0x68: sub_14152b6d0 initialises the object up to +0x63
        BSCullingProcess_CullingContext_ctor(cullCtx);
        Opaque_140658700_oldRef* oldRef = (Opaque_140658700_oldRef*)cullCtx[2];  // src: GUESS (medium)
        NiCamera* newRef = (NiCamera*)g_pNiCamera_2;  // src: GUESS (medium)
        if (oldRef != (void*)newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)(&newRef->_refCount));
            cullCtx[2] = newRef;
            release_ref(oldRef);
        }
        Opaque_140658700_oldStateRef* oldStateRef = (Opaque_140658700_oldStateRef*)cullCtx[8];  // src: GUESS (medium)
        if (oldStateRef != (void*)shaderState) {
            _InterlockedIncrement((volatile long*)&shaderState->_refCount);
            cullCtx[8] = shaderState;
            release_ref(oldStateRef);
        }
        void* volatile target = g_pBSGeometryListCullingProcess;  // src: GUESS (medium)
        cullCtx[6] = target;
        status = ((__int64 (*)(void*, int, int))BSCullingProcess_Process_2b740)(cullCtx, 0, 1);  // src: GUESS (low)
        shaderState->flags |= 1u;
        release_ref(cullCtx[8]);
        release_ref(cullCtx[2]);
        release_ref(cullCtx[1]);
        release_ref(cullCtx[0]);
    }
    return status;  // src: GUESS (low)
}

// sub_14065a160  name: Main::UpdateGridCentre  // src: GUESS (confidence: medium) (calls TES::SetCurrentGridCentre with a position fetched from a global object, gated on flags)
// sub_14065a160: if flag DAT_1432303b3 clear and a1+0x16 clear, call sub_1401a0630(DAT_1432303b8, sub_14075dd90(DAT_143230778), 1); then return sub_140ec1d30(1).
int Main::UpdateGridCentre() {
    SKD_FN(14065a160);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (!Main_bInMenuMode && !self[0x16]) {
        float* pos = sub_14075dd90(g_pPlayer);  // src: GUESS (medium)
        TES_UpdateCurrentGridCell((char*)g_tes, pos, 1);
    }
    return BSThreadStagesManager_SetThreadStage(1);
}

// sub_14065b4f0  name: Main::RefreshSettingsWithPrep  // src: GUESS (confidence: low) (calls a global-taking helper first, then tail-forwards its argument to RefreshAudioAndIniSettings)
// sub_14065b4f0: calls sub_140ceece0(DAT_1431a5690) then tail-jumps sub_14065ca50(a1)
long long Main::RefreshSettingsWithPrep() {
    SKD_FN(14065b4f0);
    char* arg /* src: GUESS (low) */ = (char*)this;
    // Passes the global to sub_140ceece0 first, then forwards the argument unchanged.
    sub_140ceece0((char*)ControlMap_pInstance);
    return sub_14065ca50(arg);
}
