// BGSSaveLoadManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadManager.h
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSSaveDataSystemUtilityFile.h"
#include "types/BSStringPool__Entry.h"
#include "types/BGSSaveLoadManagerEntry.h"
#include "types/MemoryManager.h"
#include "types/BSThread.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/bgs__saveload__SaveOperationRequest.h"
#include "types/PlayerCharacter.h"
#include "types/BGSSaveLoadManager.h"
#include <string.h>
#include "types/Actor.h"
#include "types/PlayerCamera.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "types/BSSystemEvent.h"
#include "types/BGSSaveLoadGame.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "types/Struct_1411f2e50.h"
#include "types/Struct_140650a90.h"
#include "types/Struct_140372ec0.h"
#include "types/BGSTerrainManager.h"
#include "types/BGSZoneTargetListener.h"
#include "types/BGSLocation.h"
#include "types/TESTrapListener.h"
#include "types/BGSStoryTeller.h"
#include "types/BSSceneGraph.h"
#include "types/TES.h"
#include "types/SceneGraph.h"
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140621be0_a0: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140621be0_a0 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
}

namespace {
// Struct_VATS_pInstance: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_pInstance {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
};
}

namespace {
// Struct_140626ab0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140626ab0_entries {
    unsigned char _pad_0[0x18];
    unsigned char nameMap[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140626ab0_entries) == 0x20, "Struct_140626ab0_entries layout");
}

namespace {
}

namespace {
// Struct_1406227f0_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406227f0_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    unsigned int vatsMode;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1406227f0_DAT_1431a5720) == 0x24, "Struct_1406227f0_DAT_1431a5720 layout");
}

namespace {
// Struct_1406227f0_entryMap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406227f0_entryMap {
    unsigned char _pad_0[0x18];
    unsigned char saveNameMap[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char quickSaveName[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406227f0_entryMap) == 0x48, "Struct_1406227f0_entryMap layout");
}

namespace {
// Struct_140626ab0_record: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140626ab0_record {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_140626ab0_record) == 0x18, "Struct_140626ab0_record layout");
}

namespace {
}

namespace {
}

namespace {
}

namespace {
// Struct_1406227f0_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406227f0_req {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x118];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long name;          // 120  src: GUESS (low)
    unsigned int nameLength;                // 128  src: GUESS (low)
    unsigned char _pad_12C[0x4];
    unsigned char saveDataRequest[0x10];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long requestTail;          // 140  src: GUESS (low)
    void* takenObj;                       // 148  src: GUESS (low)
};
static_assert(sizeof(Struct_1406227f0_req) == 0x150, "Struct_1406227f0_req layout");
}
struct TESDataHandler;

// Opaque_140622f30_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140622f30_reserved;

namespace {
struct Struct_1406227f0_entry;
struct Struct_140624840_entry;
}

// Opaque_140624840_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140624840_rng;

namespace {
// Struct_1406227f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406227f0_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char saveName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1406227f0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406227f0_entry) == 0x18, "Struct_1406227f0_entry layout");
}

namespace {
// Struct_140624840_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140624840_entry {
    unsigned char _pad_0[0x10];
    Struct_140624840_entry* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140624840_entry) == 0x18, "Struct_140624840_entry layout");
}

namespace {
// Struct_140624b40_lastEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140624b40_lastEntry {
    void* saveFileName;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140624b40_lastEntry) == 0x8, "Struct_140624b40_lastEntry layout");
}

namespace {
}

namespace {
// Struct_1406227f0_saveEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406227f0_saveEntry {
    void* unk00;  // 00
    unsigned char _pad_8[0xBBC];
    int saveResult;                         // BC4  src: GUESS (low)
    unsigned short compression;              // BC8  src: GUESS (medium)
    unsigned char _pad_BCA[0x6];
};
static_assert(sizeof(Struct_1406227f0_saveEntry) == 0xBD0, "Struct_1406227f0_saveEntry layout");
}

namespace {
// Struct_140626ab0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140626ab0_self {
    unsigned char _pad_0[0x6C];
    int mapCapacity;                          // 6C  src: GUESS (medium)
    int mapFreeCount;                          // 70  src: GUESS (low)
    int mapLastFreeIndex;                          // 74  src: GUESS (low)
    unsigned char _pad_78[0x10];
    void* records;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x30];
    unsigned char characterId[0x8];           // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int packed;                          // C8  src: GUESS (low)
    unsigned char isCharacterFlagged;                // CC  src: GUESS (low)
    unsigned char _pad_CD[0xB];
    void* entries;  // D8  src: GUESS (low)
    unsigned char _pad_E0[0x8];
    unsigned int entryCount;  // E8  src: GUESS (low)
    unsigned char _pad_EC[0x34];
    unsigned char simulatedMode;  // 120  src: GUESS (low) (field of BGSSaveLoadManager)
    unsigned char _pad_121[0x21B];
    unsigned char busyFlag[0x4];  // 33C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140626ab0_self) == 0x340, "Struct_140626ab0_self layout");
}
namespace {
struct EventSource;
}
extern "C" void BSTEventSource_AddEventSink(EventSource* self, void* sink);  // 1401b5440
extern "C" void BSScaleformTranslator_TranslateString(void* self, const char* name, void* outStr);  // 140629c20
extern "C" void BSTEventSource_BSSaveDataEvent_RegisterSink(char* self, void* item);  // 14062f900
extern "C" void* sub_140967650(void* a1);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" BSThread* BSThread_ctor(void* p);  // 140ce3fa0
extern "C" bool BSThread_Initialize(char* self, int stackSize);  // 140ce40a0
extern "C" void BSThread_SetPriority(char* a, int priority);  // 140ce4260
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" BSWin32SaveDataSystemUtility* BSWin32SaveDataSystemUtility_GetSingleton(void);  // 14159a8d0
extern "C" char vtbl_14190ac28[];
extern "C" char vtbl_14190ac40[];
extern "C" char vtbl_14190acc8[];
extern "C" char vtbl_14190ad08[];
extern "C" char vtbl_14190ad28[];
extern "C" char vtbl_14190ad40[];
extern "C" char vtbl_14190ad58[];
extern "C" char DAT_1420b55a0[];
extern "C" char DAT_1420b55a4[];
extern "C" char DAT_14322fe90[];
extern "C" char DAT_14322fea0[];
extern "C" char DAT_14322feb0[];
extern "C" char DAT_14322fec0[];
extern "C" char DAT_14322fed0[];
extern "C" char DAT_14322fee0[];
extern "C" char DAT_14322fef0[];
extern "C" char DAT_14322ff00[];
extern "C" char DAT_14322ff10[];
extern "C" char DAT_14322ff20[];
extern "C" char DAT_14322ff30[];
extern "C" char DAT_14322ff40[];
extern "C" char DAT_14322ff50[];
extern "C" char DAT_14322ff60[];
extern "C" char DAT_14322ff70[];
extern "C" char DAT_14322ff80[];
extern "C" char DAT_14322ff90[];
extern "C" char DAT_14322ffa0[];
extern "C" char DAT_14322ffb0[];
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void BGSDynamicPersistenceManager_DemoteQueuedActors(unsigned long long self);  // 140204dd0
extern "C" void* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(char* s, int* key);  // 1405503f0
extern "C" void sub_140619400(void* self, void* stream);
extern "C" int BGSSaveLoadHeader_SaveHeader(void* a1);  // 14061e9e0
extern "C" void BGSSaveLoadManager_VerifySaveHeaderAndLoad(void* saveStream, void* loadBuffer);  // 14061f310
extern "C" void BGSSaveLoadHistory_Rewind(void* self, unsigned int idx);  // 14061fd90
extern "C" void BGSSaveLoadManager_Thread_RequestTask(void* self, void* a2);  // 14062a160
extern "C" char BSTHashMap_uint_BSFixedString_Insert(char* a1, unsigned* a2, void** a3, ...);  // 14062b200
extern "C" bgs__saveload__SaveOperationRequest* bgs_saveload_SaveOperationRequest_dtor(void* self, char a2);  // 14062e240
extern "C" int BSTEventSource_BGSSaveLoadManagerEvent_Notify(BGSSaveLoadManager* self, short* context);  // 14062f290
extern "C" void* BGSSaveLoadRequest_ctor(void* self, int flags, int id);  // 140632b30
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void** self);  // 140637850
extern "C" void Actor_FadeIn(char* a);  // 140691a10
extern "C" void sub_1408fc100(char* a, char* b);
extern "C" void* BGSSaveLoadManager_ShowSaveHUDMessage();  // 140935aa0
extern "C" void sub_14098cad0(char* a);
extern "C" void sub_14098cae0(char* a);
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" long long SkyrimVM_StartSaveLoad(char* self);  // 1409e19e0
extern "C" unsigned int SkyrimVM_EndSaveLoad(void* self);  // 1409e1ac0
extern "C" bool ReturnTrue_66a40(...);  // 140a66a40
extern "C" void EmptyFunction_66a90(...);  // 140a66a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(long long* dst, long long* src);  // 140eb1090
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" bool BSFixedString_NotEqual(const char** self, const char* other);  // 140eb12c0
extern "C" void IOManager_Pause(char* self);  // 140fc7090
extern "C" void IOManager_Resume(char* self);  // 140fc70d0
extern "C" bool sub_141169700(char* self);
extern "C" void BSPathManager_Pause(void* objRef);  // 1411f3a00
extern "C" bool BSPathManager_Resume(char** objHandle);  // 1411f3b30
extern "C" bool BSSaveDataSystemUtility_GetCanSave(void*** a);  // 14159ab20
extern "C" char* BSSaveDataRequest_Ctor(char* a, char* b, char* c, char* d);  // 14159b3b0
extern "C" void BSSaveDataRequest_SetField8(char* a, unsigned int b);  // 14159b420
extern "C" void BGSSaveGameBuffer_CompressAndWriteBlock(void* a1);  // 14159b530
extern "C" void operator_delete_sized(...);  // 1415a743c
extern "C" void* vtbl_14190abf8[];
extern "C" const char* DAT_1420ac470;
extern "C" unsigned int DAT_1420b5530;
extern "C" unsigned short DAT_1420b5590;
extern "C" unsigned char DAT_1420b6178;
extern "C" unsigned long long DAT_14219e5b8;
extern "C" char* DAT_14219e5c0;
extern "C" char* DAT_1421a36e0;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char* DAT_1431a5720;
extern "C" char* DAT_1431df410;
extern "C" char* DAT_1432113e8;
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" unsigned char DAT_143223e6c;
extern "C" char* DAT_143230018;
extern "C" int DAT_143230774;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_14331f570;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct SaveStreamBuf {
    void* p0;
    uint64_t f8;
    uint64_t f10;
    uint32_t f18;
    uint32_t f1c;
    uint64_t f20;
};

struct SaveOpDesc {
    __m128i lo;
    uint64_t hi;
};

struct GuardDummy {
    ~GuardDummy() {}
};
}
extern "C" void BSSaveDataRequest_SetIgnoreMissingContent(__int64 obj, bool flag);  // 14159b440
extern "C" char DAT_1420b5500;
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
};
}
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char TESDataHandler_CheckModsLoaded(void* self, char checkFlag);  // 1401bfa00
extern "C" const char* TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR* self);  // 1402f3e00
extern "C" BOOL BGSSaveLoadHeader_GetFileCreationDate(LPFILETIME lpFileTime);  // 14061f430
extern "C" void BSTScatterTable_InsertOrAssign_2b390(void* a1, void* a2, void* a3, void* a4);  // 14062b390
extern "C" long long TranslatePlayerIDToPlayerNameSuffix(const char** a1);  // 14062e960
extern "C" unsigned char SaveCharacterID_NotEqual(char* a, char* b);  // 140632c20
extern "C" char* SaveCharacterID_Assign(char* a, char* b);  // 140632cb0
extern "C" uint16_t Actor_GetLevel(char* a);  // 1406797a0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" char* crt_strchr_a97e0(const char* str, int c);  // 1415a97e0
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" const char* DAT_1420ae4b0;
extern "C" char DAT_141b58020[];
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned char SaveCharacterID_Equal(char* a, char* b);  // 140632c40
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, unsigned want);  // 14019ebc0
extern "C" __declspec(thread) int tls_memContext;
extern "C" unsigned char sub_14062ea10(char* self, unsigned long long* key, char* out);
extern "C" void BGSSaveLoadManager_GenerateCharacterID(void* p);  // 140624840
namespace {
struct Slot12 {
    char* v;
    ~Slot12() { BSFixedString_Release((clib::BSFixedString*)&v); }
};
}
extern "C" void BGSSaveLoadManager_ClearSaveEntries(void* a, void* b);  // 140623930
extern "C" void BSTHashMap_dtor_2bf20(void* a);  // 14062bf20
extern "C" void EmptyFunction_2f270();  // 14062f270
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {
// Struct_140622290_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140622290_obj {
    unsigned char _pad_0[0x254];
    char hasSaves;  // 254  src: GUESS (medium)
};
static_assert(sizeof(Struct_140622290_obj) == 0x255, "Struct_140622290_obj layout");
}
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" void PostUIMessage(char* p, unsigned a, unsigned b);  // 14116ec00
struct PlayerCharacter;
namespace {
// Struct_140623310_flagEntry_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140623310_flagEntry::unk08; class not known)
struct Struct_140623310_flagEntry_unk08 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140623310_flagEntry_unk08) == 0xC, "Struct_140623310_flagEntry_unk08 layout");
}
namespace {
// Struct_140623310_flagEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140623310_flagEntry {
    unsigned int handleBits;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140623310_flagEntry_unk08* handleObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140623310_flagEntry) == 0x10, "Struct_140623310_flagEntry layout");
}
namespace {
// Struct_140623310_gateObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140623310_gateObj {
    unsigned char _pad_0[0x170];
    unsigned int unk170;  // 170
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_140623310_gateObj) == 0x178, "Struct_140623310_gateObj layout");
}
extern "C" bool UI_QPauseMenuDisabled(char* a);  // 1411696e0
extern "C" char DAT_1421a4280[];
// Opaque_140624570_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140624570_b;
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void sub_14062ac20(void*, void*);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
extern "C" char DAT_1417f5d58[];
extern "C" const char* DAT_141b51d18;
// Opaque_140624b10_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140624b10_ctx;
// Opaque_140626d80_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140626d80_target;
namespace {
// Struct_140626d80_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140626d80_holder {
    void* elements;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140626d80_holder) == 0x18, "Struct_140626d80_holder layout");
}
extern "C" char BSTArray_BSFixedString_assign(void* a, void* b);  // 140581c10
using StringArray = clib::BSTArray<clib::BSFixedString>;
struct IOManager;
struct SkyrimVM;
namespace {
struct Table;
}
typedef uint64_t u64;
typedef uint8_t u8;
extern "C" void* DAT_1420b0208;
extern "C" long long DAT_1420d68b0;
extern "C" char* DAT_14219e570;
extern "C" long long DAT_14219e5d0;
extern "C" long long DAT_14219e5e8;
extern "C" char DAT_14219f250[];
extern "C" char DAT_14219f8d8[];
extern "C" int DAT_1421a0590;
extern "C" void* DAT_1421a05a8;
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" TES* DAT_1432303b8;
extern "C" SceneGraph* DAT_143230740;
extern "C" void ModelLoader_ClearUnusedModels(long long param_1, char param_2);  // 140197870
extern "C" void TES_ResumeMasterFileLoads(void* p1);  // 1401a46a0
extern "C" u64 TES_ShowLoadingMenu(char freeze, BGSLocation* arg, u8 arg3, char flag4);  // 1401a6540
extern "C" Table* ScriptEventSourceHolder_ctor(Table* self);  // 1401acfc0
extern "C" void GridCellArray_UpdateDistantLandBlending(char* p);  // 1402275f0
extern "C" unsigned int TESObjectCELL_SkipVisibleDistantFadeForLoadedCells();  // 1402c5d10
extern "C" BGSLocation* TESObjectREFR_GetCurrentLocation(char* self);  // 1402f3b70
extern "C" BGSTerrainManager* TESWorldSpace_GetTerrainManager(TESWorldSpace* p);  // 14030db20
extern "C" char TESQuest_CalcKeepInstance(char* self);  // 1403d04d0
extern "C" BGSZoneTargetListener* TESTrapListener_GetListener_07aa0(char* o);  // 140407aa0
extern "C" void NavMeshObstacleManager_ForceUpdateAllObstacles(void* self);  // 1404ca020
extern "C" void BGSWaterCollisionManager_BGSWaterUpdateI_UpdateCameraInWater();  // 140525200
extern "C" void* BGSStoryTeller_StartUpQuests(void* self);  // 14053bcf0
extern "C" void LoadGameCleanUp();  // 14062eb90
extern "C" void BSTEventSource_Event_SendEvent_2f530(void* src, int* evt);  // 14062f530
extern "C" unsigned long GarbageCollector_ClearAll(long long self, char onlyIfFree);  // 14064eb80
extern "C" void EmptyFunction_6f6b0(char flag);  // 14066f6b0
extern "C" long long ProcessLists_RebuildActorsCloseToPlayer(char* self);  // 14077e220
extern "C" void VATS_ClearCommandList(char* self);  // 140808760
extern "C" long long* BSWin32GamerProfile_GetSingleton();  // 140cfac80
extern "C" void FlushDeferredReleaseQueue(char flag);  // 140eec730
extern "C" long long* ShadowSceneNode_ProcessQueuedLights(long long self, long long camera);  // 14150d410
extern "C" void AtExit_EventSourceHolder();  // 14173f650
namespace {
struct InitGuard {
    int* g;
    __forceinline InitGuard() : g(nullptr) {}
    __forceinline ~InitGuard() {
        if (g) crt_Init_thread_footer(g);
    }
};
}
namespace {
// Struct_140629000_outBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140629000_outBase {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char missingNames[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140629000_outBase) == 0x38, "Struct_140629000_outBase layout");
}
namespace {
struct IAllocatorFunctor;
}
extern "C" const char* sub_140a68c40(char* basePath /* src: GUESS (low) */, const char* fileName /* src: GUESS (low) */);
extern "C" bool sub_140a68cc0(char* basePath /* src: GUESS (low) */, void* entry /* src: GUESS (low) */);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size /* src: GUESS (medium) */, IAllocatorFunctor* alloc /* src: GUESS (medium) */, unsigned cap /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (low) */);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst /* src: GUESS (medium) */, void* const* src /* src: GUESS (medium) */);  // 140eb1040
extern "C" char* sub_14159a3c0(char* name /* src: GUESS (low) */);
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char* DAT_1421a36f8;
namespace {

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct AllocFunctor : IAllocatorFunctor {
    __forceinline AllocFunctor(void* a /* src: GUESS (low) */) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct BSFixedString {
    char* data;

    __forceinline BSFixedString(const char* s /* src: GUESS (medium) */) {
        ((char** (*)(char** out /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */))BSFixedString_ctor_b0f90)(&data, s);
    }
    __forceinline BSFixedString(const BSFixedString& o /* src: GUESS (low) */) {
        BSFixedString_ctor_b1040((void**)&data, (void* const*)&o.data);
    }
    __forceinline ~BSFixedString() {
        ((float (*)(void* p /* src: GUESS (low) */))BSFixedString_Release)(&data);
    }
    __forceinline BSFixedString& operator=(const BSFixedString& o /* src: GUESS (low) */) {
        ((char* (*)(char* lhs /* src: GUESS (low) */, char* rhs /* src: GUESS (low) */))BSFixedString_MoveAssign)((char*)&data, (char*)&o.data);
        return *this;
    }
};

struct StringPair {
    BSFixedString first;
    BSFixedString second;

    __forceinline StringPair(const BSFixedString& a /* src: GUESS (low) */, const BSFixedString& b /* src: GUESS (low) */)
        : first(a), second(b) {}

    static __forceinline void* operator new(size_t, void* p /* src: GUESS (low) */) noexcept {
        return p;
    }
    static __forceinline void operator delete(void*, void*) noexcept {}
};

struct ArrayHeader {
    char* data;
    unsigned cap;
    unsigned pad0C;
    unsigned size;
    unsigned pad14;
};

__forceinline void PushPair(ArrayHeader* arr /* src: GUESS (medium) */, const BSFixedString& a /* src: GUESS (low) */, const BSFixedString& b /* src: GUESS (low) */) {
    unsigned idx;  // src: GUESS (medium)
    {
        AllocFunctor fn(arr);  // src: GUESS (medium)
        idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->cap, 0x10);
    }
    if (idx != 0xFFFFFFFFu) {
        void* dst = arr->data + ((size_t)idx << 4);  // src: GUESS (medium)
        __assume(dst != nullptr);
        new (dst) StringPair(a, b);
    }
}

__forceinline void PushSingle(ArrayHeader* arr /* src: GUESS (medium) */, const char* s /* src: GUESS (medium) */) {
    unsigned idx;  // src: GUESS (medium)
    {
        AllocFunctor fn(arr);  // src: GUESS (medium)
        idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->cap, 0x8);
    }
    if (idx != 0xFFFFFFFFu) {
        char** dst = (char**)(arr->data + ((size_t)idx * 8));  // src: GUESS (medium)
        ((char** (*)(char** out /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */))BSFixedString_ctor_b0f90)(dst, s);
    }
}

}
namespace {
// Struct_14062f290_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062f290_self {
    unsigned char _pad_0[0x8];
    unsigned int sinkCapacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int sinkCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062f290_self) == 0x14, "Struct_14062f290_self layout");
}
// Opaque_14062f290_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062f290_context;
// Opaque_14062f290_lockOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062f290_lockOut;
typedef unsigned int u32;
typedef unsigned long long u64;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" void BSAutoLock_BSSpinLock_ctor(void* out, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, u32 idx, u32 next, u32 n, u32 elem);  // 140ce0980
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
namespace {
struct AllocFn {
    void* vt;
    void* owner;
};
}
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char* s1, const char* s2, unsigned long long n);

namespace save_manager {

struct RequestQueue {  // BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request>, 8>
    void* vtbl;
    unsigned int lockOwner;
    unsigned int unk0C;
    void* requests[8];
    unsigned long long size;  // src: GUESS (medium), like the next one
    unsigned int first;
};
static_assert(offsetof(RequestQueue, size) == 0x50, "retail layout");

__forceinline void ConstructQueue(RequestQueue& queue) {
    queue.lockOwner = 0;
    *(void* volatile*)&queue.vtbl = vtbl_14190acc8;
    queue.size = 0;
    queue.first = 0;
}

__forceinline void ConstructArray(void* array) {
    BSTArrayHeapAllocator_ctor((char*)array);
    BSTArrayBase_ctor((char*)&((clib::BSTArray<void>*)array)->size);
}

__forceinline void ConstructSource(clib::BSTEventSource& source) {
    ConstructArray(&source.sinks);
    ConstructArray(&source.pendingRegisters);
    ConstructArray(&source.pendingUnregisters);
    *(unsigned long long*)&source.lock = 0;
    source.notifying = false;
}

__forceinline void ConstructMap(clib::BSTScatterTable& map, void* sentinel) {
    map.capacity = 0;
    map.free = 0;
    map.good = 0;
    map.sentinel = sentinel;
    map.entries = nullptr;
}

__forceinline void LoadTexts(void* manager) {
    static const struct {
        const char* name;
        void* text;
    } kTexts[] = {
        {"$SaveGameMissingLoadOrder", g_ShutdownGlobalObject_94000_data},
        {"$SaveGameInactiveContent", g_ReleaseStaticGlobalBuffer_93dc0_data},
        {"$SaveGameMissingCreationsContentDownload", g_BGSSaveLoadManager_data},
        {"$SaveGameMissingUnidentifiedContent", g_BGSSaveLoadManager_data_2},
        {"$SaveGameMissingUnavailableContent", g_ShutdownGlobalBuffer_data},
        {"$SaveGameMissingUnavailableSearch", g_ReleaseStaticBuffer_940c0_data},
        {"$SaveGameMissingUnidentifiedSearch", g_BGSSaveLoadManager_data_3},
        {"$SaveGameContentNotMounted", g_StaticDeinit_ReleaseGlobalBlock_data},
        {"$SaveGameContentNotPresentContinue", g_ReleaseCachedGlobalBuffer_data},
        {"$SaveGameObjectsUnavailableContinue", g_ReleaseStaticGlobalBuffer_941e0_data},
        {"$SaveGameMissingContentActivate", g_ReleaseGlobalMMBuffer_93ee0_data},
        {"$SaveGameMissingContentDownload", g_BGSSaveLoadManager_data_4},
        {"$SaveGameDifferentLoadOrder", g_BGSSaveLoadManager_data_5},
        {"$SaveGameOrCurrentLoadOrder", g_BGSSaveLoadManager_data_6},
        {"$SaveGameCreationContentMissing", g_ReleaseGlobalMMBuffer_93cb0_data},
        {"$SaveGameCreationContentAndModsMissing", g_ReleaseCachedGlobalPointer_data},
        {"$SaveGameLoadOrderSave", g_ReleaseGlobalMemory_data},
        {"$SaveGameLoadOrderCurrent", g_BGSSaveLoadManager_data_7},
        {"$Save", g_BGSSaveLoadManager_data_8},
    };
    for (const auto& text : kTexts)
        BSScaleformTranslator_TranslateString(manager, text.name, text.text);
}

}  // namespace save_manager
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned __int64 n, const char* src);
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" char DAT_141b51d70[];
// Opaque_1406225b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406225b0_ctx;
namespace {
// Struct_1406225b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406225b0_self {
    unsigned char _pad_0[0x64];
    unsigned char fileName[0xB4C];         // 64  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* path;                       // BB0  src: GUESS (low)
};
static_assert(sizeof(Struct_1406225b0_self) == 0xBB8, "Struct_1406225b0_self layout");
}
extern "C" void* crt_strstr_a97e6(const char*, const char*);  // 1415a97e6
extern "C" __declspec(dllimport) int _access(const char*, int);
extern "C" __declspec(dllimport) int rename(const char*, const char*);
extern "C" __declspec(dllimport) int __stdcall DeleteFileA(const char*);
extern "C" char DAT_14190b058[];
extern "C" int DAT_1420b5548;
extern "C" const char* DAT_142077cd8;
struct BSWin32SaveDataSystemUtility;
// Opaque_140623870_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140623870_arg;
// Sanitizes a string in place: replaces high-bit and reserved punctuation chars (quote becomes ').
// Opaque_1406247b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406247b0_unused;
extern "C" char DAT_14190b340[];
extern "C" const char sub_14190b328_fmt[];

// sub_140621be0  name: BGSSaveLoadManager::BGSSaveLoadManager  // src: FO4_PDB (??0BGSSaveLoadManager@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 11.1)
// The manager of the saved games. Starts the thread that reads and writes them, listens to the storage, to the system and to the change of the player's name,
// and looks up the texts it shows when a save does not go with the plugins that are loaded.
// locals: src: GUESS (confidence: high) (named from their use)
BGSSaveLoadManager* BGSSaveLoadManager::Construct() {
    SKD_FN(140621be0);
    using namespace save_manager;
    void** const vtables = (void**)this;
    vtables[0] = vtbl_14190ac28;
    ((Struct_140621be0_a0*)vtables)->unk08 = vtbl_14190ac40;
    ConstructSource(*(clib::BSTEventSource*)&this->sinks);
    vtables[0] = vtbl_14190ad28;
    ((Struct_140621be0_a0*)vtables)->unk08 = vtbl_14190ad40;
    ((Struct_140621be0_a0*)vtables)->unk10 = vtbl_14190ad58;

    ConstructMap(*(clib::BSTScatterTable*)&this->_pad_70, g_BGSSaveLoadManager_ctor_data_2);
    ConstructMap(*(clib::BSTScatterTable*)&this->editorIdLocationMap, g_BGSSaveLoadManager_ctor_data);
    *(uint64_t*)&this->currentCharacterID = 0;
    this->displayCharacterID = 0xFFFFFFFF;  // none
    this->displayCharacterModded = 0;
    this->saveListCharacterID = 0;
    this->unk0E4 = 0;
    ConstructArray(&this->loadedEntries);
    ConstructArray(&this->saveGameList);
    this->isSaveListBuilt = 0;
    this->saveCount = 0;
    *(uint16_t*)&this->simulatedMode = 0;
    this->savingAllowed = 1;
    *(char**)&this->lastFileName = this->lastFileFullName;
    this->lastFileNameLength = 0;
    this->maxFileNameLength = sizeof(this->lastFileFullName);
    this->lastFileFullName[0] = '\0';

    this->mostRecentSaveGameDeviceID = -1;
    this->unk254 = 0;
    this->saveLoadFile = 0;
    this->returnedFromSysUtil = 1;
    this->sysUtilLoadDataComplete = 0;
    this->saveDataCreateImageSize = 0;
    this->saveDataCreateImageWidth = 0;
    this->saveDataCreateImageHeight = 0;
    this->saveDataCreateImageBuffer = 0;
    this->saveDataBackgroundImageSize = 0;
    this->saveDataBackgroundImageWidth = 0;
    this->saveDataBackgroundImageHeight = 0;
    this->saveDataBackgroundImageBuffer = 0;
    this->saveDataIconEncodedImageSize = 0;
    this->saveDataIconEncodedImageWidth = 0;
    this->saveDataIconEncodedImageHeight = 0;
    this->saveDataIconEncodedImageBuffer = 0;
    this->thread = 0;
    this->isReplayingPendingLoad = 0;
    this->pendingLoadEntry = nullptr;
    ConstructArray(&this->contentNamesToApply);
    ConstructArray(&this->pendingPluginNames);
    this->mustResetBeforeContentChange = 0;

    char* const thread = (char*)&this->saveLoadThread;
    BSThread_ctor(thread);
    *(void**)thread = vtbl_14190ad08;
    *(uint16_t*)&this->saveLoadTasksThreadIsRunnning = 1;
    this->unk34C = 1;
    this->saveLoadTasksThreadHaveTask = CreateEventA(nullptr, FALSE, FALSE, nullptr);
    ConstructQueue(*(RequestQueue*)&this->saveLoadTasksThreadAsyncSaveLoadOperationQueue);
    ConstructQueue(*(RequestQueue*)&this->mainThreadRequestQueue);
    this->tickCount = GetTickCount();

    BSTEventSource_BSSaveDataEvent_RegisterSink((char*)&BSWin32SaveDataSystemUtility::GetSingleton()->sinks, &vtables[0]);
    BSTEventSource_AddEventSink((EventSource*)&BSWin32SystemUtility_func()->sinks, &((Struct_140621be0_a0*)vtables)->unk10);
    sub_140967650(&((Struct_140621be0_a0*)vtables)->unk08);
    BSThread_Initialize(thread, 0x8000);
    BSThread_SetPriority(thread, -1);
    _InterlockedExchange((volatile long*)&this->unk34C, 0);
    LoadTexts(this);
    return this;
}

// sub_1406227f0  name: BGSSaveLoadManager::Save_Impl  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406227f0: creates a savegame entry and dispatches or executes the save operation
char BGSSaveLoadManager::Save_Impl(unsigned int saveKind /* src: GUESS (medium) */, unsigned int saveFlags /* src: GUESS (low) */, const char* saveName /* src: GUESS (medium) */) {
    SKD_FN(1406227f0);
    GuardDummy eh_guard;
    bool isSlotSave = ((saveKind - 3) & 0xFFFFFFFD) == 0;  // src: GUESS (medium)

    BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
    const bool isReady = BSSaveDataSystemUtility_GetCanSave((void***)saveUtil);

    if (isReady && this->savingAllowed) {
        PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
        if (!player || (((player->actorState1.lifeState & 0x1E00000) - 0x200000) & 0xFFDFFFFF) != 0 && (player->byCharGenFlag & 1) == 0) {
            if (((Struct_1406227f0_DAT_1431a5720*)VATS_pInstance)->vatsMode == 0 && ((player->boolFlags >> 3) & 1) == 0) {
                int key = hPlayer;  // src: GUESS (low)
                if (!BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(BGSSynchronizedAnimationManager_pInstance, &key)) {
                    PlayerCamera* stateObj = PlayerCamera_pInstance;  // src: GUESS (low)
                    if ((uint64_t)stateObj->currentState != (uint64_t)stateObj->cameraStates[8] && !stateObj->IsInFurnitureMode()) {
                        stateObj = PlayerCamera_pInstance;
                        if ((uint64_t)stateObj->currentState != (uint64_t)stateObj->cameraStates[6] && sub_141169700(UI_pInstance)) {
                            if ((saveKind - 3 <= 1 || isSlotSave)) {
                                stateObj = PlayerCamera_pInstance;
                                if ((uint64_t)stateObj->currentState == (uint64_t)stateObj->cameraStates[0]) {
                                    sub_1408fc100((char*)stateObj, (char*)1);
                                }
                            }
                            Actor_FadeIn((char*)g_pPlayer);
                            BGSSaveLoadManagerEntry* entryMap = this->FindOrAllocateEntry((char*)&this->currentCharacterID);  // src: GUESS (low)
                            char nameBuf[0x158];
                            memset(nameBuf, 0, 0x104);
                            if (!saveName) {
                                this->GenerateSaveFileName(nameBuf, saveKind);
                                saveName = nameBuf;
                            }
                            unsigned int savedCounter = pSaveLoadGame->history.notes.size;  // src: GUESS (low)
                            Struct_1406227f0_saveEntry* saveEntry = nullptr;  // src: GUESS (medium)
                            this->SaveGameOnMemory((void**)&saveEntry, saveName, 1, saveKind);
                            if (!saveEntry) {
                                return 0;
                            }
                            if (isSlotSave) {
                                this->pad121 = 0;
                                BGSSaveLoadManager_ShowSaveHUDMessage();
                            }
                            unsigned short opFlag1 = 1;  // src: GUESS (low)
                            BSTEventSource_BGSSaveLoadManagerEvent_Notify((BGSSaveLoadManager*)&this->sinks, (short*)&opFlag1);
                            if (!ReturnTrue_66a40(g_MainInitializeAfterDataLoad_ptr)) {
                                EmptyFunction_66a90(g_MainInitializeAfterDataLoad_ptr, (char)1);
                                g_BGSSaveLoadManager_flag = 1;
                            }
                            SkyrimVM_StartSaveLoad(GameVM_pInstance);
                            sub_14098cad0(g_pUIBlurManager);
                            BSPathManager_Pause(BSPathManager_GetSingleton());
                            IOManager_Pause(pIOManager);
                            BGSDynamicPersistenceManager_DemoteQueuedActors(BGSDynamicPersistenceManager_pInstance);
                            pSaveLoadGame->CleanupExpiredData();
                            saveEntry->compression = uiCompression_SaveGame;
                            pSaveLoadGame->globalFlags |= 4u;
                            int saveResult = BGSSaveLoadHeader_SaveHeader(saveEntry);  // src: GUESS (low)
                            pSaveLoadGame->SaveGame(saveEntry);
                            IOManager_Resume(pIOManager);
                            BSPathManager_Resume((char**)BSPathManager_GetSingleton());
                            sub_14098cae0(g_pUIBlurManager);
                            SkyrimVM_EndSaveLoad(GameVM_pInstance);
                            if (g_BGSSaveLoadManager_flag) {
                                EmptyFunction_66a90(g_MainInitializeAfterDataLoad_ptr, 0);
                                g_BGSSaveLoadManager_flag = 0;
                            }
                            saveEntry->saveResult = saveResult;

                            unsigned short opType = 0;  // src: GUESS (low)
                            long long* strHandle = nullptr;  // src: GUESS (low)
                            bool isAsync = false;  // src: GUESS (medium)

                            if (saveKind == 3) {
                                opType = 1;
                                long long* pStr = (long long*)MemoryManager_Allocate_0b9f0(8);  // src: GUESS (low)
                                if (pStr) {
                                    *pStr = 0;
                                }
                                strHandle = pStr;
                                unsigned int* pIdx = &entryMap->flags;  // src: GUESS (low)
                                unsigned int hash = 0;  // src: GUESS (low)
                                BSCRC32_CRC_4Bytes(&hash, *pIdx);
                                char* table = (char*)entryMap->buffer;  // src: GUESS (low)
                                if (table) {
                                    unsigned int mask = entryMap->fileSize - 1;  // src: GUESS (low)
                                    Struct_1406227f0_entry* entry = (Struct_1406227f0_entry*)(table + 0x18ULL * (hash & mask));  // src: GUESS (low)
                                    if (entry->next) {
                                        while (entry->key != *pIdx) {
                                            entry = entry->next;
                                            if ((char*)entry == (char*)entryMap->saveFileHandle) {
                                                goto check_diff;
                                            }
                                        }
                                        BSFixedString_assign_b11e0((char**)pStr, (char**)&entry->saveName);
                                    }
                                }
                            check_diff:
                                if (BSFixedString_NotEqual((const char**)pStr, saveName)) {
                                    char* tmpStr = nullptr;  // src: GUESS (low)
                                    char dummyOut = 0;  // src: GUESS (low)
                                    char** rStr = BSFixedString_ctor_b0f90(&tmpStr, saveName);  // src: GUESS (low)
                                    BSTHashMap_uint_BSFixedString_Insert((char*)((Struct_1406227f0_entryMap*)entryMap)->saveNameMap, pIdx, (void**)rStr, &dummyOut);
                                    BSFixedString_Release((clib::BSFixedString*)&tmpStr);
                                } else {
                                    strHandle = nullptr;
                                    if (pStr) {
                                        BSFixedString_Release((clib::BSFixedString*)pStr);
                                        operator_delete_sized(pStr, 8);
                                    }
                                }
                                *pIdx = (*pIdx % iAutoSaveCount_SaveGame) + 1;
                                isAsync = true;
                            } else if (saveKind == 4) {
                                opType = 2;
                                BSStringPool__Entry* nameField = (BSStringPool__Entry*)((Struct_1406227f0_entryMap*)entryMap)->quickSaveName;  // src: GUESS (low)
                                if (BSFixedString_NotEqual((const char**)nameField, saveName)) {
                                    long long* pStr = (long long*)MemoryManager_Allocate_0b9f0(8);  // src: GUESS (low)
                                    if (pStr) {
                                        strHandle = BSFixedString_ctor_b1090(pStr, (long long*)nameField);
                                    } else {
                                        strHandle = nullptr;
                                    }
                                    char* tmpStr = nullptr;  // src: GUESS (low)
                                    char** rStr = BSFixedString_ctor_b0f90(&tmpStr, saveName);  // src: GUESS (low)
                                    BSFixedString_MoveAssign((char*)nameField, (char*)rStr);
                                    BSFixedString_Release((clib::BSFixedString*)&tmpStr);
                                }
                                unsigned short opFlag2 = 0x103;  // src: GUESS (low)
                                BSTEventSource_BGSSaveLoadManagerEvent_Notify((BGSSaveLoadManager*)&this->sinks, (short*)&opFlag2);
                                isAsync = true;
                            } else if (saveKind == 5) {
                                opType = 4;
                                isAsync = true;
                            }

                            SaveOpDesc opDesc;  // src: GUESS (medium)
                            BSSaveDataRequest_Ctor((char*)&opDesc, (char*)1, (char*)(uintptr_t)opType, (char*)strHandle);
                            BSSaveDataRequest_SetField8((char*)&opDesc, saveFlags);

                            if (isAsync) {
                                if (MemoryManager_Instance_uiinitFence != 2) {
                                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                }
                                Struct_1406227f0_req* req = (Struct_1406227f0_req*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x150, 0, false);  // src: GUESS (medium)
                                if (req) {
                                    Struct_1406227f0_saveEntry* takenObj = saveEntry;  // src: GUESS (low)
                                    saveEntry = nullptr;
                                    BGSSaveLoadRequest_ctor(req, 0x40000001, 1);
                                    req->vtbl = vtbl_14190abf8;
                                    req->name = 0;
                                    req->nameLength = 0;
                                    (*(__m128i*)&req->saveDataRequest) = opDesc.lo;
                                    req->requestTail = opDesc.hi;
                                    req->takenObj = takenObj;
                                } else {
                                    req = nullptr;
                                }
                                bgs__saveload__SaveOperationRequest* reqRef = (bgs__saveload__SaveOperationRequest*)req;  // src: GUESS (low)
                                if (req) {
                                    _InterlockedIncrement((volatile long*)&req->refCount);
                                }
                                BGSSaveLoadManager_Thread_RequestTask(&this->saveLoadThread, &reqRef);
                                if (reqRef) {
                                    if (_InterlockedExchangeAdd((volatile long*)&reqRef->_refCount, -1) == 1) {
                                        ((PolymorphicObject*)reqRef)->DeletingDtor(1);
                                    }
                                }
                            } else {
                                SaveStreamBuf sbuf1;  // src: GUESS (low)
                                BGSLoadGameBuffer_ctor((char*)&sbuf1);
                                BGSSaveLoadManager_VerifySaveHeaderAndLoad(saveEntry, &sbuf1);
                                BGSSaveGameBuffer_CompressAndWriteBlock(saveEntry);
                                BSWin32SaveDataSystemUtility* utilityForSlot = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (low)
                                ((void (*)(void*, void**, SaveOpDesc*, uint64_t, uint32_t))(*(const BSWin32SaveDataSystemUtility_vtbl**)(utilityForSlot))->Unk_0D)(
                                    utilityForSlot, (void**)&saveEntry, &opDesc, sbuf1.f8, sbuf1.f18);
                                BGSLoadGameBuffer_dtor(&sbuf1.p0);
                            }

                            if (bEnableFriendHenchman_General) {
                                BSSaveDataSystemUtilityFile* saveEntry2 = nullptr;  // src: GUESS (low)
                                this->SaveGameOnMemory((void**)&saveEntry2, saveName, 1, 1);
                                pSaveLoadGame->globalFlags |= 4u;
                                BGSSaveLoadHeader_SaveHeader(saveEntry2);
                                sub_140619400(pSaveLoadGame, saveEntry2);
                                SaveStreamBuf sbuf2;  // src: GUESS (low)
                                BGSLoadGameBuffer_ctor((char*)&sbuf2);
                                BGSSaveLoadManager_VerifySaveHeaderAndLoad(saveEntry2, &sbuf2);
                                BSWin32SaveDataSystemUtility* utilityForLoad = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (low)
                                ((void (*)(void*, void**, SaveOpDesc*, uint64_t, uint32_t))(*(const BSWin32SaveDataSystemUtility_vtbl**)(utilityForLoad))->Unk_0D)(
                                    utilityForLoad, (void**)&saveEntry2, &opDesc, sbuf2.f8, sbuf2.f18);
                                BGSLoadGameBuffer_dtor(&sbuf2.p0);
                                if (saveEntry2) {
                                    ((PolymorphicObject*)saveEntry2)->DeletingDtor(1);
                                }
                            }

                            BGSSaveLoadHistory_Rewind(&pSaveLoadGame->history, savedCounter);
                            if (saveEntry) {
                                ((PolymorphicObject*)saveEntry)->DeletingDtor(1);
                            }
                            return 1;
                        }
                    }
                }
            }
        }
    }

    if (!isSlotSave) {
        SendHUDMessage_ShowHUDMessage(sCantSaveNow, nullptr, true);
    }
    return 0;
}

// sub_140622f30  name: BGSSaveLoadManager::Load_Impl  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140622f30: builds a 0x118-byte request via vcall, sets up a 32-byte helper state, then issues a second vcall.
namespace {
struct SaveEvent {
    unsigned char type;
    unsigned char unk01;
};
}

// body: MUDCRAB (unmapped/support/BGSSaveLoadManager_622f30.cpp)
char BGSSaveLoadManager::Load_Impl(char* fileName /* src: GUESS (low) */, Opaque_140622f30_reserved* reserved /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, char forceFlag /* src: GUESS (low) */) {
    SKD_FN(140622f30);
    SaveEvent event;
    event.type = 2;
    event.unk01 = 0;
    BSTEventSource_BGSSaveLoadManagerEvent_Notify((BGSSaveLoadManager*)&this->sinks, (short*)&event);

    char pathBuffer[0x110];
    BSWin32SaveDataSystemUtility* device = BSWin32SaveDataSystemUtility::GetSingleton();
    // vtbl slots PrepareFileSavePath/vf17 are typed void* in the header, so they are cast at the call site
    ((void (*)(void*, char*, char*, unsigned int, bool))(*(const BSWin32SaveDataSystemUtility_vtbl**)(device))->PrepareFileSavePath)(device, fileName, pathBuffer, 0, false);

    char request[32];
    ((void (*)(char*, unsigned short, unsigned short, u64))BSSaveDataRequest_Ctor)(request, 0, 0, 0);
    BSSaveDataRequest_SetIgnoreMissingContent((__int64)request, forceFlag || !bDisplayMissingContentDialogue_SaveGame);
    BSSaveDataRequest_SetField8(request, flags);
    device = BSWin32SaveDataSystemUtility::GetSingleton();
    ((void (*)(void*, char*, char*))(*(const BSWin32SaveDataSystemUtility_vtbl**)(device))->vf17)(device, pathBuffer, request);
    return 1;
}

// sub_1406231f0  name: BGSSaveLoadManager::CanSaveGame  // src: GUESS (confidence: medium) (returns true only when save-system readiness, player state, camera state, and game-state gates all p)
// sub_1406231f0: gate check on global game state; returns true if all conditions and sub_141169700 pass.
bool BGSSaveLoadManager::CanSaveGame() {
    SKD_FN(1406231f0);
    // Each gate below must pass in order; any failure falls through to false.
    BSWin32SaveDataSystemUtility* utility = (BSWin32SaveDataSystemUtility*)((void* (*)(char*))BSWin32SaveDataSystemUtility_GetSingleton)((char*)this);  // src: GUESS (medium)
    bool result = false;  // src: GUESS (high)
    if (BSSaveDataSystemUtility_GetCanSave((void***)utility) && this->savingAllowed) {
        PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
        if (!player || ((((player->actorState1.lifeState) & 0x1E00000) - 0x200000) & 0xFFDFFFFF) != 0 && ((char)player->byCharGenFlag & 1) == 0) {
            if (!((Struct_VATS_pInstance*)(*(void**)&VATS_pInstance))->unk20 && ((player->boolFlags) & 8) == 0) {
                int gateKey = hPlayer;  // src: GUESS (low)
                if (!BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene((char*)(*(void**)&BGSSynchronizedAnimationManager_pInstance), &gateKey) && (void*)(PlayerCamera_pInstance)->currentState != (void*)(PlayerCamera_pInstance)->cameraStates[8] && !(PlayerCamera_pInstance)->IsInFurnitureMode() && (void*)(PlayerCamera_pInstance)->currentState != (void*)(PlayerCamera_pInstance)->cameraStates[6] && sub_141169700((char*)(*(void**)&UI_pInstance))) {
                    return true;
                }
            }
        }
    }
    return result;
}

namespace save_file_name {

const unsigned int kMaxPath = 260;
enum { kAutosave = 3,
       kQuicksave = 4 };  // kinds; src: GUESS (high) (the texts)

struct CharacterID {  // as BGSSaveLoadManager has two of them: at currentCharacterID and displayCharacterID
    int id;
    int isModded;
};

struct Name {  // BSFixedString
    char* text;
    __forceinline explicit Name(const char* itsText) { BSFixedString_ctor_b0f90(&text, itsText); }
    __forceinline ~Name() { BSFixedString_Release((clib::BSFixedString*)&text); }
};

struct HexText {  // BSString
    BSStr string;
    __forceinline HexText() {
        string.data = nullptr;
        string.len = 0;
        string.cap = 0;
    }
    __forceinline ~HexText() {
        if (!string.data)
            return;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(string.data, false);
    }
    __forceinline const char* Text() const { return string.data ? string.data : str_Empty_19; }
    __forceinline unsigned int Length() const {
        const unsigned short kLonger = 0xFFFF;  // the length does not fit
        return string.len == kLonger ? (unsigned int)strlen(string.data) : string.len;
    }
    __forceinline void Append(const char* text) {
        unsigned int count = (unsigned int)strlen(text);
        unsigned int newLength = Length() + count;
        if (newLength >= string.cap) {
            BSString_Set_0d710(&string, string.data, newLength);
            const unsigned int longest = string.cap - 1u;
            if (newLength >= longest)
                newLength = longest;
            count = newLength - Length();
        }
        if (!string.data) {
            BSString_Set_0d710(&string, text, 0);
            return;
        }
        const unsigned int length = Length();
        crt_memcpy_s_0c240(string.data + length, string.cap - length, text, count);
        string.data[newLength] = '\0';
        string.len = newLength > 0xFFFF ? 0xFFFF : (unsigned short)newLength;
    }
    // Any name can be written like this, whatever a file name must not have.
    __forceinline void AppendBytesOf(const char* text) {
        for (const unsigned char* c = (const unsigned char*)text; *c; ++c) {
            char digits[16];
            crt_sprintf_s_18990(digits, 9, "%.2X", *c);
            Append(digits);
        }
    }
};

// Notes whether there are plugins now that do not belong to the game.
__forceinline void UpdateCharacter(BGSSaveLoadManager* manager) {
    char* const current = (char*)&manager->currentCharacterID;
    char* const shown = (char*)&manager->displayCharacterID;
    CharacterID now;
    now.id = manager->currentCharacterID;
    now.isModded = TESDataHandler_CheckModsLoaded(g_pTESDataHandler, 1) != 0;
    if (!SaveCharacterID_NotEqual((char*)&now, current))
        return;
    if (SaveCharacterID_NotEqual(current, (char*)&now))
        SaveCharacterID_Assign(current, (char*)&now);
    if (SaveCharacterID_NotEqual((char*)&now, shown))
        SaveCharacterID_Assign(shown, (char*)&now);
    CharacterID forSystem;
    forSystem.id = manager->displayCharacterID;
    (unsigned char&)forSystem.isModded = (const unsigned char&)manager->displayCharacterModded & 1;
    *(CharacterID*)&BSWin32SaveDataSystemUtility::GetSingleton()->currentCharacterID = forSystem;
}

__forceinline bool IsKnownCharacter(unsigned int id) { return id != 0 && id != 0xFFFFFFFF; }

// For the list of characters in the menu; not before the player has a name of their own.
__forceinline void NoteCharacterName(BGSSaveLoadManager* manager, const char* playerName) {
    const Name name(playerName);
    if ((unsigned int)BSFixedString_length(&name.text) == 0 || name.text == Name(sDefaultPlayerName).text)
        return;
    int unk = 0;
    if ((const unsigned char&)manager->currentCharacterModded & 1)
        TranslatePlayerIDToPlayerNameSuffix((const char**)&name.text);
    BSTScatterTable_InsertOrAssign_2b390(&manager->characterIDNameMap, &manager->currentCharacterID, (void*)&name.text, &unk);
}

__forceinline const char* PlaceOf(PlayerCharacter* player) {
    TESForm* const worldspace = player->GetWorldSpace();
    return (worldspace ? worldspace : (TESForm*)player->parentCell)->GetFormEditorID();
}

__forceinline void WriteTimePlayed(PlayerCharacter* player, char (&text)[272]) {
    const unsigned long long kMinute = 60 * 1000, kHour = 60 * kMinute, kDay = 24 * kHour;  // milliseconds
    player->totalPlayingTime += (unsigned long long)GetTickCount() - player->lastPlayingTimeUpdate;
    player->lastPlayingTimeUpdate = GetTickCount();
    const unsigned long long time = player->totalPlayingTime;
    crt_sprintf_s_18990(text, kMaxPath, "%02u%02u%02u", (unsigned int)(time / kDay), (unsigned int)(time % kDay / kHour),
                        (unsigned int)(time % kDay % kHour / kMinute));
}

__forceinline void WriteDate(char (&text)[272]) {
    FILETIME now;
    SYSTEMTIME date;
    BGSSaveLoadHeader_GetFileCreationDate(&now);
    FileTimeToSystemTime(&now, &date);
    crt_sprintf_s_18990(text, kMaxPath, "%u%02u%02u%02u%02u%02u", date.wYear, date.wMonth, date.wDay, date.wHour, date.wMinute, date.wSecond);
}

__forceinline char AllowedInFileName(char c) {
    if (c < 0)
        return ' ';
    if (!crt_strchr_a97e0(",\t\\/:*;=<>?|\"", c))
        return c;
    return c == '"' ? '\'' : ' ';
}

}  // namespace save_file_name

// sub_140623da0  name: BGSSaveLoadManager::GenerateSaveFileName  // src: FO4_PDB (?GenerateSaveFileName@BGSSaveLoadManager@@QEAAXPEAD_NW4SAVEFILE_CATEGORY@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 23.3, gap 16.6)
// The name of a save file says what the list of saved games shows: kind and number, character, name of the player, place, time played, date and level.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSSaveLoadManager::GenerateSaveFileName(char* name, int kind) {
    SKD_FN(140623da0);
    using namespace save_file_name;
    char* const character = (char*)&this->currentCharacterID;
    if (this->currentCharacterID) UpdateCharacter(this);
    const BGSSaveLoadManagerEntry* const last = this->FindOrAllocateEntry(character);
    PlayerCharacter* const player = g_pPlayer;
    const char* const playerName = TESObjectREFR_GetBaseFullName((char*)player);

    const char* kindName = "Save";
    int number = last->saveIndex;
    if (kind == kAutosave) {
        kindName = "Autosave";
        number = last->flags;
    } else if (kind == kQuicksave) {
        kindName = "Quicksave";
        number = 0;
    }
    if (IsKnownCharacter(this->currentCharacterID)) NoteCharacterName(this, playerName);
    HexText nameInHex;
    nameInHex.AppendBytesOf(playerName);
    const int isModded = TESDataHandler_CheckModsLoaded(g_pTESDataHandler, 1) != 0;
    char characterText[16] = {};
    crt_sprintf_s_18990(characterText, 10, "%08X", this->currentCharacterID);
    const char* const place = PlaceOf(player);
    char played[272], date[272];
    WriteTimePlayed(player, played);
    WriteDate(date);
    crt_sprintf_s_18990(name, kMaxPath, "%s%u_%s_%u_%s_%s_%s_%s_%u_%u", kindName, number, characterText, isModded, nameInHex.Text(), place, played, date,
                        (unsigned int)Actor_GetLevel((char*)player), 1);

    const unsigned int kLongestName = 255;
    if (strlen(name) > kLongestName) name[kLongestName] = '\0';
    for (unsigned int i = 0, length = (unsigned int)strlen(name); i < length; ++i) name[i] = AllowedInFileName(name[i]);
}

// sub_140624840  name: BGSSaveLoadManager::GenerateCharacterID  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140624840: allocates a unique key from RNG, checks scatter table, updates handle fields, and inserts
char* BGSSaveLoadManager::GenerateCharacterID() {
    SKD_FN(140624840);
    Opaque_140624840_rng* rng = (Opaque_140624840_rng*)GetSharedRandomGenerator();  // src: GUESS (medium) RNG engine handle
    unsigned characterID = BSRandom_UnsignedInt((unsigned*)rng, 0xFFFFFFFFu);  // src: GUESS (medium) candidate ID
    char modFlag = TESDataHandler_CheckModsLoaded(g_pTESDataHandler, 1);  // src: GUESS (low) mod-enabled flag

    unsigned long long key;  // src: GUESS (medium) packed {ID, modded} key
    unsigned long long hashed;  // src: GUESS (medium) CRC of key

    *(unsigned*)&key = characterID;
    int modded = (modFlag != 0);  // src: GUESS (medium) normalized flag
    *((int*)&key + 1) = modded;

    for (;;) {
        BSCRC32_CRC_8Bytes((unsigned*)&hashed, key);
        char* table = (char*)this->characterIDNameMap.unk20;  // src: GUESS (medium) scatter table
        if (table) {
            unsigned mask = this->characterIDNameMap.unk04 - 1;  // src: GUESS (medium) bucket mask
            Struct_140624840_entry* entry = (Struct_140624840_entry*)(table + 0x18ULL * ((unsigned)hashed & mask));  // src: GUESS (medium) bucket entry
            if (entry->next != nullptr) {
                char* sentinel = (char*)this->characterIDNameMap.unk10;  // src: GUESS (medium) chain end
                bool collision = false;  // src: GUESS (high) set on key match
                do {
                    if (SaveCharacterID_Equal((char*)entry, (char*)&key)) {
                        collision = true;
                        break;
                    }
                    entry = entry->next;
                } while ((char*)entry != sentinel);

                if (collision && characterID == 0xFFFFFFFFu) {
                    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
                        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                            try {
                                MersenneTwister_ctor(g_MersenneTwister);
                                crt_atexit(AtExit_SharedRandomGenerator);
                            } catch (...) {
                                throw;
                            }
                            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                        }
                    }
                    characterID = BSRandom_UnsignedInt((unsigned*)g_MersenneTwister, 0xFFFFFFFFu);
                    *(unsigned*)&key = characterID;
                    continue;
                }
            }
        }
        break;
    }

    if (SaveCharacterID_NotEqual((char*)&this->currentCharacterID, (char*)&key))
        SaveCharacterID_Assign((char*)&this->currentCharacterID, (char*)&key);
    if (SaveCharacterID_NotEqual((char*)&key, (char*)&this->displayCharacterID))
        SaveCharacterID_Assign((char*)&this->displayCharacterID, (char*)&key);

    *(unsigned*)&hashed = this->displayCharacterID;
    *((unsigned char*)&hashed + 4) = *(unsigned char*)&this->displayCharacterModded & 1;

    BSWin32SaveDataSystemUtility* saveUtility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) singleton used as storage
    *(unsigned long long*)&saveUtility->currentCharacterID = hashed;

    *(unsigned*)&hashed = 0xFFFFFFFFu;
    *((int*)&hashed + 1) = modded;
    SaveCharacterID_Assign((char*)&this->displayCharacterID, (char*)&hashed);

    return (char*)this->FindOrAllocateEntry((char*)&key);
}

// sub_140624b40  name: BGSSaveLoadManager::PopulateSaveList  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140624b40: refresh-if-needed, then call sub_14019ebc0 on the last entry of the list at +0x100 under a TLS tag 0x5b scope.
bool BGSSaveLoadManager::PopulateSaveList() {
    SKD_FN(140624b40);
    const char* saveFileName = 0;  // src: GUESS (medium)
    if (this->isSaveListBuilt == 0 || this->saveListCharacterID) {
        // Refresh the cached state before reading the save list.
        int refreshArgs[2];  // src: GUESS (medium)
        refreshArgs[0] = -1;
        refreshArgs[1] = 0;
        this->WriteSaveFile(refreshArgs);
    }
    if (this->saveGameList.size) {
        unsigned lastIndex = (int)this->saveGameList.size - 1;  // src: GUESS (high)
        void** entries = (void**)this->saveGameList.data;  // src: GUESS (medium)
        Struct_140624b40_lastEntry* lastEntry = (Struct_140624b40_lastEntry*)entries[lastIndex];  // src: GUESS (medium)
        saveFileName = (char*)lastEntry->saveFileName;
    }
    // Tag the TLS slot for the duration of the call, then restore it.
    int* tagSlot = &tls_memContext;  // src: GUESS (medium)
    int savedTag = *tagSlot;  // src: GUESS (medium)
    *tagSlot = 0x5b;
    // lastFileFullName is the buffer the callee (BSString::Assign) writes into.
    bool result = BSString_Assign_9ebc0(this->lastFileFullName, saveFileName, 0);  // src: GUESS (medium)
    this->mostRecentSaveGameDeviceID = -1;
    *tagSlot = savedTag;
    return result;
}

// sub_140624de0  name: BGSSaveLoadManager::LoadMostRecentSaveGame  // src: COMMONLIB (CommonLibSSE-po3)
bool BGSSaveLoadManager::LoadMostRecentSaveGame() {
    SKD_FN(140624de0);
    unsigned short nameLength = this->lastFileNameLength;  // src: GUESS (high)
    bool hasName = nameLength != 0;  // src: GUESS (high)
    if (nameLength) {
        short slot = 2;  // src: GUESS (low)
        BSTEventSource_BGSSaveLoadManagerEvent_Notify((BGSSaveLoadManager*)&this->sinks, &slot);
        BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
        char ignoreFlag = 0;  // src: GUESS (low)
        const char* pathName = str_Empty_19;  // src: GUESS (medium) save file name (empty string when none)
        if (this->lastFileName.data)
            pathName = this->lastFileName.data;
        ((void (*)(void*, const char*, char*, void*, char))(*(const BSWin32SaveDataSystemUtility_vtbl**)(utility))->PrepareFileSavePath)(utility, pathName, nullptr, nullptr, ignoreFlag);
        char saveConfig[32];  // src: GUESS (low)
        char savePath[280];  // src: GUESS (low)
        BSSaveDataRequest_Ctor(saveConfig, 0, (char*)1, 0);
        BSSaveDataRequest_SetIgnoreMissingContent((__int64)saveConfig, bDisplayMissingContentDialogue_SaveGame == 0);
        BSSaveDataRequest_SetField8(saveConfig, 0);
        BSWin32SaveDataSystemUtility* utilityForPath = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (low)
        // vfunc 0xB8 (slot 23) fills savePath from saveConfig
        ((void (*)(void*, char*, char*))(*(const BSWin32SaveDataSystemUtility_vtbl**)(utilityForPath))->vf17)(utilityForPath, savePath, saveConfig);
    }
    return hasName;  // src: GUESS (low)
}

// sub_1406269b0  name: BGSSaveLoadManager::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const RaceSexMenuEvent::NameChangedEvent* a_event, BSTEventSource<RaceSexMenuEvent::NameChangedEvent>* a_eventSource) override)
// sub_1406269b0: conditional lookup of string-keyed entry; conditional release of temporaries; optional a1[-8] call.
BSEventNotifyControl BGSSaveLoadManager::ProcessEvent(unsigned long long* eventKey /* src: GUESS (medium) */) {
    SKD_FN(1406269b0);
    Slot12 nameGuard;  // src: GUESS (medium)
    char* defaultNameTmp;  // src: GUESS (low)
    char* keyNameTmp;  // src: GUESS (low)
    unsigned cleanupMask = 0;  // src: GUESS (medium)
    bool needGenerate = true;  // src: GUESS (medium)
    nameGuard.v = 0;
    if (*(int*)(((char*)this) + 0xc8)) {
        if (!sub_14062ea10(((char*)this) + 0x68, (unsigned long long*)(((char*)this) + 0xc8), (char*)&nameGuard.v) || !BSFixedString_length(&nameGuard.v)) {
            needGenerate = false;
        } else {
            Struct_140624b40_lastEntry* keyStr = (Struct_140624b40_lastEntry*)BSFixedString_ctor_b0f90(&keyNameTmp, (const char*)*eventKey);  // src: GUESS (low)
            cleanupMask = 1;
            if (nameGuard.v == (char*)keyStr->saveFileName) {
                needGenerate = false;
            } else {
                Struct_140624b40_lastEntry* defaultStr = (Struct_140624b40_lastEntry*)BSFixedString_ctor_b0f90(&defaultNameTmp, sDefaultPlayerName);  // src: GUESS (low)
                cleanupMask = 3;
                if (nameGuard.v == (char*)defaultStr->saveFileName) needGenerate = false;
            }
        }
    }
    // Release temporaries that were constructed above.
    if (cleanupMask & 2) {
        cleanupMask &= ~2u;
        BSFixedString_Release((clib::BSFixedString*)&defaultNameTmp);
    }
    if (cleanupMask & 1)
        BSFixedString_Release((clib::BSFixedString*)&keyNameTmp);
    if (needGenerate)
        BGSSaveLoadManager_GenerateCharacterID(((char*)this) - 8);
    return BSEventNotifyControl::kContinue;
}

// sub_140626ab0  name: BGSSaveLoadManager::ProcessEvent  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSTEventSink<BSSystemEvent>; 4 of 4 other sourced functions in this slot have the name)
// sub_140626ab0: resets/flushes per-object state; returns 0 (type 0 full reset, type 2 quick clear).
BSEventNotifyControl BGSSaveLoadManager::ResetState(BSSystemEvent* options /* src: GUESS (medium) */) {
    SKD_FN(140626ab0);
    Struct_140626ab0_self* self /* src: GUESS (medium) */ = (Struct_140626ab0_self*)this;
    int mode = (options->eventType);  // src: GUESS (high) switch-like mode selector
    if (mode) {
        if (mode == 2) {
            // quick clear: mark busy flag, then clear the 0x120 state byte
            _InterlockedExchange((volatile long*)&self->busyFlag, 1);
            self->simulatedMode = 0;
            return BSEventNotifyControl::kContinue;
        }
        return BSEventNotifyControl::kContinue;
    }
    BGSSaveLoadManager_ClearSaveEntries((char*)self - 0x10, (char*)self - 0x10 + 0x100);
    Struct_140626ab0_entries* entries = (Struct_140626ab0_entries*)self->entries;  // src: GUESS (medium) array of 0x48-byte entries
    if (entries) {
        unsigned int entryCount = self->entryCount;  // src: GUESS (medium) entry count
        if (entryCount) {
            char* entry = (char*)&entries->nameMap;  // src: GUESS (low) first entry payload
            u64 remaining = entryCount;  // src: GUESS (medium) loop counter
            do {
                BSFixedString_Release((clib::BSFixedString*)(entry + 0x28));
                BSTHashMap_dtor_2bf20(entry);
                entry += 0x48;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&self->entries);
        self->entryCount = 0;
    }
    unsigned int key[2];  // src: GUESS (low) sentinel pair
    key[0] = 0xFFFFFFFF;
    key[1] = 0;
    if (SaveCharacterID_NotEqual((char*)&self->characterId, (char*)key))
        SaveCharacterID_Assign((char*)&self->characterId, (char*)key);
    if (SaveCharacterID_NotEqual((char*)key, (char*)&self->packed))
        SaveCharacterID_Assign((char*)&self->packed, (char*)key);
    s64 packed;  // src: GUESS (low) packed ID plus modded flag
    *(int*)&packed = self->packed;
    *((unsigned char*)&packed + 4) = self->isCharacterFlagged & 1;
    BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility_GetSingleton();  // src: GUESS (medium) singleton holding character ID
    *(long long*)&utility->currentCharacterID = packed;
    char* records = (char*)self->records;  // src: GUESS (medium) array of 0x18-byte records
    int recordCount;  // src: GUESS (medium) number of records
    if (records) {
        recordCount = self->mapCapacity;
        if (recordCount) {
            Struct_140626ab0_record* record = (Struct_140626ab0_record*)(records + 8);  // src: GUESS (low) record payload
            do {
                --recordCount;
                if (record->next) {
                    ((void (*)(void*, void*))EmptyFunction_2f270)(records, record);
                    record->next = 0;
                    BSFixedString_Release((clib::BSFixedString*)record);
                }
                records += 0x18;
                ++record;
            } while (recordCount);
            recordCount = self->mapCapacity;
        }
    } else {
        self->mapCapacity = 0;
        recordCount = 0;
    }
    self->mapFreeCount = recordCount;
    self->mapLastFreeIndex = recordCount;
    // clear busy flag and mark state ready
    _InterlockedExchange((volatile long*)&self->busyFlag, 0);
    self->simulatedMode = 1;
    return BSEventNotifyControl::kContinue;
}

// sub_140622290  name: BGSSaveLoadManager::Create  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSSaveLoadManager::Create: makes the save manager of 0x418 bytes and stores it as the singleton; TES::TES calls it once)
// Init: builds the 0x418-byte object into DAT_143223e60, then sets its +0x254 flag from a "Saves/" probe.
// static
void* BGSSaveLoadManager::Create() {
    SKD_FN(140622290);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BGSSaveLoadManager* save = (BGSSaveLoadManager*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x418, 0, 0);  // src: GUESS (medium) 0x418-byte object
    if (save)
        save = save->Construct();
    pSaveLoadManager = save;
    PostUIMessage((char*)&g_pInterfaceStrings->loadWaitSpinner, 0, 3);
    BSWin32SaveDataSystemUtility* util = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) save-utility singleton
    unsigned char hasSaves = BSSaveDataSystemUtility_GetCanSave((void***)util);  // src: GUESS (high) used as flag below
    if (hasSaves) {
        BSWin32SaveDataSystemUtility* probeUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) same singleton, second lookup
        if (((int (*)(void*, const char*, unsigned int, unsigned int))(*(const BSSaveDataSystemUtility_vtbl**)probeUtil)->Unk_0C)(probeUtil, "Saves/", 0, 0)) {
            Struct_140622290_obj* obj = (Struct_140622290_obj*)pSaveLoadManager;  // src: GUESS (medium) the object built above
            obj->hasSaves = 1;
            return obj;  // src: GUESS (low)
        }
    }
    Struct_140622290_obj* obj = (Struct_140622290_obj*)pSaveLoadManager;  // src: GUESS (medium) the object built above
    obj->hasSaves = 0;
    return obj;  // src: GUESS (low)
}

// sub_140623080  name: BGSSaveLoadManager::Quicksave  // src: FO4_PDB (?Quicksave@BGSSaveLoadManager@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.6 above the next one)
// sub_140623080: fetch child record via sub_140629e70, if its flag byte is set run a vcall pair over a 280-byte buffer and return 1
char BGSSaveLoadManager::Quicksave() {
    SKD_FN(140623080);
    char* payload = *(char**)((char*)this->FindOrAllocateEntry((char*)&this->currentCharacterID) + 0x40);  // src: GUESS (medium)
    if (!payload || !*payload)
        return 0;
    uint16_t mode = 2;  // src: GUESS (low)
    // flush queued sinks before building the save request
    ((void (*)(void* a, void* b))BSTEventSource_BGSSaveLoadManagerEvent_Notify)(&this->sinks, &mode);
    BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
    char ignoreFlag = 0;  // src: GUESS (low)
    char resultBuffer[280];  // src: GUESS (low)
    char requestBuffer[32];  // src: GUESS (low)
    ((void (*)(void*, char*, char*, void*, char))(*(BSWin32SaveDataSystemUtility_vtbl**)(saveUtil))->PrepareFileSavePath)(saveUtil, payload, resultBuffer, nullptr, ignoreFlag);
    BSSaveDataRequest_Ctor(requestBuffer, 0, 0, 0);
    ((void (*)(char* a, unsigned char b))BSSaveDataRequest_SetIgnoreMissingContent)(requestBuffer, 1);
    BSSaveDataRequest_SetField8(requestBuffer, 0);
    BSWin32SaveDataSystemUtility* saveUtilAgain = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
    ((void (*)(void*, char*, char*))(*(BSWin32SaveDataSystemUtility_vtbl**)(saveUtilAgain))->vf17)(saveUtilAgain, resultBuffer, requestBuffer);
    return 1;
}

// sub_140623310  name: BGSSaveLoadManager::IsLoadingAllowed  // src: FO4_PDB (?IsLoadingAllowed@BGSSaveLoadManager@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.6 above the next one)
// sub_140623310: bool predicate over flag table DAT_1421a4280 indexed by (dword[g+0x1f0] & 0xfffff); calls sub_1411696e0 when gated.
// static
bool BGSSaveLoadManager::IsLoadingAllowed() {
    SKD_FN(140623310);
    PlayerCharacter* actor = g_pPlayer;  // src: GUESS (medium) global holding the Actor being checked
    uint32_t fieldValue = actor->cartHandle;  // src: GUESS (medium) dword at +0x1F0, low 20 bits form the index
    uint32_t flagIndex = fieldValue & 0xfffff;  // src: GUESS (medium) index into the flag table
    Struct_140623310_flagEntry* flagEntry = (Struct_140623310_flagEntry*)(BSPointerHandleManager_5_HandleEntries + (flagIndex << 4));  // src: GUESS (medium) 16-byte table entry
    if ((flagEntry->handleBits & 0x4000000) == 0 || ((flagEntry->handleBits ^ fieldValue) & 0x3f00000) != 0 || (flagEntry->handleObject->unk08 >> 11) != flagIndex) {
        Struct_140623310_gateObj* gateObj = (Struct_140623310_gateObj*)UI_pInstance;  // src: GUESS (low) gate object checked at +0x170
        if (gateObj->unk170 == 0)
            return !UI_QPauseMenuDisabled((char*)gateObj);
    }
    return false;
}

// sub_140624570  name: BGSSaveLoadManager::SetCurrentCharacter  // src: GUESS (confidence: low) (compares member at 0xD0 to argument, conditionally assigns it, then tail-calls a follow-up handler)
// sub_140624570: if sub_140632c20(this+0xD0, b) then sub_140632cb0(this+0xD0, b); tail-call sub_1406245d0(this, b)
BSWin32SaveDataSystemUtility* BGSSaveLoadManager::SetCurrentCharacter(void* b__p) {
    SKD_FN(140624570);
    Opaque_140624570_b* b /* src: GUESS (low) */ = (Opaque_140624570_b*)b__p;
    // 0xD0 is currentCharacterID
    if (SaveCharacterID_NotEqual((char*)&this->currentCharacterID, (char*)b))
        SaveCharacterID_Assign((char*)&this->currentCharacterID, (char*)b);
    return this->UpdateCurrentCharacter((char*)b);
}

namespace {
// the save-directory event record: the two bytes the sinks read, type then finished
struct DirEvent_140624a30 {
    unsigned char type;      // 00
    unsigned char finished;  // 01
};
// the context handed to the path builder
struct ScanContext_140624a30 {
    BGSSaveLoadManager* manager;  // 00
};
// the two counters sit at 0x7C and 0x80, inside characterIDNameMap, which has no member for them
struct SaveCounts_140624a30 {
    unsigned char _pad_0[0x7C];
    unsigned int currentCount;   // 7C
    unsigned int expectedCount;  // 80
};
// sends a save-directory event to the sinks of the manager and returns the notify result
long long SendEvent_140624a30(BGSSaveLoadManager* self, DirEvent_140624a30* event) {
    return ((long long (*)(void*, void*))BSTEventSource_BGSSaveLoadManagerEvent_Notify)(&self->sinks, event);
}
}

// sub_140624a30  name: BGSSaveLoadManager::IsSaveFileNameModded  // src: FO4_PDB (?IsSaveFileNameModded@BGSSaveLoadManager@@SA_NPEBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.4 above the next one)
// sub_140624a30: event (4, 0) to the sinks; if the two counters match, build "<dir>*.ess" and dispatch it; then event (4, 1) and return its result.
// body: MUDCRAB (unmapped/support/BGSSaveLoadManager_624a30.cpp)
long long BGSSaveLoadManager::IsSaveFileNameModded() {
    SKD_FN(140624a30);
    {
        DirEvent_140624a30 startEvent;
        startEvent.type = 4;
        startEvent.finished = 0;
        SendEvent_140624a30(this, &startEvent);
    }
    SaveCounts_140624a30* counts = (SaveCounts_140624a30*)this;
    if (counts->currentCount - counts->expectedCount == 0) {
        char savePath[0x104];  // src: GUESS (medium) path buffer
        crt_memset(savePath, 0, sizeof(savePath));
        BSWin32SaveDataSystemUtility* saveUtility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) singleton
        // slot 1 is CreateSaveDirectory, but the arg types differ, so the raw call stays
        saveUtility->CreateSaveDirectory(savePath, 0);
        strcat_s(savePath, sizeof(savePath), str_Char2A);
        strcat_s(savePath, sizeof(savePath), Pointer_Ess);
        ScanContext_140624a30 context;
        context.manager = this;
        sub_14062ac20(savePath, &context);
    }
    {
        DirEvent_140624a30 doneEvent;
        doneEvent.type = 4;
        doneEvent.finished = 1;
        return SendEvent_140624a30(this, &doneEvent);
    }
}

// sub_140624b10  name: BGSSaveLoadManager::GetDisplayPlayerName  // src: FO4_PDB (?GetDisplayPlayerName@BGSSaveLoadManager@@QEBAX_KAEAVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.2, 4.4 above the next one)
// sub_140624b10: if (a2) return sub_14062ea10(a1+0x70, {a2,0}); else return rax passthrough
long long BGSSaveLoadManager::GetDisplayPlayerName(int characterID /* src: GUESS (medium) */, void* ctx__p) {
    SKD_FN(140624b10);
    Opaque_140624b10_ctx* ctx /* src: GUESS (low) */ = (Opaque_140624b10_ctx*)ctx__p;
    s64 retval;  // uninitialised on the zero-ID path; kept as-is
    if (characterID) {
        int key[2];  // src: GUESS (medium) {id,0} lookup key
        key[0] = characterID;
        key[1] = 0;
        return ((long long (*)(void* self, int* args, void*))sub_14062ea10)(&this->_pad_70[0], key, ctx);
    }
    return retval;  // src: GUESS (low)
}

// sub_140626d80  name: BGSSaveLoadManager::ResetFileNameList  // src: GUESS (confidence: low) (releases BSFixedString elements at +0x2C0 then copy-assigns the emptied array; no string or caller names)
// sub_140626d80: clears a pointer array at +0x2C0 (per-element call, holder reset, count=0), then tail-calls sub_140581c10.
char BGSSaveLoadManager::ResetFileNameList(void* target__p) {
    SKD_FN(140626d80);
    Opaque_140626d80_target* target /* src: GUESS (low) */ = (Opaque_140626d80_target*)target__p;
    Struct_140626d80_holder* holder = (Struct_140626d80_holder*)&this->contentNamesToApply;  // src: GUESS (medium) BSTArray<void*> at +0x2C0; data ptr is its first field
    void** elements = (void**)holder->elements;  // src: GUESS (medium)
    if (elements) {
        // count lives at +0x10 inside the array header (0x2D0)
        unsigned int count = this->contentNamesToApply.size;  // src: GUESS (medium)
        if (count) {
            unsigned int remaining = count;  // src: GUESS (medium)
            do {
                BSFixedString_Release((clib::BSFixedString*)elements);
                elements += 1;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)holder);
        holder->unk10 = 0;
    }
    return BSTArray_BSFixedString_assign(target, holder);
}

// sub_140627370  name: BGSSaveLoadManager::ClearStrings_140627370  // src: GUESS (confidence: low) (empties the string array at +0x2D8 and assigns it to the caller's array)
// Empties the manager's string array at +0x2D8, then assigns it to the caller's array, which is thereby emptied too.
char BGSSaveLoadManager::ClearStrings_140627370(void* target__p) {
    SKD_FN(140627370);
    StringArray* target = (StringArray*)target__p;
    auto& strings = (StringArray&)this->pendingPluginNames;
    if (strings.items) {
        clib::BSFixedString* string = strings.items;
        for (uint32_t left = strings.size; left; --left)
            BSFixedString_Release(string++);
        BSTArrayHeapAllocator_Deallocate(&strings.data);
        strings.size = 0;
    }
    return BSTArray_BSFixedString_assign(target, &strings);
}

// sub_140627620  name: BGSSaveLoadManager::EndSaveGame  // src: LE_MAP (?EndSaveGame@BGSSaveLoadManager@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
__int64 BGSSaveLoadManager::EndSaveGame() {
    SKD_FN(140627620);
    ((void (*)(IOManager* self))IOManager_Resume)(((IOManager*)pIOManager));
    Struct_1411f2e50* obj = (Struct_1411f2e50*)((Struct_140650a90 * (*)()) BSPathManager_GetSingleton)();  // src: GUESS (low)
    ((void (*)(Struct_1411f2e50* a))BSPathManager_Resume)(obj);
    sub_14098cae0(g_pUIBlurManager);
    s64 ret = ((__int64 (*)(char* a))SkyrimVM_EndSaveLoad)(GameVM_pInstance);  // src: GUESS (low)
    if ((g_BGSSaveLoadManager_flag)) {
        // Call through a function pointer with (char*, int) signature; the flag is cleared after.
        ret = ((__int64 (*)(char*, int))EmptyFunction_66a90)(g_MainInitializeAfterDataLoad_ptr, 0);
        g_BGSSaveLoadManager_flag = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_1406278b0  name: BGSSaveLoadManager::EndLoadGame  // src: LE_MAP (?EndLoadGame@BGSSaveLoadManager@@IAEXXZ, grow rv6 G1)
// locals: src: GUESS (confidence: low) (named from their use)
// Reconstruct sub_1406278b0: game state reset / transition routine
// static
long long BGSSaveLoadManager::EndLoadGame() {
    SKD_FN(1406278b0);
    int updateFlag;  // src: GUESS (low)

    TES_ResumeMasterFileLoads(g_tes);
    ModelLoader_ClearUnusedModels(ModelLoader_pInstance, 1);
    g_tes->UpdateFadeNodesForAttachedCells();
    EmptyFunction_6f6b0(1);
    GridCellArray_UpdateDistantLandBlending((char*)g_tes->gridCells);
    VATS_ClearCommandList(VATS_pInstance);

    TESWorldSpace* worldSpace = ((TESWorldSpace * (*)(void** self)) TESObjectREFR_GetWorldSpace)((void**)(*(char**)&g_pPlayer));  // src: GUESS (confidence: high)
    if (worldSpace) {
        TESObjectCELL_SkipVisibleDistantFadeForLoadedCells();
        updateFlag = 1;
        Struct_140372ec0* cameraBase = (Struct_140372ec0*)Main_spWorldRoot->camera;  // src: GUESS (medium) (camera member of BSSceneGraph)
        BGSTerrainManager* terrainManager = TESWorldSpace_GetTerrainManager(worldSpace);  // src: GUESS (confidence: high)
        terrainManager->Update((float*)&cameraBase->positionX, (unsigned int*)&updateFlag);
    }

    BGSLocation* location = TESObjectREFR_GetCurrentLocation(((char*)g_pPlayer));  // src: GUESS (medium) (result of GetCurrentLocation)
    TES_ShowLoadingMenu(0, location, 0, 1);
    ProcessLists_RebuildActorsCloseToPlayer(ProcessLists_pInstance);
    pSaveLoadGame->globalFlags &= ~0x40u;
    NavMeshObstacleManager_ForceUpdateAllObstacles(NavMeshObstacleManager_pInstance);
    char** loadingHandles = (char**)((Struct_140650a90 * (*)()) BSPathManager_GetSingleton)();
    BSPathManager_Resume(loadingHandles);
    GarbageCollector_ClearAll(g_pGarbageCollector, 0);
    ShadowSceneNode_ProcessQueuedLights(g_pMainShadowSceneNode, 0);
    FlushDeferredReleaseQueue(0);

    TESTrapListener* trapListenerRef = (TESTrapListener*)TESTrapListener_GetListener_07aa0(((char*)g_pPlayer));
    if (trapListenerRef) {
        trapListenerRef->hasJustLoaded = 1;
        bhkTrapListener* subobj = &static_cast<bhkTrapListener&>(*trapListenerRef);
        subobj->Update(0.0f);
    }

    BGSStoryTeller_StartUpQuests(BGSStoryTeller_pInstance);
    SkyrimVM_EndSaveLoad(GameVM_pInstance);
    LoadGameCleanUp();

    if (BookMenu_InitBook_guard > _Init_thread_epoch) {
        InitGuard guard;
        crt_Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            guard.g = &BookMenu_InitBook_guard;
            ScriptEventSourceHolder_ctor((Table*)g_ScriptEventSourceHolder);
            crt_atexit(AtExit_EventSourceHolder);
        }
    }

    BSTEventSource_Event_SendEvent_2f530(g_BGSSaveLoadManager_EndLoadGame_data, &updateFlag);

    BGSStoryTeller* storyTeller = BGSStoryTeller_pInstance;
    uint32_t questIndex = 0;  // src: GUESS (high) (loop index over infoClearQuests)
    if (storyTeller->infoClearQuests.size > 0) {
        do {
            char** arr = (char**)storyTeller->infoClearQuests.data;
            TESQuest_CalcKeepInstance(arr[questIndex]);
            ++questIndex;
        } while (questIndex < storyTeller->infoClearQuests.size);
    }

    if ((g_BGSSaveLoadManager_flag)) {
        ((void (*)(void* p1, int p2))EmptyFunction_66a90)(g_MainInitializeAfterDataLoad_ptr, 0);
        g_BGSSaveLoadManager_flag = 0;
    }

    BGSWaterCollisionManager_BGSWaterUpdateI_UpdateCameraInWater();

    long long* profileHolder = BSWin32GamerProfile_GetSingleton();
    long long profileVtable = *profileHolder;
    uint16_t playerLevel = Actor_GetLevel(((char*)g_pPlayer));
    (*(void (**)(long long*, uint32_t))(profileVtable + 0x18))(profileHolder, playerLevel);

    long long* presenceHolder = BSWin32GamerProfile_GetSingleton();
    return (*(long long (**)(long long*, uint32_t, void*))(*presenceHolder + 0x10))(presenceHolder, 1, sPresencePlayingLevel);
}

// sub_140629000  name: BGSSaveLoadManager::PartitionStringList  // src: GUESS (confidence: low) (loops over a BSFixedString array, routes each entry into three output arrays via INI/name lookups)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140629000: partitions an array of BSFixedString entries into three output arrays based on string/INI lookup
void BGSSaveLoadManager::PartitionStringList(void* src__p, void* outBase__p) {
    SKD_FN(140629000);
    ArrayHeader* src /* src: GUESS (medium) */ = (ArrayHeader*)src__p;
    Struct_140629000_outBase* outBase /* src: GUESS (medium) */ = (Struct_140629000_outBase*)outBase__p;
    (void)((void*)this);
    for (unsigned i = 0; i < src->size; ++i) {  // src: GUESS (high)
        char* s = ((char**)src->data)[i];  // src: GUESS (medium)
        BSFixedString resolvedName(s);  // src: GUESS (medium)
        BSFixedString originalName(s);  // src: GUESS (medium)
        char* found = sub_14159a3c0(s);  // src: GUESS (medium)
        if (found) {
            resolvedName = BSFixedString(found);
            PushPair((ArrayHeader*)outBase, resolvedName, originalName);
        } else {
            const char* alt = sub_140a68c40(g_Main_Init_ptr, s);  // src: GUESS (medium)
            if (alt) {
                resolvedName = BSFixedString(alt);
            }
            if (sub_140a68cc0(g_Main_Init_ptr, s)) {
                PushPair((ArrayHeader*)&outBase->unk18, resolvedName, originalName);
            } else if (alt) {
                PushPair((ArrayHeader*)outBase, resolvedName, originalName);
            } else {
                PushSingle((ArrayHeader*)&outBase->missingNames, s);
            }
        }
    }
}

// sub_14062f290  name: BSTEventSource<BGSSaveLoadManagerEvent>::Notify  // src: GUESS (confidence: high) (sends an event to all sinks and carries out the additions and removals that waited; the save and load functions call it on their sinks)
int BGSSaveLoadManager::FlushPendingSinks(void* context__p) {
    SKD_FN(14062f290);
    Opaque_14062f290_context* context /* src: GUESS (low) */ = (Opaque_14062f290_context*)context__p;
    Opaque_14062f290_lockOut* lockOut;  // src: GUESS (medium) BSAutoLock out-param
    BSAutoLock_BSSpinLock_ctor(&lockOut, &this->pendingUnregisters);
    char wasIterating = *(char*)&this->pendingUnregisters.capacity;  // src: GUESS (high) re-entrancy guard saved value
    *(char*)&this->pendingUnregisters.capacity = 1;
    int result = 0;  // src: GUESS (high) return value
    if (!wasIterating && this->sinks.size) {
        u32 addCount = this->sinks.size;  // src: GUESS (medium) pending add count
        if (addCount) {
            u64* addIt = (u64*)this->sinks.data;  // src: GUESS (medium) add-list cursor
            u64* addEnd = addIt + addCount;  // src: GUESS (medium) add-list end
            if (addEnd != addIt) {
                do {
                    u32 foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index of duplicate
                    u32 primaryCount = ((Struct_14062f290_self*)this)->sinkCount;  // src: GUESS (medium) primary count
                    u64 scanIdx = 0;  // src: GUESS (medium) scan index
                    bool needAdd = true;  // src: GUESS (medium) entry not yet present
                    if (primaryCount) {
                        while (foundIdx == 0xFFFFFFFFu) {
                            foundIdx = scanIdx;
                            if (((u64*)*(char**)this)[(u32)scanIdx] != *addIt) foundIdx = 0xFFFFFFFFu;
                            scanIdx = (u32)(scanIdx + 1);
                            if ((u32)scanIdx >= primaryCount) {
                                if (foundIdx != 0xFFFFFFFFu) needAdd = false;
                                break;
                            }
                        }
                        if (foundIdx != 0xFFFFFFFFu) needAdd = false;
                    }
                    if (needAdd) {
                        AllocFn allocFn = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, ((char*)this)};  // src: GUESS (medium) allocator for array grow
                        u32 newIdx = ((u32(*)(void* arr, void* alloc, u32 cap, u32 elem))BSTArrayBase_AddUninitialized)(&((Struct_14062f290_self*)this)->sinkCount, &allocFn, ((Struct_14062f290_self*)this)->sinkCapacity, 8);  // src: GUESS (medium) slot index
                        allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (newIdx != 0xFFFFFFFFu) ((u64*)*(char**)this)[newIdx] = *addIt;
                    }
                    ++addIt;
                } while (addIt != addEnd);
            }
        }
        if (this->sinks.data) this->sinks.size = 0;
    }
    u32 notifyCount = ((Struct_14062f290_self*)this)->sinkCount;  // src: GUESS (medium) primary count for notify pass
    if (notifyCount) {
        u64* notifyIt = *(u64**)this;  // src: GUESS (medium) notify cursor
        u64* notifyEnd = notifyIt + notifyCount;  // src: GUESS (medium) notify end
        int stopNotify = 0;  // src: GUESS (medium) set when a sink returns nonzero
        if (notifyEnd != notifyIt) {
            do {
                if (stopNotify) break;
                u32 foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index in remove-list
                u32 removeCount = this->pendingRegisters.size;  // src: GUESS (medium) pending remove count
                u64 scanIdx = 0;  // src: GUESS (medium) scan index
                bool needNotify = true;  // src: GUESS (medium) entry not in remove-list
                if (removeCount) {
                    while (foundIdx == 0xFFFFFFFFu) {
                        foundIdx = scanIdx;
                        if (((u64*)this->pendingRegisters.data)[(u32)scanIdx] != *notifyIt) foundIdx = 0xFFFFFFFFu;
                        scanIdx = (u32)(scanIdx + 1);
                        if ((u32)scanIdx >= removeCount) break;
                    }
                    if (foundIdx != 0xFFFFFFFFu) needNotify = false;
                }
                if (needNotify) {
                    result = ((int (*)(void*, void*, void*, unsigned long long))(*(const BSTEventSink_vtbl**)(*notifyIt))->ProcessEvent)((void*)*notifyIt, context, this, scanIdx);
                    stopNotify = result;
                }
                ++notifyIt;
            } while (notifyEnd != notifyIt);
        }
    }
    *(char*)&this->pendingUnregisters.capacity = wasIterating;
    if (!wasIterating && this->pendingRegisters.size) {
        u32 removeTotal = this->pendingRegisters.size;  // src: GUESS (medium) pending remove count
        if (removeTotal) {
            u64* removeIt = (u64*)this->pendingRegisters.data;  // src: GUESS (medium) remove-list cursor
            for (u64* removeEnd = removeIt + removeTotal; removeIt != removeEnd; ++removeIt) {
                u32 foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index of entry in primary list
                u32 curCount = ((Struct_14062f290_self*)this)->sinkCount;  // src: GUESS (medium) primary count
                u32 scanPos = 0;  // src: GUESS (medium) scan index
                if (curCount) {
                    while (foundIdx == 0xFFFFFFFFu) {
                        foundIdx = scanPos;
                        if (((u64*)*(char**)this)[scanPos] != *removeIt) foundIdx = 0xFFFFFFFFu;
                        if (++scanPos >= curCount) {
                            if (foundIdx == 0xFFFFFFFFu) goto next;
                            break;
                        }
                    }
                    u32 moveCount = 1;  // src: GUESS (medium) elements shifted by erase
                    if (curCount - foundIdx == 1) moveCount = curCount - foundIdx - 1;
                    BSTArrayBase_MoveItems(&((Struct_14062f290_self*)this)->sinkCount, *(void**)this, foundIdx, curCount - moveCount, moveCount, 8);
                    --((Struct_14062f290_self*)this)->sinkCount;
                }
            next:;
            }
        }
        if (this->pendingRegisters.data) this->pendingRegisters.size = 0;
    }
    u32* lockWords = (u32*)lockOut;  // src: GUESS (medium) lock owner/count words
    if (lockWords) {
        _mm_lfence();
        unsigned long threadId = GetCurrentThreadId();  // src: GUESS (medium) current thread id
        result = threadId;
        if (lockWords[0] == threadId) {
            if (lockWords[1] == 1) {
                lockWords[0] = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)&lockWords[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockWords[1]);
            }
        }
    }
    return result;
}

// sub_14159aba0  name: BGSSaveLoadManager::IsSaveFileNameAutosave  // src: FO4_PDB (BGSSaveLoadManager::IsSaveFileNameAutosave, Diaphora best match (Same KOKA hash and constants, ratio 1.000), agrees with candidate rank 1)
bool BGSSaveLoadManager::IsSaveFileNameAutosave() {
    SKD_FN(14159aba0);
    const char* apSaveFileName /* name src: FO4_PDB */ = (const char*)this;
    return apSaveFileName && !_strnicmp(apSaveFileName, "Autosave", 8u);
}

namespace {
// true when the name is present and starts with the prefix, ignoring case
bool PrefixMatch_14159ac20(const char* name, const char* prefix, unsigned int length) {
    return name && _strnicmp(name, prefix, length) == 0;
}
}

// sub_14159ac20  name: BGSSaveLoadManager::IsSaveFileNameCustom  // src: FO4_PDB (BGSSaveLoadManager::IsSaveFileNameCustom, Diaphora partial match (Same constants related matches, ratio 0.828), agrees with candidate rank 1)
// body: MUDCRAB (unmapped/support/FreeFunction_159ac20.cpp)
bool BGSSaveLoadManager::IsSaveFileNameCustom() {
    SKD_FN(14159ac20);
    const char* saveName /* src: GUESS (high) */ = (const char*)this;
    return !PrefixMatch_14159ac20(saveName, "Save", 4u) && !PrefixMatch_14159ac20(saveName, "Autosave", 8u) && !PrefixMatch_14159ac20(saveName, "Quicksave", 9u);
}

// sub_14159aa60  name: BGSSaveLoadManager::GetFullFileName  // src: FO4_PDB (BGSSaveLoadManager::GetFullFileName, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.898), agrees with candidate rank 1)
int BGSSaveLoadManager::GetFullFileName(const char* apFileName /* name src: FO4_PDB */, char* apFullFileName /* name src: FO4_PDB */) {
    SKD_FN(14159aa60);
    BSWin32SaveDataSystemUtility* self = (BSWin32SaveDataSystemUtility*)this;
    u64 len;  // src: GUESS (high)
    int stricmp_result;  // src: GUESS (high)
    strcpy_s(apFullFileName, 0x104u, apFileName);
    len = 0xFFFFFFFFFFFFFFFFuLL;
    do
        ++len;
    while (apFullFileName[len]);
    if (len < 4)
        return ((int (*)(char* dst, unsigned __int64 n, const char* src))strcat_s)(apFullFileName, 0x104u, str_Ess);
    stricmp_result = _stricmp(&apFullFileName[len - 4], str_Ess);  // was [len + 0xFFFFFFFC]: a 64-bit index plus 4 GB
    if (stricmp_result)
        return ((int (*)(char* dst, unsigned __int64 n, const char* src))strcat_s)(apFullFileName, 0x104u, str_Ess);
    return stricmp_result;  // src: GUESS (low)
}

// sub_140622360  name: BGSSaveLoadManager::Destroy  // src: FO4_PDB (order: between 140621b60 and 140623470; same size, bytes alike, no other candidate close; FO4 size 42, here 42)
// sub_140622360: if global object ptr non-null, call vtbl[0](obj,1); then null the global.
// static
void BGSSaveLoadManager::Destroy() {
    SKD_FN(140622360);
    BGSSaveLoadManager* obj = pSaveLoadManager;  // src: GUESS (low) (global object snapshot)
    if (obj)
        // vtbl slot 0 with flag 1, likely a deleting dtor; header for the class is not available
        ((void (*)(void*, int))(*(BGSSaveLoadManager_vtbl**)(obj))->__vecDelDtor)(obj, 1);
    pSaveLoadManager = 0;
}

// sub_1406225b0  name: BGSSaveLoadManager::CloseSaveFile  // src: FO4_PDB (?CloseSaveFile@BGSSaveLoadManager@@QEAAXPEAVBGSSaveLoadFile@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 3.7)
// Copies a configured path, calls a virtual helper to build the source name, then rotates backups (.bak chain) and renames the file.
int BGSSaveLoadManager::CloseSaveFile(void* self__p, bool createBackup /* src: GUESS (medium) */) {
    SKD_FN(1406225b0);
    Opaque_1406225b0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1406225b0_ctx*)this;
    Struct_1406225b0_self* self /* src: GUESS (low) */ = (Struct_1406225b0_self*)self__p;
    const char* path /* src: GUESS (medium) */ = str_Empty_19;
    char sourceStem[272];  // src: GUESS (medium)
    char shifted[272];  // src: GUESS (medium)
    char candidate[272];  // src: GUESS (medium)
    char sourceName[272];  // src: GUESS (medium)
    char destPath[272];  // src: GUESS (medium)
    if (self->path)
        path = (const char*)self->path;
    int copyResult = ((int (*)(char*, size_t, const char*))strcpy_s)(destPath, 0x104, path);  // src: GUESS (low)
    if (createBackup) {
        bool sourceFound /* src: GUESS (low) */ = crt_strstr_a97e6((char*)&self->fileName, sLocalCharacterDataPath_General) != 0;
        BSWin32SaveDataSystemUtility* utility /* src: GUESS (medium) */ = BSWin32SaveDataSystemUtility::GetSingleton();
        bool preserveSource /* src: GUESS (low) */ = sourceFound;
        ((void (*)(void*, char*, char*, int, bool))(*(BSWin32SaveDataSystemUtility_vtbl**)utility)->PrepareFileSavePath)(utility, destPath, sourceName, createBackup, preserveSource);
        ((int (*)(char*, size_t, const char*))strcpy_s)(sourceStem, 0x104, sourceName);
        size_t idx /* src: GUESS (medium) */ = -1;
        while (sourceStem[++idx] != 0);
        int backupIndex /* src: GUESS (medium) */ = iSaveGameBackupCount_SaveGame - 1;
        sourceStem[idx - 4] = 0;
        if (backupIndex >= 0) {
            do {
                ((int (*)(char*, size_t, const char*))strcpy_s)(candidate, 0x104, sourceStem);
                if (backupIndex > 0) {
                    u64 repeats /* src: GUESS (medium) */ = (unsigned)backupIndex;
                    do {
                        ((int (*)(char*, size_t, const char*))strcat_s)(candidate, 0x104, str_Bak);
                        --repeats;
                    } while (repeats);
                }
                ((int (*)(char*, size_t, const char*))strcpy_s)(shifted, 0x104, candidate);
                ((int (*)(char*, size_t, const char*))strcat_s)(shifted, 0x104, str_Bak);
                if (_access(candidate, 0) != -1) {
                    if (_access(shifted, 0) != -1)
                        DeleteFileA(shifted);
                    rename(candidate, shifted);
                }
                --backupIndex;
            } while (backupIndex >= 0);
        }
        rename(sourceName, sourceStem);
        return ((int (*)(char*, size_t, const char*))strcpy_s)(sourceName, 0x104, sourceStem);
    }
    return copyResult;  // src: GUESS (low)
}

// sub_140623870  name: BGSSaveLoadManager::HasSaveGames  // src: FO4_PDB (?HasSaveGames@BGSSaveLoadManager@@QEAA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 5.1 above the next one)
// sub_140623870: builds "<name>*.ess" in a 0x118 buffer, queries an object via vtable slot 0x60; returns true if it matches.
bool BGSSaveLoadManager::HasSaveGames() {
    SKD_FN(140623870);
    Opaque_140623870_arg* arg /* src: GUESS (low) */ = (Opaque_140623870_arg*)this;
    char searchPattern[0x118];  // src: GUESS (medium) save-file search pattern buffer
    BSWin32SaveDataSystemUtility* saveUtil = ((BSWin32SaveDataSystemUtility * (*)(void*)) BSWin32SaveDataSystemUtility_GetSingleton)(arg);  // src: GUESS (medium)
    saveUtil->CreateSaveDirectory(searchPattern, false);
    ((int (*)(char* d, size_t n, const char* s))strcat_s)(searchPattern, 0x104, str_Char2A);
    ((int (*)(char* d, size_t n, const char* s))strcat_s)(searchPattern, 0x104, Pointer_Ess);
    BSWin32SaveDataSystemUtility* utilityForCheck = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium) match result returned to caller
    if (((unsigned char (*)(void* a))BSSaveDataSystemUtility_GetCanSave)(utilityForCheck)) {
        BSWin32SaveDataSystemUtility* utilityForQuery = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
        if (((int (*)(void*, char*, unsigned int, unsigned int))(*(BSWin32SaveDataSystemUtility_vtbl**)(utilityForQuery))->Unk_0C)(utilityForQuery, searchPattern, 0, 0)) {
            return true;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1406247b0  name: BGSSaveLoadManager::ScrubFileName  // src: LE_MAP (?ScrubFileName@BGSSaveLoadManager@@QAEXPAD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BGSSaveLoadManager::ScrubFileName(char* str /* src: GUESS (high) */) {
    SKD_FN(1406247b0);
    Opaque_1406247b0_unused* unused /* src: GUESS (low) */ = (Opaque_1406247b0_unused*)this;
    u64 length = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high) string length, found by scanning for NUL
    do {
        ++length;
    } while (str[length]);
    unsigned int index = 0;  // src: GUESS (high) loop index over the string
    if (length) {
        while ((unsigned long long)index < length) {
            char c = str[index];  // src: GUESS (high) current character
            if (c < 0) {
                str[index] = 0x20;
            } else if (crt_strchr_a97e0(str_Punctuation_copy7, (int)c)) {
                // Quote becomes an apostrophe so the name stays valid; other reserved chars become spaces.
                if (str[index] == 0x22)
                    str[index] = 0x27;
                else
                    str[index] = 0x20;
            }
            index++;
        }
    }
}

// sub_140629ad0  name: BGSSaveLoadManager::GetPlayTimeStringNice  // src: FO4_PDB (?GetPlayTimeStringNice@BGSSaveLoadManager@@QEAAXPEAD@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 8.0)
// sub_140629ad0: accumulate GetTickCount deltas into a global counter and format it as HHMMSS-style "%02u%02u%02u" into Buffer.
int BGSSaveLoadManager::GetPlayTimeStringNice() {
    SKD_FN(140629ad0);
    char* Buffer = (char*)this;
    PlayerCharacter* self = g_pPlayer;
    // Fold the time since the last call into the running total at +0x988.
    *(unsigned long long*)&self->totalPlayingTime += (unsigned long long)GetTickCount() - self->lastPlayingTimeUpdate;
    unsigned int tickNow = GetTickCount();  // src: GUESS (medium)
    unsigned long long elapsedMs = self->totalPlayingTime;  // src: GUESS (medium)
    self->lastPlayingTimeUpdate = tickNow;
    // Split the total into hours, minutes and seconds (0x5265C00 = 24h in ms, 0x36EE80 = 1h, 0xEA60 = 1min).
    return crt_sprintf_s_18990(Buffer, 0x104, "%02u%02u%02u",
                               (unsigned int)(elapsedMs / 0x5265C00),
                               (unsigned int)(elapsedMs % 0x5265C00 / 0x36EE80),
                               (unsigned int)(elapsedMs % 0x5265C00 % 0x36EE80 / 0xEA60));
}

// sub_140629ba0  name: BGSSaveLoadManager::GetCreationTimeStringNice  // src: FO4_PDB (?GetCreationTimeStringNice@BGSSaveLoadManager@@QEAAXPEAD@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 5.8)
// Formats the current local-independent system time as "YYYYMMDDhhmmss" into a 0x104-byte buffer.
int BGSSaveLoadManager::GetCreationTimeStringNice() {
    SKD_FN(140629ba0);
    char* outBuffer /* src: GUESS (medium) */ = (char*)this;
    SYSTEMTIME st;  // src: GUESS (medium) (filled by FileTimeToSystemTime)
    FILETIME ft;  // src: GUESS (high) (out-param of sub_14061f430)
    ((void (*)(FILETIME* ft))BGSSaveLoadHeader_GetFileCreationDate)(&ft);
    FileTimeToSystemTime(&ft, &st);
    return crt_sprintf_s_18990(outBuffer, 0x104u, "%u%02u%02u%02u%02u%02u",
                               st.wYear, st.wMonth, st.wDay,
                               st.wHour, st.wMinute, st.wSecond);
}
