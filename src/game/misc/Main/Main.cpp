// Main: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Main.h
#include "module_tls.h"
#include "types/ImageSpaceModifierInstance.h"
#include "types/MovementControllerNPC.h"
#include "placeholder_slots.h"
#include "types/IOManager.h"
#include "types/BSLightingShader.h"
#include "types/BSGeometryListCullingProcess.h"
#include "types/BGSPlayerMusicChanger.h"
#include "types/BGSSaveLoadManager.h"
#include "types/ProcessLists.h"
#include "types/NiRefObject.h"
#include "types/Struct_140375760.h"
#include "types/Struct_14065c910.h"
#include "types/BSTEventSource.h"
#include "types/BSDirectInputManager.h"
#include "types/ExtraDataList.h"
#include "types/NiObject.h"
#include "types/Struct_141539f10.h"
#include "types/Struct_140656d10.h"
#include "types/Struct_140372ec0.h"
#include "types/NiDirectionalLight.h"
#include "types/NiBillboardNode.h"
#include "types/MemoryManager.h"
#include "types/MenuControls.h"
#include "types/PlayerControls.h"
#include "types/TESDataHandler.h"
#include "types/BGSStoryTeller.h"
#include "types/Sky.h"
#include "types/BaseExtraList.h"
#include "types/BSFaceGenNiNode.h"
#include "types/Main.h"
#include "types/BSWin32SystemUtility.h"
#include "types/NiCamera.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiNode.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "types/BSSceneGraph.h"
#include "types/Sun.h"
#include "types/TES.h"
#include "types/PlayerCamera.h"
#include "types/ShadowSceneNode.h"
#include "types/TESWorldSpace.h"
#include "types/ScrapHeap.h"
#include "types/TESObjectCELL.h"
#include "types/PlayerCharacter.h"
#include <xmmintrin.h>
#include "types/Actor.h"
#include "types/BSPortalGraph.h"
#include "types/BSInputDeviceManager.h"
#include "types/BSPortalGraphEntry.h"
#include "types/ImageSpaceManager.h"
#include "types/SceneGraph.h"
#include "types/BGSLocation.h"
#include "types/BSShaderAccumulator.h"
#include "types/Struct_140ebb1b0.h"
#include "skd_ints.h"
#include "types/UI.h"
#include "types/InterfaceStrings.h"
#include "types/BSCullingProcess.h"
#include "global_names.h"  // global names
#include "types/Struct_140650a90.h"
#include "types/NiAlphaAccumulator.h"
#include "types/ScreenSplatter.h"
#include "types/Struct_140658870_ret.h"

namespace {
// Struct_1406514e0_BSAudioManager_GetSingleton_ca610: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406514e0_BSAudioManager_GetSingleton_ca610 {
    unsigned char _pad_0[0x174];
    unsigned int asyncReadPriorityThreshold;  // 174  src: GUESS (low) (field of BSAudioManager)
};
}

namespace {
// Struct_140655580_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140655580_i {
    unsigned char _pad_0[0x8];
    char* fileName;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_BlurVolumetricLight_GetGlobal_37410: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BlurVolumetricLight_GetGlobal_37410 {
    unsigned char _pad_0[0x51];
    signed char unk51;  // 51
};
}

namespace {
// Struct_140658870_g_pBSCullingProcess: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140658870_g_pBSCullingProcess {
    unsigned char _pad_0[0x18];
    char* camera;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1406514e0_DAT_143230ae0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406514e0_DAT_143230ae0 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1406514e0_DAT_143230ae0) == 0x18, "Struct_1406514e0_DAT_143230ae0 layout");
}

namespace {
// Struct_1406514e0_SetSkyColors_BSImagespaceShaderISSAOBlurH: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406514e0_SetSkyColors_BSImagespaceShaderISSAOBlurH {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58
};
static_assert(sizeof(Struct_1406514e0_SetSkyColors_BSImagespaceShaderISSAOBlurH) == 0x60, "Struct_1406514e0_SetSkyColors_BSImagespaceShaderISSAOBlurH layout");
}

namespace {
// Struct_1406514e0_SetSkyColors_BSImagespaceShaderISSnowSSS: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406514e0_SetSkyColors_BSImagespaceShaderISSnowSSS {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];  // 0C
};
static_assert(sizeof(Struct_1406514e0_SetSkyColors_BSImagespaceShaderISSnowSSS) == 0x14, "Struct_1406514e0_SetSkyColors_BSImagespaceShaderISSnowSSS layout");
}

namespace {
// Struct_140658870_camera: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140658870_camera {
    unsigned char _pad_0[0x174];
    unsigned char port[0x8];  // 174  src: GUESS (low) (field of NiCamera)
};
static_assert(sizeof(Struct_140658870_camera) == 0x17C, "Struct_140658870_camera layout");
}

namespace {
// Struct_1406514e0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406514e0_e {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1406514e0_e) == 0x18, "Struct_1406514e0_e layout");
}

namespace {
// Struct_1406514e0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406514e0_o {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406514e0_o) == 0x78, "Struct_1406514e0_o layout");
}

namespace {
// Struct_1406514e0_DAT_143436260: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406514e0_DAT_143436260 {
    unsigned char _pad_0[0x148];
    long long unk148;  // 148
};
static_assert(sizeof(Struct_1406514e0_DAT_143436260) == 0x150, "Struct_1406514e0_DAT_143436260 layout");
}

namespace {
// Struct_1406514e0_DAT_143436230: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406514e0_DAT_143436230 {
    unsigned char _pad_0[0x160];
    long long unk160;  // 160
    unsigned char _pad_168[0x10];
    char unk178;  // 178
    unsigned char _pad_179[0x7];
};
static_assert(sizeof(Struct_1406514e0_DAT_143436230) == 0x180, "Struct_1406514e0_DAT_143436230 layout");
}

namespace {
// Struct_1406514e0_DAT_143436228: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406514e0_DAT_143436228 {
    unsigned char _pad_0[0x12C];
    char unk12C;                        // 12C
    char unk12D;                        // 12D
    unsigned char _pad_12E[0x22];
    int renderMode;  // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_1406514e0_DAT_143436228) == 0x154, "Struct_1406514e0_DAT_143436228 layout");
}

namespace {
// Struct_1406514e0_DAT_143436048: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406514e0_DAT_143436048 {
    unsigned char _pad_0[0x11D];
    char unk11D;  // 11D
    unsigned char _pad_11E[0x30072];
    void* unk30190;  // 30190
    unsigned char _pad_30198[0x60];
    int unk301F8;  // 301F8
    unsigned char _pad_301FC[0x4];
};
static_assert(sizeof(Struct_1406514e0_DAT_143436048) == 0x30200, "Struct_1406514e0_DAT_143436048 layout");
}

namespace {
// Struct_1406514e0_DAT_143436040: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406514e0_DAT_143436040 {
    unsigned char _pad_0[0x11C];
    char unk11C;  // 11C
};
static_assert(sizeof(Struct_1406514e0_DAT_143436040) == 0x11D, "Struct_1406514e0_DAT_143436040 layout");
}

namespace {
// Struct_1406514e0_DAT_143436240: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406514e0_DAT_143436240 {
    unsigned char _pad_0[0xB9];
    char unkB9;  // B9
    unsigned char _pad_BA[0x96];
    int renderMode;  // 150  src: GUESS (low)
    unsigned char _pad_154[0x24];
    char unk178;  // 178
    unsigned char _pad_179[0x3];
};
static_assert(sizeof(Struct_1406514e0_DAT_143436240) == 0x17C, "Struct_1406514e0_DAT_143436240 layout");
}

namespace {
// Struct_1406514e0_DAT_143436248: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406514e0_DAT_143436248 {
    unsigned char _pad_0[0xB9];
    char unkB9;  // B9
    unsigned char _pad_BA[0x72];
    char unk12C;                        // 12C
    char unk12D;                        // 12D
    unsigned char _pad_12E[0x22];
    int renderMode;  // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_1406514e0_DAT_143436248) == 0x154, "Struct_1406514e0_DAT_143436248 layout");
}

namespace {
// Struct_1406514e0_DAT_143436250: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406514e0_DAT_143436250 {
    unsigned char _pad_0[0x150];
    int renderMode;  // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_1406514e0_DAT_143436250) == 0x154, "Struct_1406514e0_DAT_143436250 layout");
}

namespace {
// Struct_140656e60_DAT_143436220: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140656e60_DAT_143436220 {
    unsigned char _pad_0[0x174];
    unsigned char unk174[0x4];  // 174  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140656e60_DAT_143436220) == 0x178, "Struct_140656e60_DAT_143436220 layout");
}

namespace {
// Struct_140658870_DAT_143436048: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140658870_DAT_143436048 {
    unsigned char _pad_0[0x18];
    char* camera;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140658870_DAT_143436048) == 0x20, "Struct_140658870_DAT_143436048 layout");
}

namespace {
// Struct_14065c910_apRoom: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065c910_apRoom {
    unsigned char _pad_0[0x140];
    char* portal;  // 140  src: GUESS (low)
};
static_assert(sizeof(Struct_14065c910_apRoom) == 0x148, "Struct_14065c910_apRoom layout");
}

namespace {
// Struct_1406514e0_p40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406514e0_p40 {
    unsigned char _pad_0[0x301F8];
    int unk301F8;  // 301F8
};
static_assert(sizeof(Struct_1406514e0_p40) == 0x301FC, "Struct_1406514e0_p40 layout");
}

namespace {
// Struct_1406514e0_proc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406514e0_proc {
    unsigned char _pad_0[0x11C];
    short unk11C;  // 11C
    unsigned char _pad_11E[0x30072];
    void* unk30190;  // 30190
    unsigned char _pad_30198[0x60];
    int unk301F8;  // 301F8
    unsigned char _pad_301FC[0x4];
};
static_assert(sizeof(Struct_1406514e0_proc) == 0x30200, "Struct_1406514e0_proc layout");
}

namespace {
// Struct_140655580_arg3Ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140655580_arg3Ptr {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140655580_arg3Ptr) == 0x128, "Struct_140655580_arg3Ptr layout");
}

namespace {
// Struct_14065c910_gameData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065c910_gameData {
    unsigned char _pad_0[0x30190];
    long long portalGraphEntry;  // 30190  src: GUESS (low) (field of BSCullingProcess)
};
static_assert(sizeof(Struct_14065c910_gameData) == 0x30198, "Struct_14065c910_gameData layout");
}
struct BGSMoviePlayer;
struct BGSSaveLoadManager;

// Opaque_140655580_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140655580_a2;
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;
// Opaque_140ebac00_arg9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebac00_arg9;

// Opaque_1406514e0_sub140: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406514e0_sub140;

namespace {
// Struct_140656d10_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140656d10_tls {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_140656d10_tls) == 0x770, "Struct_140656d10_tls layout");
}

namespace {
// Struct_14065b1f0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065b1f0_tls {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14065b1f0_tls) == 0x2A10, "Struct_14065b1f0_tls layout");
}

namespace {
// Struct_14065c910_roomData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065c910_roomData {
    unsigned char _pad_0[0x118];
    long long unk118;                   // 118
    long long unk120;                   // 120
};
static_assert(sizeof(Struct_14065c910_roomData) == 0x128, "Struct_14065c910_roomData layout");
}

namespace {
// Struct_1406514e0_secondaryTaskQueue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406514e0_secondaryTaskQueue {
    void* vtbl;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* heap;                        // 10  src: GUESS (medium)
    long long head;                    // 18  src: GUESS (medium)
    void* tail;                        // 20  src: GUESS (medium)
    unsigned long long semaphore;           // 28  src: GUESS (medium)
    int signalCount;                          // 30  src: GUESS (low)
    int maxCount;                          // 34  src: GUESS (medium)
    void* unpackFunc;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406514e0_secondaryTaskQueue) == 0x40, "Struct_1406514e0_secondaryTaskQueue layout");
}
extern "C" char vtbl_141914158[];
extern "C" char vtbl_141914170[];
extern "C" char vtbl_141914118[];
extern "C" char vtbl_141868af8[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_141914290[];
extern "C" char vtbl_1419142a8[];
extern "C" char vtbl_1419142c0[];
extern "C" char vtbl_1417fc308[];
extern "C" char DAT_1420b638c[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_143436028;
extern "C" char* DAT_143436030;
extern "C" char* DAT_143436038;
extern "C" char* DAT_143436040;
extern "C" char* DAT_143436048;
extern "C" char* DAT_143436220;
extern "C" char* DAT_143436228;
extern "C" char* DAT_143436230;
extern "C" char* DAT_143436238;
extern "C" char* DAT_143436240;
extern "C" char* DAT_143436248;
extern "C" char* DAT_143436250;
extern "C" char* DAT_143436258;
extern "C" char* DAT_143436260;
extern "C" unsigned DAT_143436268;
extern "C" char* DAT_143436270;
extern "C" unsigned DAT_143436278;
extern "C" char DAT_143436280[];
extern "C" char* DAT_1434362a0;
extern "C" unsigned DAT_1434362a8;
extern "C" char DAT_1434362b0[];
extern "C" char* DAT_1432309c8;
extern "C" BSDirectInputManager* DAT_1432309d0;
extern "C" char DAT_143230a60[];
extern "C" char DAT_143230a70[];
extern "C" char DAT_143230a78[];
extern "C" char DAT_143230a88[];
extern "C" char DAT_143230a90[];
extern "C" char DAT_143230aa0[];
extern "C" long long DAT_143230aa8;
extern "C" char DAT_143230ab0;
extern "C" char DAT_143230ac0[];
extern "C" char DAT_143230ad0[];
extern "C" char DAT_143230ae0[];
extern "C" long long DAT_143230b00;
extern "C" char DAT_143230b08[];
extern "C" char DAT_143230b18[];
extern "C" long long DAT_143230b20;
extern "C" int DAT_143230b28;
extern "C" int DAT_143230b2c;
extern "C" short DAT_143230b30;
extern "C" char DAT_143230b40[];
extern "C" long long DAT_143230b48;
extern "C" char DAT_143230c80[];
extern "C" char DAT_143230dc0[];
extern "C" MenuControls DAT_14323a670;
extern "C" PlayerControls DAT_143241520;
extern "C" long long DAT_143204b30;
extern "C" long long DAT_1431dfd70;
extern "C" long long DAT_1431dfd78;
extern "C" long long DAT_1431a5698;
extern "C" long long DAT_1431a57a0;
extern "C" long long DAT_1421a3d68;
extern "C" char DAT_143231550[];
extern "C" long long DAT_14323156c;
extern "C" int DAT_143231574;
extern "C" void* DAT_143231578;
extern "C" long long DAT_143231588;
extern "C" long long DAT_143231590;
extern "C" const char* DAT_1420b5c08;
extern "C" const char* DAT_1420b5cc8;
extern "C" char DAT_1420b5c20;
extern "C" char DAT_1420b5c38;
extern "C" int DAT_1420b5c98;
extern "C" int DAT_1420b5cb0;
extern "C" int DAT_1420b5c80;
extern "C" int DAT_1420b5c50;
extern "C" int DAT_1420b5ce0;
extern "C" float DAT_1420b5c68;
extern "C" unsigned DAT_1420b5cf8;
extern "C" unsigned Return0x4000000_3bce0();  // 14063bce0
struct BSStringPool__Entry;
struct Struct_1411f2e50;
extern "C" void ScrapHeap_ctor(void* self, unsigned long long, unsigned long long, const char* name);  // 140cdf4e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BSShaderAccumulator_ctor(BSShaderAccumulator* p, unsigned tag);  // 14151dea0
extern "C" NiCamera* NiCamera_ctor(void* p);  // 140eef9a0
extern "C" void* BSPortalGraphEntry_ctor(BSPortalGraphEntry* p);  // 140fd92c0
struct BSCullingProcess;
extern "C" void BSCullingProcess_ctor(void* p, int a);  // 140fed6e0
extern "C" void BSCullingProcess_Reset(BSCullingProcess* self);  // 140fee050
extern "C" void BSCullingProcess_ReserveObjectArray(void* p);  // 140ff5cc0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250
extern "C" void** CreateTaskGroup(void** out, void* src, unsigned char groupKind, unsigned groupCount, int arg5, int arg6, unsigned arg7, bool isWorker, Opaque_140ebac00_arg9* arg9, bool arg10);
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned cap, int elemSize);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* GetGlobal_42e80();  // 140242e80
extern "C" long long BGSAudio_ResolveSoundID(unsigned int a1, long long a2);  // 140559760
extern "C" void* BGSAudio_ResolveSoundName(void* a1, void* a2);  // 140559790
extern "C" void sub_1405597c0();
extern "C" void BSAudioManager_InitAudioPlatform();  // 140559fd0
extern "C" void TaskQueueInterface_TaskUnpackFunc();  // 140669920
extern "C" void BSAudioManager_InitSDM();  // 140cca650
extern "C" char* BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_Initialize(void* a, void* cfg);  // 140cca900
extern "C" void BSInputDeviceManager_InitDirectInput(void* a, void* b);  // 140cfae20
extern "C" long long BSInputDeviceManager_ctor(void* a);  // 140cf90c0
extern "C" char* ReturnZero_f9890(long long a);  // 140cf9890
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func();  // 141598ef0
extern "C" void sub_140663130(void* a, void* b);
extern "C" void Console_InitModifierKeyCodes();  // 140909ba0
extern "C" long long BSMusicManager_InitSDM(void* a);  // 1411b45f0
extern "C" void sub_1406632b0(void* a, long long b);
extern "C" void sub_140662fb0(void* a, void* b);
extern "C" void TaskQueueInterface_Instantiate(void* a, void* b);  // 1406697c0
extern "C" void SetThreadName_aed40(unsigned id, const char* name);  // 140eaed40
extern "C" char* BSWin32GamerProfile_GetSingleton();  // 140cfac80
extern "C" void BSTEventSource_BSGamerProfileEvent_RegisterSink(void* a, void* b);  // 1405b9800
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
struct FS {
    void* p;
    FS(const char* s) { BSFixedString_ctor_b0f90((char**)this, s); }
    ~FS() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct Cfg {
    void* name;
    long long a3;
    bool b10;
    char c11;
    int i96, i97, i98, i99, i100;
    float f101;
    void* p102;
    void* str103;
    void* fn104;
    void* fn105;
    void* fn106;
};
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
    ~Functor() { vtbl = vtbl_1417e1408; }
};
}
static __forceinline void* MMAlloc(unsigned size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
static __forceinline char* NewObj180(unsigned tag) {
    BSShaderAccumulator* p = (BSShaderAccumulator*)MMAlloc(0x180);
    if (p) return (char*)BSShaderAccumulator_ctor(p, tag);
    return 0;
}
static __forceinline void RefSwap(char*& g, char* v) {
    char* old = g;
    if (old != v) {
        if (v) _InterlockedIncrement((volatile long*)&((NiAlphaAccumulator*)v)->_refCount);
        g = v;
        if (old && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)old)->_refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}
static __forceinline char* NewProc() {
    BSGeometryListCullingProcess* p = (BSGeometryListCullingProcess*)MMAlloc(0x30200);
    if (p) {
        BSCullingProcess_ctor(p, 0);
        *(void**)p = vtbl_141868af8;
        p->appendLightState = 0;
        ((BSCullingProcess*)p)->Reset();
        BSCullingProcess_ReserveObjectArray(p);
    }
    return (char*)p;
}
static __forceinline void* NewSub140() {
    BSPortalGraphEntry* p = (BSPortalGraphEntry*)MMAlloc(0x140);
    if (p) return BSPortalGraphEntry_ctor(p);
    return 0;
}
typedef unsigned char undefined1;
typedef unsigned long long undefined8;
typedef long long longlong;
extern "C" char* TES_ctor(char* self, void* apPathname, void* apRoot, void* apLODLandRoot, char* apSkyArg, void* apLODWaterRoot);  // 14019ef60
extern "C" void TES_InitializeWater(void* self);  // 1401a01c0
extern "C" void TES_PreloadForms(char* self);  // 1401a8ab0
extern "C" char* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
extern "C" bool TESDataHandler_CompileFiles(longlong self, char flag);  // 1401bec90
extern "C" undefined1 TESDataHandler_SortAndLoadPluginsFromPluginsFile(longlong self, char keepActive);  // 1401bfa80
extern "C" unsigned int TESFile_SetChecked(char* a, char* b);  // 1401ce4e0
extern "C" char* BGSDecalManager_ctor(char* self);  // 1401feba0
extern "C" void BGSDynamicPersistenceManager_Create();  // 1402043d0
extern "C" void EmptyFunction_0dfa0();  // 14020dfa0
extern "C" void* BGSLoadedReferenceCollection_create_the_only_one();  // 1402963c0
extern "C" char* sub_14043e330(char* self);
extern "C" void BSTreeManager_SetCullingCamera(char* a, unsigned long long b);  // 14043e4e0
extern "C" void BSTempEffectSimpleDecal_PreloadDecalData();  // 1404b0f70
extern "C" void* BGSStoryEventManager_ctor_33f40(char* self);  // 140533f40
extern "C" void* BGSStoryTeller_ctor(char* self);  // 140539f70
extern "C" long long InstalledContent_Init(void* self);  // 140607ee0
extern "C" unsigned int sub_140611380();
extern "C" __int64 sub_14063e3f0();
extern "C" void Main_CreatePlayerCharacter();  // 14065d250
extern "C" void Main_InitTES();  // 14065d510
extern "C" void CombatManager_Init();  // 140851710
extern "C" void MemoryManager_CleanCompactingStore(char* self, unsigned char a);  // 140cdd6d0
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" void*** BSSystemUtilitiesStrings_QInstance(void);  // 14159db80
extern "C" void BSSystemUtilitiesStrings_SetString(char* self, int slotIndex, const char* src);  // 14159dcc0
extern "C" char vtbl_1419142d8[];
extern "C" const char* DAT_1420ac260;
extern "C" const char* DAT_1420ac6f8;
extern "C" const char* DAT_1420ac710;
extern "C" char DAT_1420b5a08[];
extern "C" char DAT_1420b5a20[];
extern "C" char DAT_1420b5a38[];
extern "C" char DAT_1420b5a50[];
extern "C" char DAT_1420b5a68[];
extern "C" char DAT_1420b5a80[];
extern "C" char DAT_1420b5a98[];
extern "C" char DAT_1420b5ab0[];
extern "C" char DAT_1420b5ac8[];
extern "C" char DAT_1420b5ae0[];
extern "C" int DAT_1420b5b90;
extern "C" char* DAT_14219ded8;
extern "C" char* DAT_14219e5d8;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" void* DAT_1421a3700;
extern "C" char* DAT_1421a3df8;
extern "C" void* DAT_143210eb0;
extern "C" void* DAT_143223e00;
extern "C" char* DAT_1432303b8;
extern "C" char* DAT_143230498;
extern "C" void* DAT_143230508;
extern "C" void* DAT_143230510;
extern "C" char* DAT_143230518;
extern "C" unsigned long long DAT_1432309c0;
extern "C" void* DAT_143230a50;
extern "C" char DAT_143230f10[];
extern "C" char DAT_143230fa0[];
extern "C" char DAT_143231080[];
extern "C" char DAT_143231430[];
extern "C" float DAT_143275600;
namespace {

struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope() {
        tls_memContext = old;
    }
};

struct Obj2C0 {
    char pad[0x2C0];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj2C0(const char* a2, void* a3, void* a4, char* a5, void* a6) {
        TES_ctor((char*)this, (void*)a2, a3, a4, a5, a6);
    }
};

__forceinline void FreeScrap() {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    MemoryManager_CleanCompactingStore((char*)&MemoryManager_Instance_cbuffer, 0);
}

}
extern "C" unsigned int DAT_14369a278;
extern "C" SceneGraph* DAT_143230740;
extern "C" char* DAT_143698b58;
extern "C" char DAT_14332e470;
extern "C" char DAT_143331f40[];
extern "C" float DAT_141b5be28;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_14219e5c0;
extern "C" void BSGraphics_Renderer_SetClearColor(void* self, float a2, float a3, float a4, float s);  // 14100a3f0
extern "C" float DAT_1433d3e70, DAT_1433d3e74, DAT_1433d3e78;
extern "C" float sub_141537420();
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
namespace {
struct TagScope_140656d10 {
    char* tls;
    unsigned old;
    ~TagScope_140656d10() { ((ModuleTls*)tls)->memContext = old; }
};
}
struct Holder;
extern "C" char* DAT_143230778;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char DAT_1433363a0[];
extern "C" unsigned char DAT_143435f44;
extern "C" unsigned char DAT_143436058;
extern "C" char* DAT_1432307c8;
extern "C" char DAT_143436288[];
extern "C" char* DAT_143436400;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" unsigned char DAT_143336401;
extern "C" __m128 DAT_141914600;
extern "C" int DAT_1420cfc98;
extern "C" unsigned int DAT_1420cfc00;
extern "C" float DAT_141b5be14;
extern "C" char DAT_143335600[];
extern "C" unsigned char DAT_1420d6ce8;
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
extern "C" float DAT_14332fe30;
extern "C" float DAT_14332fe34;
extern "C" float DAT_14332fe38;
extern "C" unsigned char byte_1433d3d12;
extern "C" unsigned char DAT_1420d6b7c;
extern "C" char* DAT_1431a5000;
extern "C" void NiCullingProcess_SetFrustum(char* self, void* src);  // 140f04850
extern "C" char* sub_140ebb430(void* a, void* b);
extern "C" void sub_140ebb440(void* a);
extern "C" void BSCullingProcess_GatherRenderableRoots();  // 14065e610
extern "C" void BSJobs_JobList_AddJob(void* self, void* a, void* b, void* c);  // 140ebb070
extern "C" void BSJobs_JobList_Submit(void* a, Struct_140ebb1b0* b, Opaque_140ebb1b0_c* c);
extern "C" void Main_DrawWorld_UpdateWater(void* self);  // 140657930
extern "C" void TaskGroupHandle_Wait(char* a);  // 140ebb1d0
extern "C" long long ShadowSceneNode_ProcessAllQueuedLights(long long a1);  // 14150e040
extern "C" void Main_QueueListAccumulationJobs(void* newRef);  // 141537fd0
extern "C" __int64 sub_140658700(Main* self, char doUpdate);
extern "C" void PlayerCamera_GetCameraPosition_f8c10(PlayerCamera* self, void* out);  // 1408f8c10
extern "C" void* PlayerCharacter_AdjustFirstPersonLight(char* self, float* delta);  // 1407550d0
extern "C" void BSGraphics_UpdateCameraState();  // 141537460
extern "C" void sub_14101cb50(void* owner, NiCamera* a2, unsigned char keyByte, void* a4);
extern "C" int BSThreadStagesManager_SetThreadStage(unsigned idx);  // 140ec1d30
extern "C" void UpdatePreviousFrameHistory(void* self);  // 14101ca60
extern "C" void BSGraphics_State_SetCameraData(void* self, NiCamera* key, unsigned int flags);  // 14101c660
extern "C" void DrawWorld_RenderShadowCasters();  // 141538430
extern "C" void* GetGlobal_37410();  // 141537410
extern "C" int* BSGraphics_GetVolumetricLightingDefaults();  // 141530c50
extern "C" void BSGraphics_VolumetricLightingNoiseBlur(void* a1, NiCamera* a2, unsigned char a3);  // 1415312d0
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" void RenderDepth(unsigned char a1, unsigned char a2);  // 141538fa0
extern "C" void BSGraphics_State_UpdateCameraData(unsigned char a1);  // 141539a70
extern "C" void Precipitation_UpdateOcclusionMask_Thunk();  // 14153a630
extern "C" void EmptyFunction_30e50(unsigned int a1);  // 141530e50
extern "C" void sub_14065f910(Holder* holder);
extern "C" void PrepareMainDepthPrepass();  // 141537f60
extern "C" unsigned int ImageSpaceEffectTemporalAA_GetHistoryTarget();  // 14153c900
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" __int64 BSGraphics_Renderer_ClearRenderTargetViewNone(char* self);  // 14100a4c0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460
extern "C" void Main_RenderWorld(unsigned char a1);  // 141539f10
extern "C" unsigned int sub_1415209f0(char* a);
extern "C" char sub_14153a640();
extern "C" void sub_141520c90(char* a, unsigned int b);
extern "C" DWORD sub_141537a80();
extern "C" void Main_RenderFirstPersonView(unsigned char a1, unsigned char useAltBlend);  // 141537b10
extern "C" long long sub_1415376b0();
extern "C" void TaskQueueInterface_SetThreadBit(bool set);  // 1406e4a90
extern "C" void sub_1415436b0(void* state, void* a2);
extern "C" long long sub_14153ac00(unsigned a1);
extern "C" long long sub_14153abb0();
extern "C" __int64 Main_PostRenderCleanup();  // 14153a5b0
typedef uint8_t u8;
struct LNode {
    volatile signed __int32* item;
    LNode* next;
};
extern "C" int TES_UpdateCurrentGridCell(TES* self, float* pos, u8 doFlag);  // 1401a0630
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" void TES_ResetAllMultiBoundNodes(TES* self, char* cullProcess, char* a3, bool a4);  // 1401a9df0
extern "C" void* sub_1401ff5e0(char* self);
extern "C" void BGSDynamicPersistenceManager_DemoteQueuedActors(unsigned long long self);  // 140204dd0
extern "C" void ScreenSplatter_Update(char* a1);  // 14024c9e0
extern "C" void SleepManager_RunSleep();  // 14024ddd0
extern "C" long long ImageSpaceModifierInstanceForm_UpdateCrossFade(long long a1, long long a2);  // 1402a4270
extern "C" volatile signed __int32** NiPointer_ImageSpaceModifierInstance_assign(volatile signed __int32** dst, volatile signed __int32** src);  // 1402a5410
extern "C" LNode* BSSimpleList_delete_a5460(LNode* self, unsigned flags);  // 1402a5460
extern "C" void CheckWithinMultiBoundTask_DoAttachments();  // 1402f6d40
extern "C" void* TESWorldSpace_GetParentWorld(unsigned long long self, unsigned int idx);  // 14030e050
extern "C" void ScriptLocals_ClearOptimizations();  // 140342a00
extern "C" void Script_RunDelayedScriptActionsOnReferences();  // 140346090
extern "C" void Script_ClearOptimizations();  // 140346440
extern "C" void BSTreeManager_Update(char* self, char* a2, char a3);  // 14043f1a0
extern "C" void* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" int sub_14055a0d0();
extern "C" void sub_1405d9500(char* a);
extern "C" long long fUnkSoundUpdate();  // 1405e8a50
extern "C" bool sub_14060e990(int id);
extern "C" int sub_14060eaf0();
extern "C" DWORD JobListManager_WaitForJobCompletion();  // 14060eb80
extern "C" void JobListManager_WaitForAllJobLists();  // 14060ebd0
extern "C" void* AppResourceCaching_Pause();  // 14063bf40
extern "C" long long AppResourceCaching_Resume();  // 14063bf70
extern "C" long long BGSImpactManager_CleanCollisionSoundHistory(char* self, int a2);  // 140642750
extern "C" long long Calendar_Update(long long self, float timeDelta);  // 140645d60
extern "C" DWORD GarbageCollector_Update(char* self);  // 14064e8a0
extern "C" void Main_OnIdle_MemoryCleanup(char* self);  // 140659620
extern "C" long long Main_OnIdle_UpdateTimer(void);  // 140659d10
extern "C" void Main_PerformGameReset(void* self);  // 14065b6c0
extern "C" long long Main_UpdateComplexCount();  // 14065c730
extern "C" int SemaphoreHolder_Release(void* self);  // 1406670a0
extern "C" DWORD sub_140667100(void* self);
extern "C" void sub_140667270(void* queues);
extern "C" void TaskQueueInterface_SaveAndSetThreadBit(char* a);  // 1406e4b60
extern "C" void sub_1406e4c00(char* a);
extern "C" void PlayerCharacter_HandlePositionPlayerRequest(void* self);  // 140743090
extern "C" bool PlayerCharacter_TestDragonRideTargetLocked(char* a);  // 14075a640
extern "C" int* sub_14075dd90(PlayerCharacter* self);
extern "C" void ProcessLists_ChangeProcessLevelTempList(char* self);  // 14077abd0
extern "C" void ProcessLists_UpdateFollowerTempList(char* self);  // 14077b2a0
extern "C" void ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(char* self);  // 14077d7b0
extern "C" int Actor_PruneInvalidHandles(void* self);  // 14077df10
extern "C" unsigned long ProcessLists_ProcessInitPackageLocationsQueue_7e050(char* self);  // 14077e050
extern "C" unsigned sub_140784e70(char* self, float a2);
extern "C" void ProcessLists_UpdateInterfaceTempEffects(char* self, float a2);  // 140784fb0
extern "C" void sub_1407d85a0(void* queue, unsigned int target);
extern "C" void sub_1407ed390(char* a);
extern "C" long long sub_1407f7ce0(void* self);
extern "C" unsigned int sub_1407f8400(char* a1);
extern "C" void CombatManager_UpdateMainThread(char* self, char skipExtra);  // 140851a00
extern "C" void Console_ExecuteQueuedCommand();  // 14090a2d0
extern "C" void UIMessageQueue_CaptureSharedState(void* self);  // 140935fb0
extern "C" char MainMenu_OpenMainMenu(unsigned char a1);  // 14095a8f0
extern "C" void EmptyFunction_83e30();  // 140983e30
extern "C" void EmptyFunction_83e40();  // 140983e40
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void* GetConsoleCommandQueue();  // 140992740
extern "C" void* Console_ProcessConsoleCommandQueue(void* list);  // 1409928f0
extern "C" void SkyrimVM_Update(long long self, float budget);  // 1409d7450
extern "C" void sub_1409d8410(long long self, float budget);
extern "C" long long SkyrimVM_DispatchPostRenderCalls(long long self, float a2);  // 1409d8520
extern "C" void EmptyFunction_66a80();  // 140a66a80
extern "C" void sub_140cdd4d0(char* a, char* b);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void ScrapHeap_SetKeepPages(char* a);  // 140cdfe00
extern "C" void ScrapHeap_ClearKeepPages(char* a);  // 140cdfe10
extern "C" void* CompactingStore_BatchDeallocateOperation_ctor(void* self);  // 140ce7260
extern "C" void CompactingStore_BatchDeallocateOperation_dtor(long long self);  // 140ce72b0
extern "C" __int64 BSInputDeviceManager_PollInputDevices(char* self, float deltaTime);  // 140cf95f0
extern "C" int BSThreadStagesManager_Reset(void* self);  // 140ec1c40
extern "C" void BSThreadStagesManager_WaitOnThreadStage(char* a, char* b);  // 140ec1dd0
extern "C" void QueueArchiveRegistrationTask(long long a1, long long a2, long long a3, long long a4);  // 140ecf540
extern "C" void ReleaseGlobalObjectArray(void);  // 140ecf6d0
extern "C" void sub_140ecf760();
extern "C" void ResortPendingEntries_On();  // 140ecf900
extern "C" DWORD ProcessDeferredReleaseQueue();  // 140eec5f0
extern "C" char IOManager_UpdateQueue(char* self);  // 140fc68c0
extern "C" void bhkWorld_IncRefCount(char* a);  // 14104df50
extern "C" void bhkWorld_StopBatchingAdds(char* self, char a2);  // 14104df60
extern "C" void sub_14104e020(char* a);
extern "C" void bhkWorld_EndDeferredOperation(char* a, char full);  // 14104e030
extern "C" void EmptyFunction_82490();  // 141082490
extern "C" unsigned UI_ProcessMessages(char* self);  // 141169d20
extern "C" void UI_AdvanceMenus(char* self);  // 14116aa10
extern "C" DWORD MoviePlayer_StartSequence(void* self, void* a2, char letterBoxed, unsigned int a4);  // 1411b2560
extern "C" void BSMusicManager_Update(void* self);  // 1411b48b0
extern "C" void BSPathManager_Update(Struct_1411f2e50* objRef, int pool);  // 1411f3950
extern "C" void BSPlatform_BSBethesdaPlatform_Update(char* self);  // 141252f10
extern "C" void ImageSpaceManager_ResetToBaseData_eec10(char* self);  // 1414eec10
extern "C" void ImageSpaceManager_FinishApplyModifiers(char* a);  // 1414eed00
extern "C" void** ShadowSceneNode_UpdateOcclusionPlaneVisibility(char* self, NiCamera* a2);  // 141510b60
extern "C" void Main_UpdateFOV(float x);  // 141537a20
extern "C" void sub_14154af70(char* a);
extern "C" void sub_1415993c0(void*** a);
extern "C" void*** BSStreamSystemUtility_QInstance();  // 14159de50
extern "C" unsigned char DAT_14207b7e0;
extern "C" char* DAT_1420b5728;
extern "C" unsigned int DAT_1420b5790;
extern "C" unsigned char DAT_1420b5908;
extern "C" unsigned char DAT_1420b5968;
extern "C" long long DAT_1420b59b0;
extern "C" float DAT_1420b5e90;
extern "C" float DAT_1420b5ea8;
extern "C" float DAT_1420b5ec0;
extern "C" float DAT_1420b5ed8;
extern "C" float DAT_1420b5ef0;
extern "C" float DAT_1420b5f08;
extern "C" float DAT_1420b5f20;
extern "C" float DAT_1420b5f38;
extern "C" float DAT_1420b5f50;
extern "C" float DAT_1420d6630;
extern "C" float DAT_1420d6634;
extern "C" float DAT_1420d6638;
extern "C" unsigned int DAT_1420d6690;
extern "C" char DAT_1420d6868[];
extern "C" float DAT_1420d68d0[4];
extern "C" float DAT_1420d68d4;
extern "C" float DAT_1420d68e0;
extern "C" unsigned int DAT_1420d69d0;
extern "C" char* DAT_14219e570;
extern "C" unsigned long long DAT_14219e5b8;
extern "C" void* DAT_14219e5c8;
extern "C" char* DAT_14219e5d0;
extern "C" char** DAT_1421a0598;
extern "C" long long DAT_1421a05d0;
extern "C" char* DAT_1421a36d0;
extern "C" long long DAT_1421a36e0;
extern "C" float DAT_1431a5810;
extern "C" char* DAT_1431e0138;
extern "C" void* DAT_1432113e8;
extern "C" char* DAT_143211910;
extern "C" void* DAT_143220a98;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" unsigned char DAT_1432303b3;
extern "C" unsigned int DAT_14323042c;
extern "C" unsigned char DAT_143230520;
extern "C" unsigned char DAT_143230521;
extern "C" char* DAT_143230530;
extern "C" char* DAT_143230a28;
extern "C" float DAT_143242774;
extern "C" void* DAT_143242650;
extern "C" float DAT_14324430c;
extern "C" char* DAT_143254a78;
extern "C" unsigned char DAT_143258a20;
extern "C" float DAT_143275608;
extern "C" float DAT_14327560c;
extern "C" int DAT_143275610;
extern "C" char* DAT_14331f570;
extern "C" unsigned int DAT_1433363f8;
extern "C" unsigned char DAT_143336404;
extern "C" unsigned char DAT_143336529;
extern "C" unsigned int DAT_143337750;
extern "C" BGSMoviePlayer* DAT_1433508d0;
extern "C" float(__fastcall* DAT_1433d3d08)(unsigned int, unsigned char);
namespace {

struct TagScope_140658870 {
    unsigned old;
    __forceinline TagScope_140658870(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_140658870() {
        tls_memContext = old;
    }
};

struct __declspec(align(64)) AlignedObj40 {
    char buf[0x80];
    __forceinline AlignedObj40() { CompactingStore_BatchDeallocateOperation_ctor(buf); }
    __forceinline ~AlignedObj40() { CompactingStore_BatchDeallocateOperation_dtor((long long)buf); }
};

struct __declspec(align(64)) AlignedObj00 {
    char buf[0x40];
    __forceinline AlignedObj00() { TaskQueueInterface_SaveAndSetThreadBit(buf); }
    __forceinline ~AlignedObj00() { sub_1406e4c00(buf); }
};

}
typedef uint64_t u64;
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" u64 TES_ShowLoadingMenu(char freeze, BGSLocation* arg, u8 arg3, char flag4);  // 1401a6540
extern "C" void* TESDataHandler_GetCellFromWorldCoord(void* mgr, float x, float y, void* zone, char flag);  // 1401bb480
extern "C" bool Actor_IsOnFlyingMount(void* self, void* p);  // 1406abb10
extern "C" unsigned char Actor_Dismount(void* self, unsigned n);  // 1406d3660
extern "C" float sub_14075e170();
extern "C" float VATS_GetPlayerUpdateMult(char* self);  // 1408082d0
extern "C" unsigned sub_140be8460(char* self);
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char* DAT_1431a5720;
extern "C" char* DAT_1431e0b30;
extern "C" volatile long DAT_1432119b8;
namespace {

struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct RefPtrGuard {
    char* p;
    __forceinline RefPtrGuard() : p(nullptr) {}
    __forceinline ~RefPtrGuard() {
        if (p) {
            char* rcx = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcx)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcx)->DeleteThis();
            }
        }
    }
};

}
extern "C" int DAT_1431dfd68;
extern "C" char DAT_1431dfd00[];
extern "C" void* DAT_143211948;
extern "C" void* DAT_1431df410;
extern "C" void* DAT_1421a05f8;
extern "C" void* DAT_143211b68;
extern "C" float DAT_14219e5f0;
extern "C" float DAT_1421a3798;
extern "C" void WaitAndReleaseEventRef(void* a);  // 1406670d0
extern "C" void TaskQueueInterface_RunQueuedTasks(void* a);  // 140667130
extern "C" void BGSStoryEventManager_ProcessEvents(void* a);  // 1405336e0
extern "C" void sub_1407e3880(char* a);
extern "C" void BGSSynchronizedAnimationManager_RemoveExpiredInstances(void* a);  // 14054fe30
extern "C" void ActorKnowledge_UpdateQueuedDetectionListeners(void);  // 1407c3f20
extern "C" void TESObjectCELL_PerformQueuedChildAttaches(void);  // 1402d8c20
extern "C" void BGSGrassManager_ProcessAttachQueue(void* a);  // 140208b00
extern "C" void VerletCloth_Simulate(void* a, float b);  // 140600d60
extern "C" void sub_140667070(void* a);
extern "C" void sub_140776a80(void* a);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* BGSStoryEventManager_ctor_32f90(char* self);  // 140532f90
extern "C" void AtExit_BGSStoryEventManager(void);  // 14174a530
extern "C" void Rumble_DisableRumble();  // 140ceea80
extern "C" void BSTimer_Enable(void*);  // 140ce3a50
extern "C" long long BSTimer_GetHighPrecisionTime(void*, long long c);  // 140ce8430
extern "C" void FrameTimer_Update(void*, unsigned int);  // 140ce36b0
extern "C" void PlayerControls_ForceReleaseHeldStateHandlers(char* self);  // 1407ae910
extern "C" void PlayerControls_SetupHeldStatesForForceRelease(void*);  // 1407ae8b0
extern "C" void BSTimer_Disable(void*);  // 140ce3ab0
extern "C" long long sub_14057f8c0(unsigned char);
extern "C" char DAT_1420b58c0;
extern "C" char DAT_1432755f0[];
extern "C" long long DAT_1432755f8;
extern "C" float DAT_1432755e0;
extern "C" char DAT_143327818[];
extern "C" char DAT_14332e278[];
extern "C" void Main_dtor_52600(void* p);  // 140652600
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct ProcessLists;
// Opaque_140659e50_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140659e50_unused;
extern "C" long long PlayerCharacter_UpdateHighSpeedLoadingFlag(void* obj);  // 14075d540
// Opaque_140659a50_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140659a50_arg;
struct NiAVObject;
struct NiUpdateData;
struct ShadowSceneNode;
// Opaque_14065c0f0_updateOutA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065c0f0_updateOutA;
// Opaque_14065c0f0_updateOutB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14065c0f0_updateOutB;
extern "C" void* DAT_143230758;
extern "C" NiNode* DAT_143230760;
extern "C" void* DAT_143230768;
// 140ee0930
namespace {
struct TagScope_14065c0f0 {
    unsigned* slot;  // src: GUESS (high) (ctor arg s)
    unsigned old;  // src: GUESS (high) (saved tag value)
    TagScope_14065c0f0(unsigned* s /* src: GUESS (high) */, unsigned v /* src: GUESS (high) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_14065c0f0() { *slot = old; }
};
__forceinline void release_ref(long* rc /* src: GUESS (high) */, void* obj /* src: GUESS (high) */) {
    if (_InterlockedExchangeAdd(rc, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
}

// sub_1406514e0  name: Main::Main  // src: LE_MAP (??0Main@@QAE@PAUHWND__@@PAUHINSTANCE__@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406514e0 -- Main::Main(this, a2, a3): sets up the two scrap-heap packed-task queues, the
// render-pass objects (qword_1434362xx), the culling processes, accumulators and the renderer init.
Main* Main::Construct(long long hwnd /* src: GUESS (medium) */, long long hInstance /* src: GUESS (medium) */) {
    SKD_FN(1406514e0);
    *(void**)this = vtbl_141914158;
    (*(void**)&static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this)) = vtbl_141914170;
    Struct_1406514e0_secondaryTaskQueue* taskQueue = (Struct_1406514e0_secondaryTaskQueue*)&this->taskQueue;  // src: GUESS (medium)
    ScrapHeap_ctor(&this->packedTaskHeap, Return0x4000000_3bce0(), 0x10000, "ScrapHeap PackedTask");
    taskQueue->unk08 = 0;
    taskQueue->vtbl = vtbl_141914118;
    taskQueue->heap = &this->packedTaskHeap;
    taskQueue->head = 0;
    taskQueue->tail = &taskQueue->head;
    *(HANDLE*)&taskQueue->semaphore = CreateSemaphoreA(0, 0, 0x64, 0);
    taskQueue->signalCount = 0;
    taskQueue->maxCount = 0x64;
    taskQueue->unpackFunc = (void*)TaskQueueInterface_TaskUnpackFunc;
    Struct_1406514e0_secondaryTaskQueue* secondaryTaskQueue = (Struct_1406514e0_secondaryTaskQueue*)&this->secondaryTaskQueue;  // src: GUESS (medium)
    ScrapHeap_ctor(&this->secondaryPackedTaskHeap, Return0x4000000_3bce0(), 0x10000, "ScrapHeap SecondaryPackedTask");
    secondaryTaskQueue->unk08 = 0;
    secondaryTaskQueue->vtbl = vtbl_141914118;
    secondaryTaskQueue->heap = &this->secondaryPackedTaskHeap;
    secondaryTaskQueue->head = 0;
    secondaryTaskQueue->tail = &secondaryTaskQueue->head;
    *(HANDLE*)&secondaryTaskQueue->semaphore = CreateSemaphoreA(0, 0, 0x64, 0);
    secondaryTaskQueue->signalCount = 0;
    secondaryTaskQueue->maxCount = 0x64;
    secondaryTaskQueue->unpackFunc = (void*)TaskQueueInterface_TaskUnpackFunc;
    *(long long*)&this->saveDataBackgroundImages[0].size = 0;
    this->saveDataBackgroundImages[0].height = 0;
    this->saveDataBackgroundImages[0].buffer = nullptr;
    *(long long*)&this->saveDataBackgroundImages[1].size = 0;
    this->saveDataBackgroundImages[1].height = 0;
    this->saveDataBackgroundImages[1].buffer = nullptr;
    *(long long*)&this->saveDataBackgroundImages[2].size = 0;
    this->saveDataBackgroundImages[2].height = 0;
    this->saveDataBackgroundImages[2].buffer = nullptr;
    *(long long*)&this->saveDataIconImages[0].size = 0;
    this->saveDataIconImages[0].height = 0;
    this->saveDataIconImages[0].buffer = nullptr;
    *(long long*)&this->saveDataIconImages[1].size = 0;
    this->saveDataIconImages[1].height = 0;
    this->saveDataIconImages[1].buffer = nullptr;
    *(long long*)&this->saveDataIconImages[2].size = 0;
    this->saveDataIconImages[2].height = 0;
    this->saveDataIconImages[2].buffer = nullptr;
    *(int*)&this->quitGame = 0;
    *(short*)&this->onIdle = 0;
    *(char*)&this->freezeTime = 0;
    g_fCameraFOV = 0.0f;
    unsigned savedTag = tls_memContext;  // src: GUESS (low)
    tls_memContext = 0x20;

    RefSwap(g_pBSShaderAccumulator_3, NewObj180(0x63));
    RefSwap(g_pBSShaderAccumulator_2, NewObj180(0x63));
    RefSwap(g_Main_ctor_pNiRefObject, NewObj180(0x63));
    ((Struct_1406514e0_DAT_143436260*)g_Main_ctor_pNiRefObject)->unk148 = 0;
    RefSwap(g_pRefObj_10, NewObj180(0x63));
    ((Struct_1406514e0_DAT_143436230*)g_pBSShaderAccumulator_3)->unk178 = 1;
    ((Struct_1406514e0_DAT_143436228*)g_pBSShaderAccumulator_2)->renderMode = 0xC;
    ((Struct_1406514e0_DAT_143436228*)g_pRefObj_10)->renderMode = 0x10;
    ((Struct_1406514e0_DAT_143436228*)g_pRefObj_10)->unk12C = 0;
    ((Struct_1406514e0_DAT_143436228*)g_pRefObj_10)->unk12D = 0;
    ((Struct_1406514e0_DAT_143436228*)g_pBSShaderAccumulator_2)->unk12C = 0;
    ((Struct_1406514e0_DAT_143436228*)g_pBSShaderAccumulator_2)->unk12D = 1;

    Opaque_1406514e0_sub140* sub140 = (Opaque_1406514e0_sub140*)NewSub140();
    for (unsigned i = 0; i < g_BSCullingProcess_GatherRenderableRoots_index; ++i) {
        Struct_1406514e0_proc* proc = (Struct_1406514e0_proc*)NewProc();
        proc->unk30190 = sub140;
        proc->unk301F8 = 0;
        proc->unk11C = 0x101;
        {
            Functor f(&g_pBSCullingProcess);
            unsigned idx = BSTArrayBase_AddUninitialized(g_ReinitStaticHolder_BSTArrayBase_2, &f, g_Main_ctor_int_4, 8);
            if (idx != 0xFFFFFFFFu) ((char**)g_pBSCullingProcess)[idx] = (char*)proc;
        }
        {
            Functor f(&g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator);
            unsigned idx = BSTArrayBase_AddUninitialized(g_AtExit_CullingJobArrays_BSTArrayBase, &f, g_Main_ctor_int_3, 0x18);
            if (idx != 0xFFFFFFFFu) {
                Struct_1406514e0_e* e = &((Struct_1406514e0_e*)g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator)[idx];
                BSTArrayHeapAllocator_ctor(e);
                BSTArrayBase_ctor(&e->count);
            }
        }
    }

    g_pVirtualReleaseObj = NewProc();
    ((Struct_1406514e0_DAT_143436048*)g_pVirtualReleaseObj)->unk30190 = NewSub140();
    ((Struct_1406514e0_DAT_143436048*)g_pVirtualReleaseObj)->unk301F8 = 0;
    ((Struct_1406514e0_DAT_143436048*)g_pVirtualReleaseObj)->unk11D = 1;
    Struct_1406514e0_p40* geometryCullProc = (Struct_1406514e0_p40*)NewProc();
    g_pBSGeometryListCullingProcess = (char*)geometryCullProc;
    geometryCullProc->unk301F8 = 0;
    ((Struct_1406514e0_DAT_143436040*)g_pBSGeometryListCullingProcess)->unk11C = 1;
    ((Struct_1406514e0_DAT_143436230*)g_pBSShaderAccumulator_3)->unk160 = 0xFFFF;

    RefSwap(g_pBSShaderAccumulator_4, NewObj180(0x63));
    ((Struct_1406514e0_DAT_143436240*)g_pBSShaderAccumulator_4)->renderMode = 0x16;
    ((Struct_1406514e0_DAT_143436240*)g_pBSShaderAccumulator_4)->unkB9 = 1;
    ((Struct_1406514e0_DAT_143436240*)g_pBSShaderAccumulator_4)->unk178 = 1;
    RefSwap(g_pBSShaderAccumulator_5, NewObj180(0x63));
    ((Struct_1406514e0_DAT_143436248*)g_pBSShaderAccumulator_5)->renderMode = 0xC;
    ((Struct_1406514e0_DAT_143436248*)g_pBSShaderAccumulator_5)->unkB9 = 1;
    ((Struct_1406514e0_DAT_143436248*)g_pBSShaderAccumulator_5)->unk12C = 0;
    ((Struct_1406514e0_DAT_143436248*)g_pBSShaderAccumulator_5)->unk12D = 0;
    RefSwap(g_pBSShaderAccumulator_6, NewObj180(0x64));
    ((Struct_1406514e0_DAT_143436250*)g_pBSShaderAccumulator_6)->renderMode = 0x17;
    RefSwap(g_pBSShaderAccumulator_7, NewObj180(0x63));
    this->isDrawingFrozenWorld = 0;
    {
        void* p = MMAlloc(0x188);
        RefSwap(g_pNiCamera_2, p ? (char*)NiCamera_ctor(p) : 0);
    }
    {
        FS cullingLabel("SceneListAccumCulling");
        void* p = MMAlloc(8);
        char* r = 0;
        if (p) {
            CreateTaskGroup((void**)p, &cullingLabel, 0, g_BSCullingProcess_GatherRenderableRoots_index, g_BSCullingProcess_GatherRenderableRoots_index, 0, 1, 0, 0LL, 0);
            r = (char*)p;
        }
        g_pHeapHolder = r;
        FS registerLabel("SceneListAccumRegister");
        p = MMAlloc(8);
        r = 0;
        if (p) {
            CreateTaskGroup((void**)p, &registerLabel, 0, 2, 2, 0, 1, 0, 0LL, 0);
            r = (char*)p;
        }
        g_pHeapHolder_2 = r;
    }
    tls_memContext = savedTag;

    TaskQueueInterface_Instantiate(taskQueue, secondaryTaskQueue);
    if (ReleaseSemaphore(this->taskQueue.semaphore.handle, 1, 0)) _InterlockedIncrement((volatile long*)&this->taskQueue.semaphore.size);
    if (ReleaseSemaphore(this->secondaryTaskQueue.semaphore.handle, 1, 0)) _InterlockedIncrement((volatile long*)&this->secondaryTaskQueue.semaphore.size);
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (medium)
    this->threadID = threadId;
    this->wnd.unk00 = hwnd;
    this->instance.unk00 = hInstance;
    this->threadHandle = 0;
    SetThreadName_aed40(threadId, "Main");

    unsigned tag2 = tls_memContext;
    tls_memContext = 0x46;
    BSDirectInputManager* t = g_pBSDirectInputManager;
    if (!t) {
        g_Main_ctor_qword_4 = 0;
        t = (BSDirectInputManager*)g_Main_ctor_pBSDirectInputManager;
        *(char**)&g_pBSDirectInputManager = g_Main_ctor_pBSDirectInputManager;
    }
    BSInputDeviceManager_InitDirectInput(t, (void*)hInstance);
    long long g = g_Main_ctor_ptr;
    if (!g) {
        g = BSInputDeviceManager_ctor(g_BSInputDeviceManager);
        g_Main_ctor_ptr = g;
    }
    Struct_1406514e0_o* o = (Struct_1406514e0_o*)ReturnZero_f9890(g);
    if (o) sub_140663130(&o->unk70, BSWin32SystemUtility_func());
    Console_InitModifierKeyCodes();
    if (!g_pMenuControls) g_pMenuControls = (long long)g_MenuControls.Construct();
    if (!PlayerControls_pInstance) PlayerControls_pInstance = (long long)g_PlayerControls.Ctor();
    tls_memContext = tag2;

    BSTEventSource* eventSource = (BSTEventSource*)g_Main_ctor_pBSTEventSource;  // src: GUESS (confidence: medium)
    if (!eventSource) {
        eventSource = (BSTEventSource*)g_Main_ctor_pBSTEventSource_2;
        BSTArrayHeapAllocator_ctor(g_Main_ctor_pBSTEventSource_2);
        BSTArrayBase_ctor(g_Main_ctor_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(g_Main_ctor_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(g_Main_ctor_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(g_Main_ctor_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(g_Main_ctor_BSTArrayBase_3);
        g_Main_ctor_qword = 0;
        g_Main_ctor_flag = 0;
        g_Main_ctor_pBSTEventSource = g_Main_ctor_pBSTEventSource_2;
        BSTArrayHeapAllocator_ctor(g_Main_ctor_BSTArrayHeapAllocator_3);
        BSTArrayBase_ctor(g_Main_ctor_BSTArrayBase_4);
        g_Main_ctor_pBSTEventSource = g_Main_ctor_pBSTEventSource_2;
    }
    long long impactManager = BGSImpactManager_pInstance;  // src: GUESS (confidence: medium)
    if (!impactManager) {
        impactManager = (long long)g_BGSImpactManager;
        BGSImpactManager_pInstance = impactManager;
        ((void**)g_BGSImpactManager)[0] = vtbl_141914290;
        ((Struct_1406514e0_DAT_143230ae0*)g_BGSImpactManager)->unk08 = vtbl_1419142a8;
        ((Struct_1406514e0_DAT_143230ae0*)g_BGSImpactManager)->unk10 = vtbl_1419142c0;
        g_Main_ctor_qword_2 = 0;
        BSTArrayHeapAllocator_ctor(g_Main_ctor_BSTArrayHeapAllocator_4);
        BSTArrayBase_ctor(g_Main_ctor_BSTArrayBase_5);
        g_Main_ctor_qword_3 = 0;
        g_Main_ctor_int = 0;
        g_Main_ctor_flag_2 = 1;
        g_Main_ctor_flag_3 = 0;
        BGSImpactManager_pInstance = (long long)g_BGSImpactManager;
        eventSource = (BSTEventSource*)g_Main_ctor_pBSTEventSource;
    }
    sub_140662fb0(eventSource, (void*)impactManager);
    if (!g_pBGSAnimSoundStateManager) {
        *(void**)g_BGSAnimSoundStateManager = vtbl_1417fc308;
        g_Main_ctor_qword_5 = 0;
        g_Main_ctor_int_2 = 0;
        g_Main_ctor_ptr_2 = g_Main_ctor_data;
        g_Main_ctor_qword_6 = 0;
        g_Main_ctor_qword_7 = 0;
        g_pBGSAnimSoundStateManager = (long long)g_BGSAnimSoundStateManager;
    }

    unsigned tag3 = tls_memContext;
    tls_memContext = 0x2b;
    {
        Cfg cfg;
        BSFixedString_ctor_b1040(&cfg, InputEvent_QUserEvent_7eed0());
        cfg.p102 = 0;
        cfg.str103 = 0;
        cfg.fn104 = 0;
        cfg.fn105 = 0;
        const char* nm = sAudioAPI_Audio;
        {
            FS tmp(nm);
            if (!nm) BSFixedString_assign_b11e0(&tmp, InputEvent_QUserEvent_7eed0());
            BSFixedString_assign_b11e0(&cfg, &tmp);
        }
        cfg.a3 = this->wnd.unk00;
        cfg.b10 = bEnableAudio_Audio == 0;
        cfg.c11 = bEnableAudioCache_Audio;
        cfg.i96 = uiInitialCacheSize_Audio;
        cfg.i97 = uiMaxAudioCacheSize_Audio;
        cfg.i99 = uiAudioHWThread_Audio;
        cfg.i98 = uMaxSizeForCachedSound_Audio;
        cfg.i100 = uStreamingThreshold_Audio;
        cfg.f101 = fDefaultMasterVolume_Audio;
        {
            FS tmp2(sMissingAssetSoundFile_Audio);
            BSFixedString_MoveAssign(&cfg.str103, &tmp2);
        }
        cfg.p102 = GetGlobal_42e80();
        cfg.fn104 = (void*)BGSAudio_ResolveSoundID;
        cfg.fn105 = (void*)BGSAudio_ResolveSoundName;
        cfg.fn106 = (void*)sub_1405597c0;
        BSAudioManager_InitSDM();
        BSAudioManager_Initialize(BSAudioManager_GetSingleton_ca610(), &cfg);
        unsigned lim = uAsyncReadPriorityThreshold_Audio;
        unsigned v = 0xFF;
        if (lim < v) v = lim;
        ((Struct_1406514e0_BSAudioManager_GetSingleton_ca610*)(BSAudioManager_GetSingleton_ca610()))->asyncReadPriorityThreshold = v;
        BSFixedString_Release((clib::BSFixedString*)&cfg.str103);
        BSFixedString_Release((clib::BSFixedString*)&cfg);
    }
    long long musicManager = g_pBSMusicManager;
    if (!musicManager) {
        musicManager = BSMusicManager_InitSDM(g_BSMusicManager);
        g_pBSMusicManager = musicManager;
    }
    sub_1406632b0((char*)BGSPlayerMusicChanger::GetSingleton() + 0x10, musicManager);
    BSAudioManager_InitAudioPlatform();
    tls_memContext = tag3;
    ::BSTEventSource_BSGamerProfileEvent_RegisterSink(BSWin32GamerProfile_GetSingleton() + 8, &(*(void**)&static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this)));
    return this;
}

// sub_140655580  name: TESDataHandler::Init  // src: GUESS (confidence: medium) (builds the "DATA\\" handler, activates plugins listed by name, calls LoadScripts, and sets the frame)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140655580: initializes game data managers, plugin list, and frame timer step
unsigned int Main::Init(Opaque_140655580_a2* sceneRoot /* src: GUESS (medium) */) {
    SKD_FN(140655580);
    (void)((void*)this);
    sub_140611380();

    char* obj = nullptr;
    {
        TagScope scope1(0x59);
        Main_pSky = (char*)Sky::GetInstance();
        NiNode* arg2Ptr = (NiNode*)Main_pObjectLOD;  // src: GUESS (low)
        Struct_140655580_arg3Ptr* arg3Ptr = (Struct_140655580_arg3Ptr*)Main_pLandLOD;  // src: GUESS (low)
        if (arg3Ptr) {
            if (arg3Ptr->childCount != 0) {
                NiObject* lodNode = (NiObject*)*(void**)arg3Ptr->children;
                if (lodNode) {
                    arg3Ptr = (Struct_140655580_arg3Ptr*)lodNode->AsNode();
                } else {
                    arg3Ptr = nullptr;
                }
            } else {
                arg3Ptr = nullptr;
            }
        }
        obj = (char*)new Obj2C0("DATA\\", (void*)arg2Ptr, (void*)arg3Ptr, Main_pSky, Main_pWaterLOD);
        g_tes = obj;
    }

    TES_InitializeWater(obj);

    if (!g_pMainCullingCamera) {
        g_MainCullingCamera = vtbl_1419142d8;
        g_pMainCullingCamera = (unsigned long long)&g_MainCullingCamera;
    }

    {
        TagScope scope2(0x23);
        if (!BGSDecalManager_pInstance) {
            BGSDecalManager_pInstance = BGSDecalManager_ctor(g_BGSDecalManager);
        }
    }

    Struct_140375760* scriptCache = (Struct_140375760*)BSTSingletonSDMBase_QInstancePtr_pinstanceS;  // src: GUESS (low) [retyped scriptCache -> Struct_140375760: GUESS (confidence: low), read off the code]
    if (!scriptCache) {
        scriptCache = (Struct_140375760*)sub_14043e330(g_SettingsManager);
        BSTSingletonSDMBase_QInstancePtr_pinstanceS = (char*)scriptCache;
    }
    BSTreeManager_SetCullingCamera((char*)scriptCache, g_pMainCullingCamera);

    BGSDynamicPersistenceManager_Create();
    BGSLoadedReferenceCollection_create_the_only_one();
    CombatManager_Init();

    if (!BGSStoryEventManager_pInstance) {
        BGSStoryEventManager_pInstance = BGSStoryEventManager_ctor_33f40(g_BGSStoryManager);
    }
    if (!BGSStoryTeller_pInstance) {
        *(void**)&BGSStoryTeller_pInstance = BGSStoryTeller_ctor(g_BGSStoryTeller);
    }

    unsigned int old3 = tls_memContext;
    tls_memContext = 0x6B;
    void* listHandle = nullptr;  // src: GUESS (low)
    NiAVObject_Update((void**)sceneRoot, &listHandle);
    tls_memContext = old3;

    bool found = false;
    char* arr[10];
    arr[0] = Setting_sTestFile1_General;
    arr[1] = Setting_sTestFile2_General;
    arr[2] = Setting_sTestFile3_General;
    arr[3] = Setting_sTestFile4_General;
    arr[4] = Setting_sTestFile5_General;
    arr[5] = Setting_sTestFile6_General;
    arr[6] = Setting_sTestFile7_General;
    arr[7] = Setting_sTestFile8_General;
    arr[8] = Setting_sTestFile9_General;
    arr[9] = Setting_sTestFile10_General;

    for (size_t i = 0; i < 10; ++i) {
        const char* pluginName = ((Struct_140655580_i*)arr[i])->fileName;  // src: GUESS (medium)
        if (pluginName && strlen(pluginName) != 0) {
            char* pluginItem = TESDataHandler_GetListFile(g_pTESDataHandler, pluginName);  // src: GUESS (medium)
            if (pluginItem) {
                TESFile_SetChecked(pluginItem, (char*)1);
                found = true;
            }
        }
    }

    TESDataHandler_SortAndLoadPluginsFromPluginsFile((longlong)g_pTESDataHandler, 0);
    if (!found) {
        char* pluginItem = TESDataHandler_GetListFile(g_pTESDataHandler, "SKYRIM.ESM");  // src: GUESS (medium)
        if (pluginItem) {
            TESFile_SetChecked(pluginItem, (char*)1);
        }
    }

    sub_14063e3f0();
    Main_CreatePlayerCharacter();
    TESDataHandler_CompileFiles((longlong)g_pTESDataHandler, 0);
    InstalledContent_Init(g_pInstalledContent);
    EmptyFunction_0dfa0();

    const char* outOfSpaceMsg = sSaveGameOutOfDiskSpace;
    BSSystemUtilitiesStrings_SetString((char*)BSSystemUtilitiesStrings_QInstance(), 5, outOfSpaceMsg);

    const char* gamepadMsg = sGamepadDisconnectedMessage;
    BSSystemUtilitiesStrings_SetString((char*)BSSystemUtilitiesStrings_QInstance(), 0x11, gamepadMsg);

    const char* gamepadTitle = sGamepadDisconnectedTitle;
    BSSystemUtilitiesStrings_SetString((char*)BSSystemUtilitiesStrings_QInstance(), 0x10, gamepadTitle);

    BSWin32SystemUtility_func();

    FreeScrap();

    TES_PreloadForms(g_tes);
    BSTempEffectSimpleDecal_PreloadDecalData();
    Main_InitTES();
    ((TESDataHandler*)g_pTESDataHandler)->LoadScripts();

    FreeScrap();

    int fps = iFPSClamp_General;  // src: GUESS (medium)
    unsigned int retCode = fps - 1;  // src: GUESS (low)
    if (retCode <= 0xC6) {
        if (fps) {
            g_Main_float_4 = 1000.0f / (float)fps;
        } else {
            g_Main_float_4 = 0.0f;
        }
    }
    tls_memContext = old3;
    return retCode;  // src: GUESS (low)
}

// sub_140656d10  name: Main::DrawWorld  // src: LE_MAP (?DrawWorld@Main@@QAEXPAVBSRenderTargetGroup@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 8.6)
// Sets TLS tag 0x1A, copies camera/view floats into two globals, calls sub_140656e60 with the sub_141169530 result, restores the TLS tag.
long long Main::DrawWorld(unsigned flags /* src: GUESS (low) */, unsigned unused, int extra /* src: GUESS (low) */) {
    SKD_FN(140656d10);
    unsigned idx /* src: GUESS (medium) */ = g_tls_index;
    Struct_140656d10_tls* tls /* src: GUESS (medium) */ = (Struct_140656d10_tls*)((char**)__readgsqword(0x58))[idx];
    unsigned old /* src: GUESS (medium) */ = tls->memContext;
    TagScope_140656d10 g{(char*)tls, old};
    tls->memContext = 0x1A;
    BSCompoundFrustum_bAllocateFromCache = 1;
    // cached camera pointer (NiCamera* at BSSceneGraph+0x128), used for the view-float copies below
    g_pNiCamera_4 = (char*)Main_spWorldRoot->camera;
    Struct_140372ec0* cam /* src: GUESS (medium) */ = (Struct_140372ec0*)g_pNiCamera_4;
    BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, g_Sky_float_2, g_Main_DrawWorld_float, g_Sky_float_3, kFloat_1_copy10);
    ShadowSceneNode* dstA /* src: GUESS (low) */ = g_pMainShadowSceneNode;
    *(unsigned int*)&dstA->cameraPos.x = cam->positionX;
    *(unsigned int*)&dstA->cameraPos.y = cam->unkA4;
    *(unsigned int*)&dstA->cameraPos.z = cam->unkA8;
    Struct_140656d10* dstB /* src: GUESS (low) */ = (Struct_140656d10*)g_pBSShaderAccumulator_3;
    dstB->unk16C = cam->positionX;
    dstB->unk170 = cam->unkA4;
    dstB->unk174 = cam->unkA8;
    sub_141537420();
    bool ok /* src: GUESS (low) */ = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mainMenu);
    s64 ret /* src: GUESS (low) */ = this->DrawWorldStandard(flags, ok);
    BSCompoundFrustum_bAllocateFromCache = 0;
    return ret;  // src: GUESS (low)
}

namespace {
namespace worldframe {
constexpr int kFreeCamera = 3;  // PlayerCamera::cameraStates
constexpr uint32_t kHidden = 1;  // NiAVObject::flags
constexpr uint32_t kFillModeDirty = 0x10;  // which parts of the render state have changed
enum SkyColor { kSkyUpper = 0,
                kSkyLower = 7 };  // Sky::skyColor

// The waits of the main thread; the number says what it waits for
enum ThreadWait : unsigned { kWaitUnk6 = 6,
                             kWaitUnk7 = 7 };

// The renderer's targets and how one is set
enum RenderTarget : int { kNoTarget = -1,
                          kMain = 1,
                          kNormals = 4,
                          kMotionVectors = 7,
                          kSnow = 0x70 };
constexpr int kSetTargetMode = 3;

// Adds work to a group of tasks while it lives.
struct AddingTasks {
    char unk00;
    __forceinline explicit AddingTasks(void* group) { sub_140ebb430(this, group); }
    __forceinline ~AddingTasks() { sub_140ebb440(this); }
};

struct TaskName {
    const char* text;
    __forceinline explicit TaskName(const char* name) { BSFixedString_ctor_b0f90((char**)&text, name); }
    __forceinline ~TaskName() { BSFixedString_Release((clib::BSFixedString*)&text); }
};

// The colors of the sky as two of the effects want them
struct SkyColors {
    clib::NiColor upper;
    clib::NiColor lower;
};

__forceinline PlayerCharacter* Player() { return (PlayerCharacter*)g_pPlayer; }
__forceinline NiAVObject* FirstPersonModel() { return Player()->Get3D1(true); }
__forceinline BSCullingProcess* CullingProcess(unsigned i) { return ((BSCullingProcess**)g_pBSCullingProcess)[i]; }
__forceinline void AddCamera(NiCamera* camera, bool unk) { sub_14101cb50(g_BSGraphics_ShadowSampleSet, camera, unk, nullptr); }
__forceinline void UseCamera(NiCamera* camera) { BSGraphics_State_SetCameraData(g_BSGraphics_ShadowSampleSet, camera, 1); }
__forceinline void SetTarget(unsigned slot, int target) { BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, slot, target, kSetTargetMode, 1); }
__forceinline void SetClearColor(float red, float green) { BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, red, green, 0.0f, 0.0f); }
__forceinline void ClearTarget() { BSGraphics_Renderer_ClearRenderTargetViewNone(BSGraphics_gRenderer); }
__forceinline void ClearDepth() { BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer); }
__forceinline bool IsGamePaused() { return ((UI*)UI_pInstance)->numPausesGame != 0; }

__forceinline void SetFillMode(int mode) {
    if (g_Main_DrawWorldStandard_index == mode)
        return;
    g_Main_DrawWorldStandard_index = mode;
    g_BSGraphics_RenderLocalMap_pStateCache |= kFillModeDirty;
}

__forceinline bool SeesFirstPerson(bool isMainMenuOpen) {
    const bool isHidden = (FirstPersonModel()->flags & kHidden) != 0;
    return !isHidden && !isMainMenuOpen && PlayerCamera_pInstance->currentState != PlayerCamera_pInstance->cameraStates[kFreeCamera];
}

// Finds what is to be drawn. The player's own arms are left out, and the glare of the sun while the shadows are made.
__forceinline void CullWorld(Main* main, NiCamera* camera, bool drawsFirstPerson) {
    for (unsigned i = 0; i < g_BSCullingProcess_GatherRenderableRoots_index; ++i) {
        CullingProcess(i)->camera = camera;
        NiCullingProcess_SetFrustum((char*)CullingProcess(i), &camera->viewFrustum);
    }
    Sun* sun = main->DrawWorld_Init();
    NiAVObject* arms = FirstPersonModel();
    arms->flags |= kHidden;
    for (unsigned i = 0; i < g_BSCullingProcess_GatherRenderableRoots_index; ++i)
        BSCullingProcess_Reset(CullingProcess(i));
    {
        AddingTasks adding(g_pHeapHolder);
        BSJobs_JobList_AddJob(g_pHeapHolder, (void*)&BSCullingProcess_GatherRenderableRoots, main, nullptr);
    }
    BSJobs_JobList_Submit(g_pHeapHolder, nullptr, nullptr);
    Main_DrawWorld_UpdateWater(main);
    TaskGroupHandle_Wait(g_pHeapHolder);  // waits
    arms->flags &= ~kHidden;
    ShadowSceneNode_ProcessAllQueuedLights((long long)CullingProcess(0));
    arms->flags |= kHidden;

    const bool hidesGlare = drawsFirstPerson && sun;
    bool wasHidden = false;
    if (hidesGlare) {
        wasHidden = sun->sunGlareNode->flags & kHidden;
        sun->sunGlareNode->flags |= kHidden;
    }
    Main_QueueListAccumulationJobs(camera);
    if (hidesGlare) {
        if (wasHidden)
            sun->sunGlareNode->flags |= kHidden;
        else
            sun->sunGlareNode->flags &= ~kHidden;
    }
    sub_140658700(main, drawsFirstPerson);
}

// Moves the player by the way back from the first-person model to the origin. (Before its drawing, and again after it.)
__forceinline void MoveModelToOrigin() {
    const NiAVObject* arms = FirstPersonModel();
    clib::NiPoint3 shift;
    shift.x = -arms->world.translate.x;
    shift.y = -arms->world.translate.y;
    shift.z = -arms->world.translate.z;
    PlayerCharacter_AdjustFirstPersonLight(g_pPlayer, &shift.x);
}

__forceinline void PrepareCameras(NiCamera* camera, bool drawsFirstPerson) {
    clib::NiPoint3 position = {0.0f, 0.0f, 0.0f};
    PlayerCamera_GetCameraPosition_f8c10(PlayerCamera_pInstance, &position);  // retail does nothing with it
    if (drawsFirstPerson) {
        MoveModelToOrigin();
        BSGraphics_UpdateCameraState();
        AddCamera((NiCamera*)g_pNiCamera_2, true);
        AddCamera((NiCamera*)g_pNiCamera_2, false);
    } else {
        BSThreadStagesManager_SetThreadStage(kWaitUnk7);
    }
    AddCamera(camera, false);
    AddCamera(camera, true);
    UpdatePreviousFrameHistory(g_BSGraphics_ShadowSampleSet);
    UseCamera(camera);
    DrawWorld_RenderShadowCasters();
}

__forceinline void BlurVolumetricLight(NiCamera* camera) {
    UseCamera(camera);
    auto* worldCamera = (NiCamera*)Main_spWorldRoot->camera;
    const bool hasNoise = ((Struct_BlurVolumetricLight_GetGlobal_37410*)(GetGlobal_37410()))->unk51;
    BSGraphics_VolumetricLightingNoiseBlur(BSGraphics_GetVolumetricLightingDefaults(), worldCamera, hasNoise);
}

// Asks the player's object at +0x150, if there is one; its class is not known.
__forceinline bool IsUnkStateOfPlayer() {
    using Function = unsigned char (*)(void* self);
    constexpr int kSlot = 0xF;
    if (!*(void**)Actor_QMovementControllerNPC(g_pPlayer))
        return false;
    void* object = *(void**)Actor_QMovementControllerNPC(g_pPlayer);
    return ((unsigned char (*)(void*))(*(const MovementControllerNPC_vtbl**)object)->GetControlsDriven)(object) != 0;  // class: GUESS (confidence: low) (read, not recorded)
}

__forceinline void* Allocate(int size) {
    constexpr int kIsReady = 2;
    if (*(volatile int*)&MemoryManager_Instance_uiinitFence != kIsReady)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MakeClearListsGroup() {
    constexpr unsigned char kTag = 0x2D;
    const unsigned count = *(unsigned*)&g_AtExit_CullingJobArrays_BSTArrayBase + 1;
    void* memory = Allocate(8);
    if (!memory) {
        g_Main_DrawWorldStandard_ptr = nullptr;
        return;
    }
    TaskName name("Clear Lists");
    g_Main_DrawWorldStandard_ptr = (char*)CreateTaskGroup((void**)memory, &name.text, kTag, count, count, 0, 1, false, nullptr, false);
}

// Empties the culling lists in other threads.
__forceinline void StartClearingLists() {
    constexpr int kListSize = 0x18;
    if (!g_Main_DrawWorldStandard_ptr)
        MakeClearListsGroup();
    {
        AddingTasks adding(g_Main_DrawWorldStandard_ptr);
        for (unsigned i = 0; i < *(unsigned*)&g_AtExit_CullingJobArrays_BSTArrayBase; ++i)
            BSJobs_JobList_AddJob(g_Main_DrawWorldStandard_ptr, (void*)&sub_14065f910, g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator + kListSize * i, nullptr);
        BSJobs_JobList_AddJob(g_Main_DrawWorldStandard_ptr, (void*)&sub_14065f910, g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator_2, nullptr);
    }
    BSJobs_JobList_Submit(g_Main_DrawWorldStandard_ptr, nullptr, nullptr);
}

// Tells the shaders the colors of the sky and of the clouds' light.
__forceinline void SetSkyColors() {
    const Sky* sky = ((TES*)g_tes)->sky;
    SkyColors colors;
    colors.upper = sky->skyColor[kSkyUpper];
    colors.lower = sky->skyColor[kSkyLower];
    const clib::NiPoint3 light = ((const NiDirectionalLight*)sky->sun->cloudLight)->radius;
    *(__m128*)&((BSLightingShader*)BSLightingShader_pInstance)->skyColor0.red = _mm_set_ps(1.0f, colors.upper.blue, colors.upper.green, colors.upper.red);
    *(__m128*)&((BSLightingShader*)BSLightingShader_pInstance)->cloudLightRadius.x = _mm_set_ps(1.0f, light.z, light.y, light.x);
    *(SkyColors*)((Struct_1406514e0_SetSkyColors_BSImagespaceShaderISSnowSSS*)ImageSpaceManager_pInstance->BSImagespaceShaderISSnowSSS)->unk0C = colors;
    *(SkyColors*)((Struct_1406514e0_SetSkyColors_BSImagespaceShaderISSAOBlurH*)ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurH)->unk58 = colors;
}

__forceinline void ClearTargets() {
    const float half = kFloat_0p5_copy3;
    SetClearColor(half, half);
    SetTarget(0, ImageSpaceEffectTemporalAA_GetHistoryTarget());
    ClearTarget();
    ClearDepth();
    SetTarget(0, kMain);
    ClearTarget();
    SetTarget(1, kMotionVectors);
    SetTarget(2, ImageSpaceEffectTemporalAA_GetHistoryTarget());
    SetClearColor(0.0f, 0.0f);
    if (!bEnableImprovedSnow_Display)  // bEnableImprovedSnow
        return;
    SetClearColor(0.0f, 0.0f);
    SetTarget(0, kSnow);
    ClearTarget();
    ClearDepth();
    SetTarget(0, kMain);
    SetTarget(3, kSnow);
}

__forceinline void FinishAccumulator() {
    if (sub_1415209f0(g_pBSShaderAccumulator_3)) {
        sub_14153a640();
    } else {
        sub_141520c90(g_pBSShaderAccumulator_3, 6);
        sub_141520c90(g_pBSShaderAccumulator_3, 5);
    }
}

__forceinline void DrawFirstPerson(int fillMode, bool isUnkState) {
    FirstPersonModel()->flags &= ~kHidden;
    sub_141537a80();
    SetTarget(0, kMain);
    SetTarget(1, kMotionVectors);
    SetTarget(2, kNormals);
    SetFillMode(fillMode);
    Main_RenderFirstPersonView(IsGamePaused(), isUnkState);
    SetFillMode(0);
    MoveModelToOrigin();
    sub_1415376b0();
    BSThreadStagesManager_SetThreadStage(kWaitUnk7);
    SetTarget(1, kNoTarget);
    SetTarget(2, kNoTarget);
}

// The shading of corners, and what comes after it
__forceinline void DrawAmbientOcclusion(NiCamera* camera, unsigned target) {
    auto* effect = (char*)ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurHCS;
    if (effect[0x20])
        sub_1415436b0(effect, camera);
    sub_14153ac00(target);
    NiNode* object = (NiNode*)*(const char**)&((ScreenSplatter*)g_ScreenSplatter_Init_pScreenSplatter)->root;
    if (object && object->children.size)
        sub_14153abb0();
}
}  // namespace worldframe
}  // namespace

// sub_140656e60  name: Main::DrawWorldStandard  // src: LE_MAP (?DrawWorldStandard@Main@@QAEXPAVBSRenderTargetGroup@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 6.9)
// Draws one picture of the world: finds what can be seen, makes the shadows, draws the world, then the player's own arms over it.
__int64 Main::DrawWorldStandard(unsigned int target, unsigned char isMainMenuOpen) {
    SKD_FN(140656e60);
    using namespace worldframe;
    const bool drawsFirstPerson = SeesFirstPerson(isMainMenuOpen != 0);
    auto* camera = (NiCamera*)Main_spWorldRoot->camera;
    CullWorld(this, camera, drawsFirstPerson);
    PrepareCameras(camera, drawsFirstPerson);
    if (g_FunctionToggleVolumetricLighting_Execute_7bf90_flag)
        BlurVolumetricLight(camera);

    g_Main_DrawWorldStandard_flag_2 = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mapMenu);  // UI::IsMenuOpen
    const bool isUnkState = IsUnkStateOfPlayer();
    RenderDepth(drawsFirstPerson, isUnkState);
    BSGraphics_State_UpdateCameraData(1);
    Precipitation_UpdateOcclusionMask_Thunk();
    UseCamera(camera);
    if (g_FunctionToggleVolumetricLighting_Execute_7bf90_flag)
        EmptyFunction_30e50(0);

    StartClearingLists();
    SetSkyColors();
    PrepareMainDepthPrepass();
    if (g_Main_DrawWorldStandard_flag)
        *(__m128*)((Struct_140656e60_DAT_143436220*)g_pNiCamera_2)->unk174 = kVec4_0_1_1_0;
    const int fillMode = g_pMainShadowSceneNode->wireframe ? 1 : 0;
    SetFillMode(fillMode);
    ClearTargets();
    g_Main_DrawWorldStandard_float = g_BSGraphics_UpdateCameraState_float;
    g_Main_DrawWorldStandard_float_2 = g_BSGraphics_UpdateCameraState_float_2;
    g_Main_DrawWorldStandard_float_3 = g_BSGraphics_UpdateCameraState_float_3;
    Main_RenderWorld(IsGamePaused());  // Main::RenderWorld
    TaskGroupHandle_Wait(g_Main_DrawWorldStandard_ptr);
    SetFillMode(0);
    FinishAccumulator();

    BSThreadStagesManager_SetThreadStage(kWaitUnk6);
    if (drawsFirstPerson)
        DrawFirstPerson(fillMode, isUnkState);
    TaskQueueInterface_SetThreadBit(false);
    if (!drawsFirstPerson)
        BSThreadStagesManager_SetThreadStage(kWaitUnk7);
    if (g_BSGraphics_State_Reset_flag_3 && g_BSGraphics_SetWireframeMode_flag)
        DrawAmbientOcclusion(camera, target);
    return Main_PostRenderCleanup();
}

// sub_140658870  name: Main::OnIdle  // src: LE_MAP (?OnIdle@Main@@QAEXXZ, matched by unique string "Hitched from shader compile")
// locals: src: GUESS (confidence: medium) (named from their use)
short Main::OnIdle() {
    SKD_FN(140658870);
    BSThreadStagesManager_Reset(BSTSingletonSDMBase_QInstancePtr_pinstanceS_2);
    if (GetAsyncKeyState(9) >= 0) {
        goto main_body;
    }
    {
        SHORT res = GetAsyncKeyState(0x12);
        if (res < 0) {
            return res;
        }
    }

main_body:
    PlayerCharacter_HandlePositionPlayerRequest(g_pPlayer);
    Main_UpdateComplexCount();
    BGSDynamicPersistenceManager_DemoteQueuedActors(BGSDynamicPersistenceManager_pInstance);
    bhkWorld_IncRefCount(*ExteriorCellSingleton_pInstance);
    pSaveLoadManager->ProcessPendingRequests();
    bhkWorld_StopBatchingAdds(*ExteriorCellSingleton_pInstance, 0);
    sub_1415993c0((void***)BSWin32SystemUtility_func());
    ResortPendingEntries_On();
    TaskQueueInterface_SetThreadBit(1);

    int menuPauseCount = ((UI*)UI_pInstance)->numPausesGame;
    Main_bInMenuMode = (menuPauseCount != 0);
    bool advanceTime = (menuPauseCount == 0 && this->freezeTime == 0);

    if (bEnableFileCaching_General) {
        if (!menuPauseCount ||
            (!UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mapMenu) &&
             !UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->lockpickingMenu) &&
             !UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->raceSexMenu) &&
             !UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->statsMenu) &&
             !UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mainMenu) &&
             !UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->loadingMenu))) {
            unsigned int vrc = ((unsigned int (*)(char*))(*(const IOManager_vtbl**)pIOManager)->vf10)(pIOManager);  // class: GUESS (confidence: medium) (read, not recorded)
            if (!vrc && (Main_bInMenuMode || (((TES*)g_tes)->interiorCell != nullptr && !UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->dialogueMenu)))) {
                AppResourceCaching_Resume();
            } else {
                AppResourceCaching_Pause();
            }
        }
    }

    if (advanceTime) {
        g_Main_OnIdle_index ^= 1u;
    }

    if (!Main_bInMenuMode && !this->freezeTime) {
        Main_spWorldRoot->SetViewDistanceBasedOnFrameRate(appTimer_2);
        Calendar_Update(Calendar_pInstance, appTimer_2);
        BGSImpactManager_CleanCollisionSoundHistory(((char*)BGSImpactManager_pInstance), appTimer);
    }

    if (advanceTime) {
        AITimer_fTimer = AITimer_fTimer + appTimer_2;
        JobListManager_WaitForAllJobLists();
        sub_14060eaf0();
    }

    this->OnIdle_UpdatePlayer();
    UIMessageQueue_CaptureSharedState(Main_spWorldRoot->camera);
    char pauseState = (Main_bInMenuMode || this->freezeTime) ? 1 : 0;
    BSTreeManager_Update(BSTSingletonSDMBase_QInstancePtr_pinstanceS, *((char**)g_pBSCullingProcess), pauseState);

    if (advanceTime) {
        BSThreadStagesManager_WaitOnThreadStage(nullptr, (char*)0x18);
        sub_1407f7ce0(Projectile_Manager_pInstance);
        sub_1407ed390(Hazard_Manager_pInstance);
        sub_1405d9500(NonActorMagicCaster_Manager_pInstance);
    }

    int i = 0;  // src: GUESS (high) loop index over the 4 values below
    if (!UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mapMenu)) {
        ImageSpaceModifierInstanceForm_UpdateCrossFade(0, 0);
        ImageSpaceManager_ResetToBaseData_eec10((char*)ImageSpaceManager_pInstance);
        if (advanceTime) {
            g_Main_OnIdle_float = g_Main_OnIdle_float + appTimer_2;
        }
        LNode* imageNode = (LNode*)&((TES*)(*(TES**)&g_tes))->activeImageSpaceModifiers.item;
        if (imageNode) {
            do {
                volatile signed __int32* modifierInst = imageNode->item;
                if (modifierInst) {
                    if (((ImageSpaceModifierInstance*)modifierInst)->IsExpired()) {
                        _InterlockedIncrement((volatile long*)(modifierInst + 2));
                        LNode* nextModNode = imageNode->next;
                        if (nextModNode || imageNode->item) {
                            LNode* walkNode = imageNode;
                            LNode* prevNode = imageNode;
                            while (walkNode->item != modifierInst) {
                                prevNode = walkNode;
                                walkNode = walkNode->next;
                                if (!walkNode) {
                                    goto release_v16;
                                }
                            }
                            if (walkNode == imageNode) {
                                if (nextModNode) {
                                    imageNode->next = nextModNode->next;
                                    NiPointer_ImageSpaceModifierInstance_assign((volatile signed __int32**)imageNode, (volatile signed __int32**)nextModNode);
                                    nextModNode->next = nullptr;
                                    BSSimpleList_delete_a5460(nextModNode, 1);
                                } else {
                                    volatile signed __int32* lastModifier = imageNode->item;
                                    if (lastModifier) {
                                        imageNode->item = nullptr;
                                        if (_InterlockedExchangeAdd((volatile long*)(lastModifier + 2), -1) == 1) {
                                            ((NiRefObject*)lastModifier)->DeleteThis();
                                        }
                                    }
                                }
                            } else {
                                prevNode->next = walkNode->next;
                                walkNode->next = nullptr;
                                BSSimpleList_delete_a5460(walkNode, 1);
                            }
                        }
                    release_v16:
                        if (_InterlockedExchangeAdd((volatile long*)(modifierInst + 2), -1) == 1) {
                            ((NiRefObject*)modifierInst)->DeleteThis();
                        }
                        continue;
                    }
                    if (TESImageSpaceModifier_bEnable) {
                        ((ImageSpaceModifierInstance*)modifierInst)->Apply();
                    }
                }
                imageNode = imageNode->next;
            } while (imageNode);
        }
        ImageSpaceManager_FinishApplyModifiers((char*)ImageSpaceManager_pInstance);
    }

    ++g_Main_OnIdle_count;
    ++g_Main_OnIdle_count_2;
    *(int*)&iHeadTrackingActorUpdateCount = 0;

    unsigned char flag;  // src: GUESS (low) selects the sampler input, derived from DAT_1432303b3
    if (Main_bInMenuMode) {
        flag = 1;
    } else {
        ++BSFadeNode_iFadeCounter;
        flag = 0;
    }

    float* dst = g_TES_UpdateCurrentGridCell_float;  // src: GUESS (medium) write cursor into the 4-float array
    float(__fastcall * sampler)(unsigned int, unsigned char) = g_Main_Init_ptr_9;  // src: GUESS (medium) cached function pointer
    do {
        float val;
        if (sampler) {
            val = sampler(i, flag);
            sampler = g_Main_Init_ptr_9;
        } else {
            val = 0.0f;
        }
        *dst = val;
        ++i;
        ++dst;
    } while (i < 4);

    g_TESObjectCELL_TestRenderCostAt_float = g_TESObjectCELL_TestRenderCostAt_float + g_BSFadeNode_UpdateFadeAmount_float_2;

    if (!advanceTime) {
        g_Main_OnIdle_flag_3 = 0;
        g_Main_OnIdle_float_2 = 0;
        ((void(__fastcall*)(char*))Main_OnIdle_UpdateTimer)((char*)this);
        if (Main_bGameSystemsShouldUpdate) {
            BGSStoryTeller_pInstance->UpdateRunningQuests(0);
            SkyrimVM_Update(GameVM_pInstance, 0.0f);
            sub_1409d8410(GameVM_pInstance, 0.0f);
        }
        SleepManager_RunSleep();
        ((void(__fastcall*)(void*))EmptyFunction_66a80)(g_MainInitializeAfterDataLoad_ptr);
        BSInputDeviceManager_PollInputDevices(((char*)g_Main_ctor_ptr), g_TweenMenuCameraState_Update_float);
        {
            AlignedObj40 obj40;
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            }
            sub_140cdd4d0((char*)&MemoryManager_Instance_cbuffer, obj40.buf);
            bhkWorld_IncRefCount(*ExteriorCellSingleton_pInstance);
            sub_14104e020(*ExteriorCellSingleton_pInstance);
            IOManager_UpdateQueue(pIOManager);
            bhkWorld_StopBatchingAdds(*ExteriorCellSingleton_pInstance, 0);
            bhkWorld_EndDeferredOperation(*ExteriorCellSingleton_pInstance, 1);
            sub_1407d85a0(AnimationObjects_pInstance, 1);
        }
        CombatManager_UpdateMainThread(pCombatManager, 1);
    }

    if (Main_iSceneIsComplex) {
        g_Main_float = fLODFadeOutObjectMultComplex_LOD;
        g_Main_float_2 = fLODFadeOutItemMultComplex_LOD;
        g_Main_float_3 = fLODFadeOutActorMultComplex_LOD;
    } else if (TES_GetWorldSpace((char*)(*(TES**)&g_tes)) && TESWorldSpace_GetParentWorld(TES_GetWorldSpace((char*)(*(TES**)&g_tes)), 1u)) {
        g_Main_float = fLODFadeOutObjectMultCity_LOD;
        g_Main_float_2 = fLODFadeOutItemMultCity_LOD;
        g_Main_float_3 = fLODFadeOutActorMultCity_LOD;
    } else if (g_pPlayer && ((PlayerCharacter*)g_pPlayer)->parentCell && (((char*)((PlayerCharacter*)g_pPlayer)->parentCell)[0x40] & 1)) {
        g_Main_float = fLODFadeOutObjectMultInterior_LOD;
        g_Main_float_2 = fLODFadeOutItemMultInterior_LOD;
        g_Main_float_3 = fLODFadeOutActorMultInterior_LOD;
    } else {
        g_Main_float = 1.0f;
        g_Main_float_2 = 1.0f;
        g_Main_float_3 = 1.0f;
    }

    if (advanceTime) {
        ScreenSplatter_Update(g_ScreenSplatter_Init_pScreenSplatter);
    }
    ProcessLists_UpdateInterfaceTempEffects(ProcessLists_pInstance, appTimer_2);

    if (Main_bInMenuMode) {
        GarbageCollector_Update(g_pGarbageCollector);
        ProcessDeferredReleaseQueue();
    }

    if (BSShaderManager_bShowCompilingShadersMessage) {
        BSShaderManager_bShowCompilingShadersMessage = 0;
        SendHUDMessage_ShowHUDMessage("Hitched from shader compile", nullptr, true);
    }

    if (!Main_bInMenuMode && !this->freezeTime) {
        TESWorldSpace* worldSpaceRef = (TESWorldSpace*)*(char**)&((TES*)(*(TES**)&g_tes))->worldSpace;
        if (worldSpaceRef) {
            TESObjectCELL* skyCellRef = worldSpaceRef->GetSkyCell();
            if (skyCellRef) {
                skyCellRef->CheckSkyCellActorsProcessLevel();
            }
        }
        ProcessLists_ChangeProcessLevelTempList(ProcessLists_pInstance);
        ProcessLists_UpdateFollowerTempList(ProcessLists_pInstance);
        ProcessLists_ProcessInitPackageLocationsQueue_7d7b0(ProcessLists_pInstance);
        Actor_PruneInvalidHandles(ProcessLists_pInstance);
        ProcessLists_ProcessInitPackageLocationsQueue_7e050(ProcessLists_pInstance);
    }

    Main_OnIdle_MemoryCleanup((char*)this);

    if (!Main_bInMenuMode && !this->freezeTime) {
        float* playerPos = (float*)sub_14075dd90(((PlayerCharacter*)g_pPlayer));
        TES_UpdateCurrentGridCell(((TES*)g_tes), playerPos, 1);
    }

    BSThreadStagesManager_SetThreadStage(1);
    BSThreadStagesManager_SetThreadStage(2);
    BSThreadStagesManager_SetThreadStage(3);
    sub_1401ff5e0(BGSDecalManager_pInstance);
    BSThreadStagesManager_SetThreadStage(4);

    _mm_storeu_ps((float*)((Struct_140658870_camera*)Main_spWorldRoot->camera)->port, _mm_loadu_ps((const float*)g_Main_vector));
    ((Struct_140658870_ret*)(GetGlobal_37410()))->unk28 = (char*)Main_spWorldRoot;
    Main_UpdateFOV(PlayerCamera_pInstance->worldFOV);

    if (sub_14060e990(1)) {
        BSThreadStagesManager_WaitOnThreadStage(nullptr, (char*)1);
    }

    if ((!Main_bInMenuMode || g_Main_OnIdle_flag) && !((Main*)appMain)->freezeTime) {
        sub_140784e70(ProcessLists_pInstance, appTimer_2);
        sub_1407f8400(Projectile_Manager_pInstance);
        ((TES*)g_tes)->UpdateTempNodes();
    }

    {
        TagScope_140658870 tagScope1(0x20);
        NiCamera* cameraNode = (NiCamera*)(*(char**)&Main_spWorldRoot->camera);
        TES_ResetAllMultiBoundNodes(((TES*)g_tes), *((char**)g_pBSCullingProcess), (char*)1, true);
        ShadowSceneNode_UpdateOcclusionPlaneVisibility((char*)g_pMainShadowSceneNode, cameraNode);
        ((Struct_140658870_g_pBSCullingProcess*)(*((char**)g_pBSCullingProcess)))->camera = (char*)cameraNode;
        NiCullingProcess_SetFrustum(*((char**)g_pBSCullingProcess), &cameraNode->viewFrustum);
        ((Struct_140658870_DAT_143436048*)g_pVirtualReleaseObj)->camera = (char*)cameraNode;
        NiCullingProcess_SetFrustum(g_pVirtualReleaseObj, &cameraNode->viewFrustum);
        BSCompoundFrustum_bAllocateFromCache = 1;
        ((TES*)g_tes)->UpdateMultiBoundVisibility((BSGeometryListCullingProcess*)*((char**)g_pBSCullingProcess));
        BSCompoundFrustum_bAllocateFromCache = 0;
    }

    CheckWithinMultiBoundTask_DoAttachments();
    BSPlatform_BSBethesdaPlatform_Update(g_pBSPlatform_BSBethesdaPlatform);

    if (g_Main_OnIdle_flag_2) {
        EmptyFunction_83e40();
        void*** platformSvc = BSStreamSystemUtility_QInstance();
        if (((unsigned char (*)(void***))(*(const PlatformService_vtbl**)platformSvc)->Slot_04)(platformSvc)) {  // class: GUESS (confidence: low) (placeholder: class not known)
            EmptyFunction_83e30();
            MainMenu_OpenMainMenu(1);
            ((UI*)UI_pInstance)->menuSystemVisible = true;
            if (bResetGameAfterStreamingInstall_StreamInstall) {
                Main_PerformGameReset(appMain);
            }
            QueueArchiveRegistrationTask(sResourceArchiveList2_Archive, 0, 0, 0);
            sub_140ecf760();
            ReleaseGlobalObjectArray();
            if (sIntroSequence_General && *sIntroSequence_General) {
                MoviePlayer_StartSequence(pMoviePlayer, sIntroSequence_General, 0, 0xFFFFFFFF);
            }
        }
    }

    if (!sub_14060e990(0)) {
        UI_ProcessMessages(UI_pInstance);
    }

    Console_ExecuteQueuedCommand();
    this->Swap();

    if (advanceTime) {
        ((void(__fastcall*)(char*))Main_OnIdle_UpdateTimer)(appMain);
    }

    JobListManager_WaitForJobCompletion();

    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    ScrapHeap_SetKeepPages((char*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr));

    if (!advanceTime) {
        UI_AdvanceMenus(UI_pInstance);
        Console_ProcessConsoleCommandQueue(GetConsoleCommandQueue());
    }

    if (PlayerCharacter_TestDragonRideTargetLocked((char*)(*(PlayerCharacter**)&g_pPlayer))) {
        (*(PlayerCharacter**)&g_pPlayer)->ServePrisonTime();
    }

    if (!advanceTime) {
        BSMusicManager_Update(((void*)g_pBSMusicManager));
        fUnkSoundUpdate();
        sub_14055a0d0();
        {
            TagScope_140658870 tagScope2(0x4E);
            if (!this->freezeTime) {
                BSPathManager_Update((Struct_1411f2e50*)BSPathManager_GetSingleton(), 0);
            }
        }
        SkyrimVM_DispatchPostRenderCalls(GameVM_pInstance, 0.0f);
        {
            AlignedObj00 obj00;
            Script_RunDelayedScriptActionsOnReferences();
            sub_140667100(TaskQueueInterface_pInstance);
            sub_140667270(TaskQueueInterface_pInstance);
            SemaphoreHolder_Release(TaskQueueInterface_pInstance);
        }
        if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->raceSexMenu)) {
            BSFaceGenNiNode* faceNode = (BSFaceGenNiNode*)((*(PlayerCharacter**)&g_pPlayer)->GetFaceNodeSkinned());
            faceNode->UpdateAllChildrenMorphData(1);
        }
    }

    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    ScrapHeap_ClearKeepPages((char*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr));
    Script_ClearOptimizations();
    ScriptLocals_ClearOptimizations();
    EmptyFunction_82490();
    sub_14154af70(BSLightingShader_pInstance);
    return 0;
}

// sub_140659ea0  name: Main::OnIdle_UpdatePlayer  // src: LE_MAP (order: between 140659d10 and 14065b6c0, callees or strings agree)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140659ea0: updates player cell/position state, weather, and sky on cell transition or fast-travel
void Main::OnIdle_UpdatePlayer() {
    SKD_FN(140659ea0);
    Main* const self_ = this;
    PlayerCamera* camera = PlayerCamera_pInstance;  // src: GUESS (medium) camera global
    PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;
    if ((void*)camera->currentState == (void*)camera->cameraStates[3]) {
        if (player->Get3D2()) {
            ((PlayerCharacter*)g_pPlayer)->UpdateFreeCamera(appTimer_2, self_->freezeTime);
        }
    } else if ((Main_bInMenuMode)) {
        player->ReleaseHeldObjects();
    } else {
        if (player->Get3D2()) {
            char* p = g_pPlayer;
            float f = appTimer_2;
            char* vtbl = *(char**)p;
            float r = VATS_GetPlayerUpdateMult(VATS_pInstance);
            ((void (*)(char*, float))((const Actor_vtbl*)vtbl)->Update)(p, r * f);
        }
        PlayerCharacter* p = (PlayerCharacter*)g_pPlayer;
        TESObjectCELL* cell = (TESObjectCELL*)p->parentCell;  // src: GUESS (high) parentCell at 0x60
        float pos[3];  // src: GUESS (medium) player position copied from 0x54..0x5C
        pos[0] = p->data.location.x;
        pos[1] = p->data.location.y;
        pos[2] = p->data.location.z;
        if (cell && (*(u8*)&cell->cellFlags & 1) == 0) {
            if (!cell->IsPointInCellExterior(pos)) {
                TESWorldSpace* zone = (TESWorldSpace*)((*(u8*)&cell->cellFlags & 1) ? nullptr : (void*)cell->worldSpace);
                TESObjectCELL* found = (TESObjectCELL*)TESDataHandler_GetCellFromWorldCoord(g_pTESDataHandler, pos[0], pos[1], zone, 1);  // src: GUESS (medium) found ref from lookup
                if (found) {
                    u8 refType = found->cellState;  // src: GUESS (low) type byte at 0x44
                    if (refType != 4 && refType != 7) {
                        RefPtrGuard ref;
                        Actor* occupantActor = (Actor*)g_pPlayer;
                        if (((occupantActor->boolFlags >> 1) & 1) == 0) {
                            BaseExtraList* lockedBase = (BaseExtraList*)(&occupantActor->extraList);  // src: GUESS (medium) embedded base at 0x70
                            bool ok;  // src: GUESS (medium) result of locked check
                            {
                                ReadLockGuard guard((unsigned*)&((ExtraDataList*)lockedBase)->_lock);
                                ok = BaseExtraList_HasExtra((char*)lockedBase, 0xA9u);
                            }
                            if (ok && !((PlayerCharacter*)g_pPlayer)->GetMount(&ref.p)) {
                                Actor_Dismount(g_pPlayer, 2);
                            }
                        }
                        sub_14075e170();
                        if (!Actor_IsOnFlyingMount(g_pPlayer, nullptr)) {
                            TES_UpdateCurrentGridCell((TES*)g_tes, pos, 1);
                            TES* sky = (TES*)g_tes;  // src: GUESS (medium) sky object
                            if ((u8)sky->runningCellTests != 0 || (u8)sky->runningCellTests2 != 0) {
                                TES_ShowLoadingMenu(0, nullptr, 0, 1);
                            }
                        }
                    }
                    _InterlockedIncrement(&g_MenuModeChangeListener_ProcessEvent_int);
                    found->AddReference((TESObjectREFR*)g_pPlayer, 0);
                    _InterlockedDecrement(&g_MenuModeChangeListener_ProcessEvent_int);
                }
            }
        }
    }
    if ((Main_bInMenuMode)) {
        char* p = g_pAnimationFileManagerSingleton;
        if (p) {
            sub_140be8460(p);
        }
    }
}

// sub_14065b1f0  name: Main::UpdateNonRenderSafeAITasks  // src: LE_MAP (?UpdateNonRenderSafeAITasks@Main@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Init routine: sync-init guard on DAT_1431dfd68, subsystem init calls, then tail-calls sub_140776a80.
void Main::UpdateNonRenderSafeAITasks() {
    SKD_FN(14065b1f0);
    WaitAndReleaseEventRef(TaskQueueInterface_pInstance);
    TaskQueueInterface_RunQueuedTasks(TaskQueueInterface_pInstance);
    // TLS block lookup used by the sync-init guard
    Struct_14065b1f0_tls* tls = (Struct_14065b1f0_tls*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    if (Papyrus_Actor_SetRelationshipRank_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&Papyrus_Actor_SetRelationshipRank_guard);
        if (Papyrus_Actor_SetRelationshipRank_guard == -1) {
            BGSStoryEventManager_ctor_32f90(g_BGSStoryEventManager);
            crt_atexit(AtExit_BGSStoryEventManager);
            crt_Init_thread_footer(&Papyrus_Actor_SetRelationshipRank_guard);
        }
    }
    BGSStoryEventManager_ProcessEvents(g_BGSStoryEventManager);
    sub_1407e3880((char*)Explosion_Manager_pInstance);
    BGSSynchronizedAnimationManager_RemoveExpiredInstances(BGSSynchronizedAnimationManager_pInstance);
    ActorKnowledge_UpdateQueuedDetectionListeners();
    TESObjectCELL_PerformQueuedChildAttaches();
    BGSGrassManager_ProcessAttachQueue(BGSGrassManager_pInstance);
    BSPortalGraph* portalGraph = (g_pMainShadowSceneNode)->portalGraph;
    if (portalGraph)
        portalGraph->ProcessQueue();
    VerletCloth_Simulate(g_ActorProcessManager_ctor_ptr, appTimer_2);
    g_Main_UpdateNonRenderSafeAITasks_float = fCellAppTime;
    sub_140667070(TaskQueueInterface_pInstance);
    // true when the debug flag is set or ctx[0x16] is nonzero
    bool flag = ((Main_bInMenuMode) != 0) || (this->freezeTime != 0);  // src: GUESS (medium)
    CombatManager_UpdateMainThread((char*)(*(void**)&pCombatManager), flag);
    sub_140776a80(g_pPlayer);
}

// sub_14065c310  name: Main::SetActive  // src: COMMONLIB (CommonLibSSE-po3)
// Flag-driven sync/timer helper: resolves flag, runs sub_140ce36b0 timing path or teardown path, stores flag at this+0x13.
long long Main::SetActive(unsigned char activeFlag /* src: GUESS (medium) */) {
    SKD_FN(14065c310);
    unsigned char flag = activeFlag;  // src: GUESS (medium)
    if (bAlwaysActive_General)
        flag = 1;
    BSInputDeviceManager* sceneHandle = (BSInputDeviceManager*)(*(void**)&g_Main_ctor_ptr);  // src: GUESS (medium)
    if (sceneHandle)
        sceneHandle->Deactivate();
    Rumble_DisableRumble();
    if (flag) {
        BSTimer_Enable(g_appTimer);
        long long now = ((long long (*)(void*))BSTimer_GetHighPrecisionTime)(g_appTimer);  // src: GUESS (low)
        double elapsedSeconds = (double)(now - g_Main_qword) / (double)g_fTimerTicksPerMs;  // src: GUESS (low)
        FrameTimer_Update(g_appTimer, (unsigned int)(long long)elapsedSeconds);
        if (PlayerControls_pInstance)
            PlayerControls_ForceReleaseHeldStateHandlers((char*)(*(void**)&PlayerControls_pInstance));
    } else {
        if (PlayerControls_pInstance)
            PlayerControls_SetupHeldStatesForForceRelease(((void*)PlayerControls_pInstance));
        BSTimer_Disable(g_appTimer);
    }
    long long ret = sub_14057f8c0(flag);  // src: GUESS (low)
    *(char*)&this->gameActive = flag;  // stores the active flag at offset 0x13 (Main::gameActive)
    return ret;  // src: GUESS (low)
}

// sub_14065c910  name: Main::IsRoomVisible  // src: COMMONLIB (CommonLibSSE-po3)
char Main::IsRoomVisible(char* apRoom /* name src: FO4_PDB */) {
    SKD_FN(14065c910);
    if (!apRoom) return 1;
    // type check against two expected vtable-reported kinds
    char* targetKind = (char*)((NiObject*)apRoom)->GetRTTI();  // src: GUESS (medium)
    if (targetKind != BSMultiBoundRoom_ms_RTTI) {
        targetKind = (char*)((NiObject*)apRoom)->GetRTTI();
        if (targetKind != BSPortalSharedNode_ms_RTTI) return 1;
    }
    Struct_14065c910_gameData* gameData = (Struct_14065c910_gameData*)*(char**)(*(void**)&g_pBSCullingProcess);  // src: GUESS (low)
    BSPortalGraphEntry* visibilityMgr = (BSPortalGraphEntry*)gameData->portalGraphEntry;  // src: GUESS (low)
    if (!visibilityMgr) return 1;
    Struct_14065c910* lookupHit = (Struct_14065c910*)visibilityMgr->GetVisibilityFromMap((NiNode*)apRoom);  // src: GUESS (low)
    char hitResult = lookupHit != 0;  // src: GUESS (medium)
    if (lookupHit) return hitResult;
    targetKind = (char*)((NiObject*)apRoom)->GetRTTI();
    if (targetKind != BSPortalSharedNode_ms_RTTI) return hitResult;
    // second pass: check the two linked room entries
    Struct_14065c910_roomData* roomData = (Struct_14065c910_roomData*)((Struct_14065c910_apRoom*)apRoom)->portal;  // src: GUESS (low)
    Struct_14065c910* roomHit1 = (Struct_14065c910*)visibilityMgr->GetVisibilityFromMap((NiNode*)roomData->unk118);  // src: GUESS (low)
    if (roomHit1) return 1;
    roomData = (Struct_14065c910_roomData*)((Struct_14065c910_apRoom*)apRoom)->portal;
    long long roomHit2 = visibilityMgr->GetVisibilityFromMap((NiNode*)roomData->unk120);  // src: GUESS (low)
    if (roomHit2) return 1;
    return roomHit2;
}

// sub_140661e20  name: Main::~Main  // src: COMMONLIB (vtable slot 0x0: ~Main() override)
// sub_140661e20: call sub_140652600(obj); if (flags & 1) release obj with size 0x270; return obj.
Main* Main::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140661e20);
    Main_dtor_52600(this);
    if ((deleteFlags & 1) != 0) {
        operator_delete_sized(this, 0x270u);
    }
    return this;
}

// sub_140659e50  name: Main::OnIdle_UpdateProcessLists  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Main::OnIdle_UpdateProcessLists: the job "Process lists" jumps to it; updates the process lists, or only the player's target while the game is frozen)
// sub_140659e50: if global flag set or obj+0x16 nonzero, forward to sub_140776fc0; else call sub_14077b470 and tail-call sub_14075d540.
long long Main::OnIdle_UpdateProcessLists(void* unused__p) {
    SKD_FN(140659e50);
    Opaque_140659e50_unused* unused /* src: GUESS (medium) */ = (Opaque_140659e50_unused*)unused__p;
    // freezeTime (0x16) gates forwarding to sub_140776fc0
    if ((Main_bInMenuMode) || this->freezeTime)
        return ((PlayerCharacter*)g_pPlayer)->UpdateAutoAimActor(0.0f, 0);
    ((ProcessLists*)ProcessLists_pInstance)->UpdateProcessLists();
    return PlayerCharacter_UpdateHighSpeedLoadingFlag(g_pPlayer);
}

// sub_140659a50  name: Main::OnIdle_UpdatePathingAndNavMesh  // src: FO4_PDB (?OnIdle_UpdatePathingAndNavMesh@Main@@QEAAXPEAVJobList@BSJobs@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 8.6)
// sub_140659a50: with the thread alloc tag (TLS +0x768) set to 0x4E, unless a1[0x16] is set calls
// sub_1411f3950(sub_1404d45c0(), a2); restores the previous tag.
void Main::OnIdle_UpdatePathingAndNavMesh(void* arg__p) {
    SKD_FN(140659a50);
    Opaque_140659a50_arg* arg /* src: GUESS (low) */ = (Opaque_140659a50_arg*)arg__p;
    unsigned old = tls_memContext;  // src: GUESS (high) (saved tag, restored at end)
    tls_memContext = 0x4E;
    // freezeTime (+0x16) gates the dispatch; when clear, dispatch the call
    if (!this->freezeTime)
        ((void (*)(void* a1, void* a2))BSPathManager_Update)(((Struct_140650a90 * (*)()) BSPathManager_GetSingleton)(), arg);
    tls_memContext = old;
}

// sub_14065c0f0  name: Main::InitSky  // src: FO4_PDB (order: between 14065c000 and 14065c310; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 528, here 525)
// TLS tag scope (+0x768 = 0x5D) around refcounted-temp ref/unref sequence; returns saved tag.
// static
unsigned Main::InitSky() {
    SKD_FN(14065c0f0);
    TagScope_14065c0f0 scope(&tls_memContext, 0x5D);  // src: GUESS (high) (RAII tag restore)

    (*(Sky**)&Main_pSky)->Initialize((Opaque_140411970_rootOverride__p*)Main_spSkyRoot, (NiFogProperty*)Main_spFog);
    {
        NiBillboardNode* sunField = (NiBillboardNode*)*(void**)&((Sun*)((*(Sky**)&Main_pSky)->sun))->sunGlareNode;  // src: GUESS (low)
        Main_spWeatherRoot->AttachChild(sunField, 1);
    }

    unsigned flags;  // src: GUESS (low) (bit set of which temp refs were taken)
    void* noSunRef = 0;  // src: GUESS (low) (null ref used on the no-Sun path)
    long* sunLight = 0;  // src: GUESS (medium) (sun->light with a ref held)
    Sun* sun = (*(Sky**)&Main_pSky)->sun;  // src: GUESS (medium) (scene sun object)
    if (sun) {
        long* light = (long*)sun->light;  // src: GUESS (medium) (sun->light, +0x38)
        if (light)
            _InterlockedIncrement((volatile long*)light + 2);
        sunLight = light;
        flags = 1;
    } else {
        noSunRef = 0;
        flags = 2;
    }
    // retail +0x99..+0xb3: with a Sun, rdx = sun->light (+0x38, may be null) goes to the call as it is;
    // only the no-Sun path (+0xb5) passes 0
    g_pMainShadowSceneNode->SetSunLight((char*)(sun ? (void*)sunLight : noSunRef));
    if (flags & 2) {
        flags &= ~2u;
        if (noSunRef)
            release_ref((long*)noSunRef + 2, noSunRef);
    }
    if (flags & 1) {
        flags &= ~1u;
        if (sunLight)
            release_ref(sunLight + 2, sunLight);
    }

    long* cloudLight = 0;  // src: GUESS (medium) (sun->cloudLight with a ref held)
    void* noCloudRef = 0;  // src: GUESS (low) (null ref used on the no-Sun path)
    unsigned flags2;  // src: GUESS (low) (flags with cloud-light bits)
    sun = (*(Sky**)&Main_pSky)->sun;
    if (sun) {
        long* cloudTmp = (long*)sun->cloudLight;  // src: GUESS (medium) (sun->cloudLight, +0x40)
        if (cloudTmp)
            _InterlockedIncrement((volatile long*)cloudTmp + 2);
        cloudLight = cloudTmp;
        flags2 = flags | 4;
    } else {
        noCloudRef = 0;
        flags2 = flags | 8;
    }
    g_pMainShadowSceneNode->SetCloudLight((__int64)(sun ? (void*)cloudLight : noCloudRef));  // +0x142: rdx = sun->cloudLight (+0x40)
    if (flags2 & 8) {
        flags2 &= ~8u;
        if (noCloudRef)
            release_ref((long*)noCloudRef + 2, noCloudRef);
    }
    if ((flags2 & 4) && cloudLight)
        release_ref(cloudLight + 2, cloudLight);

    Opaque_14065c0f0_updateOutA* updateOutA = 0;  // src: GUESS (low) (out-param for NiAVObject::Update)
    ((void (*)(NiAVObject* self /* src: GUESS (high) */, NiUpdateData* arg /* src: GUESS (high) */))NiAVObject_Update)((NiAVObject*)Main_spSkyRoot, (NiUpdateData*)&updateOutA);
    Opaque_14065c0f0_updateOutB* updateOutB = 0;  // src: GUESS (low) (out-param for NiAVObject::Update)
    ((void (*)(NiAVObject* self /* src: GUESS (high) */, NiUpdateData* arg /* src: GUESS (high) */))NiAVObject_Update)(Main_spWeatherRoot, (NiUpdateData*)&updateOutB);

    return scope.old;
}

// sub_14065c3e0  name: Main::PumpMessages  // src: GUESS (confidence: medium) (PeekMessageA/TranslateMessage/DispatchMessageA loop in Main dir)
// static
int Main::PumpMessages() {
    SKD_FN(14065c3e0);
    MSG msg;
    memset(&msg, 0, sizeof(msg));
    BOOL result = PeekMessageA(&msg, nullptr, 0, 0, 1u);
    while (result) {
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
        result = PeekMessageA(&msg, nullptr, 0, 0, 1u);
    }
    return result;
}
