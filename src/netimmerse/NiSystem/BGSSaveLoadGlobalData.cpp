// BGSSaveLoadGlobalData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadGlobalData.h
#include "types/BGSSaveLoadGlobalData.h"
#include "types/NiFile.h"
#include <stdio.h>
#include "types/NiBinaryStream.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/Actor.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESWorldSpace.h"
#include "types/Sky.h"
#include "types/TESObjectREFR.h"
#include "types/TES.h"
#include "types/PlayerCharacter.h"
#include "types/TESDataHandler.h"
#include "types/TESImageSpaceModifier.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/ImageSpaceModifierInstanceForm.h"
#include "types/BGSStoryEventManager.h"
#include "types/NiRefObject.h"
#include "types/Struct_1401fb790.h"
#include "types/GarbageCollector.h"
#include "types/TESWaterSystem.h"
#include <stdlib.h>
#include <new>
#include "crt_static_once.h"
#include "types/_enums.h"
#include "types/BGSSaveLoadGame.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
// 140eac790
struct SkyrimVM;
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" unsigned int sub_14061e980(char* a);
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void** self);  // 140637850
// 140637850
struct LoadStorageWrapper;
extern "C" void BSStorage_dtor(void** self);  // 140ec1680
extern "C" LoadStorageWrapper* LoadStorageWrapper_ctor(LoadStorageWrapper* self, void* storage);  // 14063a5f0
extern "C" void BGSLoadGameBuffer_Load_378a0(char* out, NiBinaryStream* a);  // 1406378a0
extern "C" void NiBinaryStream_Read(NiBinaryStream* a, unsigned int* buf, int n);  // 140614170
extern "C" void BGSSaveLoadGlobalData_LoadGlobalData_1c2f0(unsigned int v, char* p);  // 14061c2f0
extern "C" void SkyrimVM_FinishLoad(void* g, char* p);  // 1409e1c00
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" int DAT_141a41400;
extern "C" char DAT_141908ce0[];
namespace {
struct G6 {
    char d[40];
    G6() { BGSLoadGameBuffer_ctor(d); }
    ~G6() { BGSLoadGameBuffer_dtor((void**)d); }
};
}
namespace {
struct G7 {
    char d[48];
    ~G7() { BSStorage_dtor((void**)d); }
};
}
struct BGSSaveGameBuffer;
struct NiBinaryStream;
struct SaveStorageWrapper;
struct SkyrimVM_14061b7e0;
extern "C" void SaveGameDataToFileFunction(NiBinaryStream* a, void* p, int n);  // 140614140
extern "C" BGSSaveGameBuffer* BGSSaveGameBuffer_ctor(BGSSaveGameBuffer* a);  // 140639900
extern "C" void BGSSaveGameBuffer_dtor(BGSSaveGameBuffer* self);  // 140639920
extern "C" SaveStorageWrapper* SaveStorageWrapper_ctor(void* a, void* b);  // 14063a310
extern "C" void SaveStorageWrapper_dtor_3a450(void* a);  // 14063a450
extern "C" long long SkyrimVM_SaveGame(SkyrimVM_14061b7e0* a, void* b);  // 1409e1b20
extern "C" long long BGSSaveGameBuffer_Save_39990(BGSSaveGameBuffer* a, NiBinaryStream* b);  // 140639990
extern "C" bool BGSSaveLoadGlobalData_SaveGlobalData_1b9a0(unsigned int a, void* b);  // 14061b9a0
extern "C" char DAT_141908cb0[];
namespace {
struct Scope {
    // (fix 2026-10-27 split-local: retail v11 @rsp+0x28 0x18 as ONE object; v12 = v11+0x14 (count, read by sub_140639990))
    alignas(8) char v11[0x18];
    Scope() { BGSSaveGameBuffer_ctor((BGSSaveGameBuffer*)v11); }
    ~Scope() { BGSSaveGameBuffer_dtor((BGSSaveGameBuffer*)v11); }
};
}
namespace {
// Struct_14061b9a0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061b9a0_item {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x20];
    float unk34;  // 34
};
static_assert(sizeof(Struct_14061b9a0_item) == 0x38, "Struct_14061b9a0_item layout");
}
namespace {
struct Struct_14061b9a0_node;
}
namespace {
// Struct_14061b9a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061b9a0_node {
    void* modifier;                        // 00  src: GUESS (medium)
    Struct_14061b9a0_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061b9a0_node) == 0x10, "Struct_14061b9a0_node layout");
}
namespace {
// Struct_14061b9a0_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061b9a0_info {
    unsigned char _pad_0[0x14];
    float strength;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x8];
    float startTime;                        // 20  src: GUESS (medium)
    unsigned int modifierFlags;                 // 24  src: GUESS (low)
    unsigned long long sourceForm;           // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14061b9a0_info) == 0x30, "Struct_14061b9a0_info layout");
}
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char* DAT_14219e570;
extern "C" char* DAT_14219e588;
extern "C" char* DAT_14219e5c8;
extern "C" char* DAT_1421a36e8;
extern "C" char* DAT_1431a5698;
extern "C" char* DAT_1431a5720;
extern "C" unsigned int DAT_1431a57d8;
extern "C" unsigned int DAT_1431a57dc;
extern "C" float DAT_1431a5810;
extern "C" char* DAT_1431df408;
extern "C" char* DAT_1431df410;
extern "C" char* DAT_1431dfd78;
extern "C" char* DAT_143223e50;
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143230530;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_143254a78;
extern "C" long long sub_14014f190(BGSSaveGameBuffer* self);
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" void sub_14029b540(BGSSaveGameBuffer* self);
extern "C" void TESWorldSpace_SaveAllSkyCellIDs(BGSSaveGameBuffer* a1);  // 1403117f0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" long long TESQuest_SaveGameStaticData(BGSSaveGameBuffer* a1);  // 1403d2b80
extern "C" void Sky_SaveGame(char* self, BGSSaveGameBuffer* buffer);  // 140417b70
extern "C" DWORD sub_140442410(BGSSaveGameBuffer* self);
extern "C" void BGSStoryEventManager_SaveGame(char* self, BGSSaveGameBuffer* buf);  // 1405337e0
extern "C" void BGSStoryTeller_SaveGame(char* self, BGSSaveGameBuffer* buffer);  // 14053b480
extern "C" void BGSSynchronizedAnimationManager_SaveGame(char* self, BGSSaveGameBuffer* saveBuffer);  // 140550b60
extern "C" void TESAudio_SaveGame(BGSSaveGameBuffer* a1);  // 1405e9cd0
extern "C" long long MenuTopicManager_SaveGame(char* self, BGSSaveGameBuffer* a2);  // 1405f1330
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void BGSCreatedObjectManager_SaveGame(char* a1, BGSSaveGameBuffer* a2);  // 14063e910
extern "C" void Main_SaveGame();  // 14065ca20
extern "C" void MiscStatManager_SaveGame(BGSSaveGameBuffer* self);  // 140665490
extern "C" void PlayerCharacter_CheckBorderRegion(PlayerCharacter* self);  // 1407544e0
extern "C" void ProcessLists_SaveGame(char* self, BGSSaveGameBuffer* buf);  // 140786930
extern "C" void ProcessLists_SaveTempEffects(char* self, BGSSaveGameBuffer* buf);  // 140786d80
extern "C" void PlayerControls_SaveGame(char* self, BGSSaveGameBuffer* buf);  // 1407af8c0
extern "C" void AnimationObjects_SaveGame(char* self, BGSSaveGameBuffer* sink);  // 1407d8c40
extern "C" void* BGSAnimationSystemUtils_GlobalSaveGame(BGSSaveGameBuffer* self);  // 1407d9c60
extern "C" void* VATS_SaveGame(char* self, BGSSaveGameBuffer* sink);  // 140809080
extern "C" void CombatManager_SaveGame(char* self, BGSSaveGameBuffer* saveBuf);  // 140853970
extern "C" void MagicFavorites_SaveGame(char* self, BGSSaveGameBuffer* buf);  // 140951590
extern "C" void MenuControls_SaveGame(char* self, BGSSaveGameBuffer* buf);  // 14095f8a0
extern "C" void* UISaveLoadStaticData_SaveGame(BGSSaveGameBuffer* a1);  // 140991910
// 140991910
namespace {
__forceinline void WriteData(char* buf /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, unsigned n /* src: GUESS (high) */, unsigned elemSize /* src: GUESS (high) */, unsigned flags = 0 /* src: GUESS (high) */) {
    reinterpret_cast<void (*)(char*, const void*, unsigned, unsigned, unsigned)>(&BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, elemSize, flags);
}

__forceinline void WriteForm(char* buf /* src: GUESS (high) */, unsigned long long form /* src: GUESS (high) */, unsigned flags = 0 /* src: GUESS (high) */) {
    reinterpret_cast<unsigned long long (*)(char*, unsigned long long, unsigned)>(&BGSSaveGameBuffer_SaveFormID_39b00)(buf, form, flags);
}
}
struct SkyrimVM_14061c130;
namespace {
struct Blob {
    char d[64];
    Blob(long long ctx /* src: GUESS (medium) */) { ((void (*)(void* self, long long a2))SaveStorageWrapper_ctor)(this, ctx); }
    ~Blob() { SaveStorageWrapper_dtor_3a450(this); }
};
}
struct Sky;
struct BGSLoadGameBuffer;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc138[];
extern "C" float DAT_14219e5f0;
extern "C" long long* DAT_1431a57c8;
extern "C" long long* DAT_1431a57d0;
extern "C" unsigned int IngredientItem_LoadSharedData(BGSLoadGameBuffer* self);  // 14014f280
extern "C" void TES_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 1401a7660
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSLocation_LoadGameMetaData(BGSLoadGameBuffer* a1);  // 14029b690
extern "C" long long* ImageSpaceModifierInstanceForm_Trigger_a3940(TESImageSpaceModifier* self, float param_2, long long param_3);  // 1402a3940
extern "C" void TESWorldSpace_LoadAllSkyCellIDs(BGSLoadGameBuffer* a1);  // 1403119e0
extern "C" long long TESQuest_LoadGameStaticData(BGSLoadGameBuffer* a1);  // 1403d2c90
extern "C" long long sub_140442610(BGSLoadGameBuffer* self);
extern "C" void BGSStoryEventManager_LoadGame(BGSStoryEventManager* self, BGSLoadGameBuffer* buffer);  // 140533880
extern "C" void BGSStoryTeller_LoadGame(char* self, BGSLoadGameBuffer* buf);  // 14053b7b0
extern "C" void BGSSynchronizedAnimationManager_LoadGame(char* self, BGSLoadGameBuffer* reader);  // 1405508b0
extern "C" long long TESAudio_LoadGame(BGSLoadGameBuffer* a1);  // 1405e9d80
extern "C" long long MenuTopicManager_SelectTopic(char* self, BGSLoadGameBuffer* namePtr);  // 1405f13d0
extern "C" void BGSSaveLoadGlobalData_LoadLocationData(BGSLoadGameBuffer* a1);  // 14061d5f0
extern "C" void BGSSaveLoadGlobalData_LoadGlobals(BGSLoadGameBuffer* a1);  // 14061de80
extern "C" uint64_t BGSCreatedObjectManager_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 14063ec10
extern "C" void Main_LoadGame();  // 14065ca30
extern "C" void MiscStatManager_LoadGame(BGSLoadGameBuffer* a1);  // 1406654f0
extern "C" void* ProcessLists_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140786a40
extern "C" void ProcessLists_LoadTempEffects(char* self, BGSLoadGameBuffer* stream);  // 140786f80
extern "C" long long PlayerControls_LoadGame(char* self, BGSLoadGameBuffer* reader);  // 1407af9b0
extern "C" void AnimationObjects_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 1407d8da0
extern "C" void BGSAnimationSystemUtils_GlobalLoadGame(BGSLoadGameBuffer* self);  // 1407d9ca0
extern "C" void* VATS_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 140809100
extern "C" void CombatManager_LoadGame(char* self, BGSLoadGameBuffer* buf);  // 140853c70
extern "C" void MagicFavorites_LoadGame(char* self, BGSLoadGameBuffer* a2);  // 140951650
extern "C" void* MenuControls_LoadGame(char* self, BGSLoadGameBuffer* reader);  // 14095f920
extern "C" void* UISaveLoadStaticData_LoadGame(BGSLoadGameBuffer* a1);  // 140991960
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
struct BSStorage;
struct SkyrimVM_14061c7c0;
struct LoadStorageWrapper_14061c7c0;
namespace {
struct Buf {
    char d[64];
    Buf(long long initArg /* src: GUESS (low) */) { ((LoadStorageWrapper_14061c7c0 * (*)(LoadStorageWrapper_14061c7c0 * self, void* storage)) LoadStorageWrapper_ctor)((LoadStorageWrapper_14061c7c0*)d, (void*)initArg); }
    ~Buf() { ((void (*)(BSStorage* self))BSStorage_dtor)((BSStorage*)d); }
};
}
struct ProcessLists;
extern "C" void ProcessLists_InitLoadGame(ProcessLists* aw1);  // 140786c40
extern "C" void PurgeUnreferencedItems();  // 140442750
namespace {
struct GlobalDataBuf {
    void* data[5];
    __forceinline GlobalDataBuf() {
        ((BGSLoadGameBuffer * (*)(void* a)) BGSLoadGameBuffer_ctor)(this);
    }
    __forceinline ~GlobalDataBuf() {
        ((void (*)(BGSLoadGameBuffer* self))BGSLoadGameBuffer_dtor)((BGSLoadGameBuffer*)this->data);
    }
};
}
// Second step of loading one block of global data from a save. Only two kinds of block need it; returns whether this is one.
struct ProcessLists_14061c980;
// 140442750: PurgeUnreferencedItems
// The kinds of block come in three groups; see BGSSaveLoadGlobalData::RevertGlobalData.
static __forceinline bool IsGlobalDataType(unsigned type) {
    return type <= 8 || (type >= 100 && type <= 114) || (type >= 1000 && type <= 1005);
}
extern "C" bool BGSSaveLoadGlobalData_RevertGlobalData_1cfb0(unsigned int a1, void* ctx, bool a3);  // 14061cfb0
// 140637850
namespace {
struct Scratch {
    char d[0x30];
    __forceinline Scratch() { ((BGSLoadGameBuffer * (*)(void* a)) BGSLoadGameBuffer_ctor)(d); }
    __forceinline ~Scratch() { ((void (*)(BGSLoadGameBuffer* self))BGSLoadGameBuffer_dtor)((BGSLoadGameBuffer*)d); }
};
}
struct BSParticleSystemManager;
struct Main;
struct PlayerControls;
struct LNode;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_141b5be28;
extern "C" char* DAT_1421a05d0;
extern "C" char* DAT_1431a5000;
extern "C" void* DAT_1432113e8;
extern "C" char* DAT_143223e18;
extern "C" void* DAT_143250828;
extern "C" BSParticleSystemManager* DAT_14332e308;
extern "C" void IngredientItem_RevertSharedData(void* a2);  // 14014f320
extern "C" void* TES_Revert(void* a1, void* a2);  // 1401a7dc0
extern "C" void BGSConstructFormsInAllFilesMap_AddForm(Struct_1401fb790* self, void* item, unsigned int flag);
extern "C" void ScreenSplatter_Clear(char* p);  // 14024cda0
extern "C" void BGSLocation_KillSDM(void* self);  // 14029b780
extern "C" volatile signed __int32** NiPointer_ImageSpaceModifierInstance_assign(volatile signed __int32** dst, volatile signed __int32** src);  // 1402a5410
extern "C" LNode* BSSimpleList_delete_a5460(LNode* self, unsigned flags);  // 1402a5460
extern "C" void sub_1403d2d10(void* self);
extern "C" void Sky_Revert(Sky* a1, void* a2);  // 1404182a0
extern "C" DWORD sub_1404429a0(void* a2);
extern "C" unsigned int sub_140533990(char* a, void* a2);
extern "C" void BGSStoryTeller_Revert(char* self, void* a2);  // 14053baf0
extern "C" void BGSSynchronizedAnimationManager_Clear(char* self);  // 140550c40
extern "C" void TESAudio_Revert(void* self);  // 1405e9e30
extern "C" unsigned int sub_1405f14b0(char* a, void* a2);
extern "C" void Calendar_SetRawDaysPassed(char* self);  // 140646bb0
extern "C" void EmptyFunction_5ca40(void* a1, void* a2);  // 14065ca40
extern "C" void MiscStatManager_Revert();  // 140665460
extern "C" void ProcessLists_Revert(char* a1, void* a2);  // 140786c50
extern "C" void ProcessLists_RevertTempEffects(char* self, void* a2);  // 140787750
extern "C" void PlayerControls_Revert(void* self, void* a2);  // 1407afcb0
extern "C" void DetectionManager_Clear(void* self);  // 1407c5a60
extern "C" void AnimationObjects_ReleaseAnimationObjects(char* self);  // 1407d8420
extern "C" void VATS_SetMagicTimeSlowdown(char* self, float a, float b);  // 140808210
extern "C" long long CombatManager_Revert(void* a1, void* a2);  // 140854120
extern "C" void TeleportPath_Clear(char* self, void* a2);  // 140951830
extern "C" void sub_14095f9a0(char* a, void* a2);
extern "C" void UISaveLoadStaticData_Revert(BGSLoadGameBuffer* a1);  // 1409919b0
extern "C" unsigned int SkyrimVM_RevertGame(char* self);  // 1409e1ca0
extern "C" void EmptyFunction_66f90(void* a1, void* a2);  // 140a66f90
extern "C" long long BSParticleSystemManager_ClearAllParticles(void* self);  // 140fefb50
// 140fefb50
struct LNode {
    volatile signed __int32* item;
    LNode* next;
};
namespace {

struct TagScope {
    unsigned oldTag;
    __forceinline TagScope(unsigned tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = oldTag;
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
    int pad0C;
    int pad10;
    int field14;
    char pad18[12];
    unsigned int flags24;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard(RefObj* obj) : p(obj) {
        _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~RefGuard() {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

}
struct BGSDynamicPersistenceManager;
struct GarbageCollector;
struct TESDataHandler;
struct TESWaterSystem;
using clib::NiPoint3;
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* handle, TESObjectREFR* reference);  // 14017e4b0
extern "C" int TES_UpdateCurrentGridCell(TES* self, const NiPoint3* position, bool unk);  // 1401a0630
extern "C" void TES_SetWorldSpace(TES* self, TESWorldSpace* worldSpace, bool unk);  // 1401a2620
extern "C" int WorldToCellCoord(float worldCoordinate);  // 1401b6090
extern "C" void BGSDynamicPersistenceManager_RunQueuedTasks(BGSDynamicPersistenceManager* self);  // 140205600
extern "C" void* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" bool TESWorldSpace_IsCoordValidForFixedWorld(TESWorldSpace* self, const NiPoint3* position);  // 14030da20
extern "C" bool TESWorldSpace_TestFlagsBit2(TESWorldSpace* self);  // 14030dc30
extern "C" bool TESWorldSpace_IsPointInBorderRegion(TESWorldSpace* self, const NiPoint3* position);  // 140312f10
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* buffer, void* target, unsigned size, unsigned wordSize);  // 140637e70
extern "C" long long PlayerCharacter_ClearCellsIfTargetNotLoaded(PlayerCharacter* self, TESObjectCELL* cell, TESWorldSpace* worldSpace);  // 1407450b0
extern "C" void FlushDeferredReleaseQueue(bool unk);  // 140eec730
extern "C" void* BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0
extern "C" void* BSTArrayBase_ctor(void* size);  // 140ce0970
extern "C" void sub_141792620();
extern "C" const char vtbl_1418fe0d8[];
extern "C" const char vtbl_1418fe0f0[];
extern "C" const char desc_1420de138[];
extern "C" const char desc_1420de278[];
extern "C" const char* DAT_1420b5578;
extern "C" bool DAT_1420b7490;
extern "C" const unsigned DAT_14219e55c;
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" TESWaterSystem* DAT_1421a05e8;
extern "C" char DAT_143211a20[];
extern "C" int DAT_143211a98;
namespace {

constexpr unsigned kFirstVersionWithUnk = 0x42;
constexpr int kNoGrid = 0x7FFFFFFF;
constexpr int kCellSizeShift = 12;  // a cell is 4096 units wide
constexpr unsigned kTamriel = 0x3C;
constexpr unsigned kHandleRefCountMask = 0x3FF;
constexpr unsigned kUnkWorldSpaceFlag = 0x40;

// BGSSaveLoadGame::globalFlags
constexpr unsigned kMovesPlayer = 0x20;
constexpr unsigned kPlaceIsGone = 0x40;

struct SavedPlace {
    TESWorldSpace* worldSpace;
    int gridX, gridY;
    TESForm* cellOrWorldSpace;
    NiPoint3 position;
    bool unk;
};

// BGSActorCellEvent
struct CellEvent {
    unsigned actor;
    unsigned cell;
    unsigned isLeaving;
};

struct CellEventSink {
    virtual void unk0();
    virtual void ProcessEvent(const CellEvent* event, void* source);
};

struct Array {
    void* allocator[2];
    void* size;
    __forceinline Array() {
        BSTArrayHeapAllocator_ctor(allocator);
        BSTArrayBase_ctor(&size);
    }
};

// BGSPlayerMusicChanger: an event sink, and an event source with its three lists of sinks
struct MusicChanger {
    const void* vtbl;                   // 00
    const void* sourceVtbl;             // 08
    Array sinks[3];                     // 10
    uint64_t lock;                      // 58
    bool isSending;                     // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
    __forceinline MusicChanger() {
        lock = 0;
        isSending = false;
        vtbl = vtbl_1418fe0d8;
        sourceVtbl = vtbl_1418fe0f0;
        unk68 = nullptr;
        unk70 = nullptr;
    }
};
static_assert(sizeof(MusicChanger) == 0x78, "BGSPlayerMusicChanger layout");

}
// namespace
static __forceinline TESWorldSpace* AsWorldSpace(TESForm* form) {
    return (TESWorldSpace*)((void* (*)(void* object, long offset, const void* from, const void* to, int isReference))RTDynamicCast_a97da)(form, 0, ((const char*)desc_1420db9f8), desc_1420de138, 0);
}
static __forceinline TESObjectREFR* AsReference(TESForm* form) {
    return (TESObjectREFR*)((void* (*)(void* object, long offset, const void* from, const void* to, int isReference))RTDynamicCast_a97da)(form, 0, ((const char*)desc_1420db9f8), desc_1420de278, 0);
}
static __forceinline TESForm* ReadForm(BGSLoadGameBuffer* buffer) {
    unsigned formId = 0;
    buffer->ReadTag3((int*)&formId);
    return TESForm_GetFormByNumericID(formId);
}
static __forceinline SavedPlace ReadPlace(BGSLoadGameBuffer* buffer) {
    SavedPlace place;
    int unused;
    BGSLoadGameBuffer_LoadDataEndian(buffer, &unused, 4, 4);
    place.worldSpace = AsWorldSpace(ReadForm(buffer));
    BGSLoadGameBuffer_LoadDataEndian(buffer, &place.gridX, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(buffer, &place.gridY, 4, 4);
    place.cellOrWorldSpace = ReadForm(buffer);
    place.position = {0.0f, 0.0f, 0.0f};
    BGSLoadGameBuffer_LoadDataEndian(buffer, &place.position, sizeof(place.position), 4);
    place.unk = false;
    if (buffer->GetVersion() >= kFirstVersionWithUnk)
        BGSLoadGameBuffer_LoadDataEndian(buffer, &place.unk, 1, 1);
    return place;
}
// Moves the player, who goes on looking in the same direction.
static __forceinline void MovePlayer(NiPoint3 position, TESObjectCELL* cell) {
    PlayerCharacter* player = g_pPlayer;
    NiPoint3 angle = player->data.angle;
    player->PositionPlayer((float*)&position, (float*)&angle, cell, false);
}
static __forceinline void MoveToInterior(const SavedPlace& place, TESObjectCELL* cell) {
    if (place.worldSpace)
        TES_SetWorldSpace(g_tes, place.worldSpace, true);
    if (g_pPlayer->parentCell != cell)
        MovePlayer(place.position, cell);
    g_tes->currentGridX = place.gridX;
    g_tes->currentGridY = place.gridY;
}
static __forceinline bool IsOutsideBorders(const SavedPlace& place, TESWorldSpace* worldSpace) {
    if (!TESWorldSpace_TestFlagsBit2(worldSpace) || !bBorderRegionsEnabled_General || place.unk)
        return false;
    return !TESWorldSpace_IsPointInBorderRegion(worldSpace, &place.position) || !TESWorldSpace_IsCoordValidForFixedWorld(worldSpace, &place.position);
}
// The music depends on the cell.
static __forceinline void TellMusicChanger(const TESObjectCELL* cell) {
    InitStaticOnce(&BGSSaveLoadGlobalData_LoadLocationData_guard, [] {
        new (g_BGSPlayerMusicChanger) MusicChanger();
        crt_atexit(sub_141792620);
    });
    unsigned cellId = cell->formID;
    PlayerCharacter* player = g_pPlayer;
    CellEvent event;
    if (player && (player->_refCount & kHandleRefCountMask) == 0) {
        event.actor = BSUntypedPointerHandle_16_10_hNull;
    } else {
        unsigned handle;
        BSPointerHandleManager_GetHandle(&handle, player);
        event.actor = handle;
    }
    event.cell = cellId;
    event.isLeaving = 0;
    ((CellEventSink*)g_BGSPlayerMusicChanger)->ProcessEvent(&event, nullptr);
}
static __forceinline bool MoveToExterior(const SavedPlace& place, TESWorldSpace* worldSpace) {
    if (place.worldSpace) {
        TES_SetWorldSpace(g_tes, place.worldSpace, true);
        g_tes->interiorCell = nullptr;
        if (place.worldSpace->flags & kUnkWorldSpaceFlag) {
            g_tes->currentGridX = kNoGrid;
            g_tes->currentGridY = kNoGrid;
        }
    }
    if (IsOutsideBorders(place, worldSpace))
        return false;

    auto* oldCell = (TESObjectCELL*)worldSpace->LookupFormByID(place.gridX, place.gridY);
    PlayerCharacter_ClearCellsIfTargetNotLoaded(g_pPlayer, oldCell, worldSpace);
    TES_SetWorldSpace(g_tes, worldSpace, true);

    NiPoint3 corner = {(float)((int16_t)place.gridX << kCellSizeShift), (float)((int16_t)place.gridY << kCellSizeShift), 0.0f};
    TES_UpdateCurrentGridCell(g_tes, &corner, false);
    int x = WorldToCellCoord(place.position.x);
    int y = WorldToCellCoord(place.position.y);
    TESObjectCELL* cell = g_pTESDataHandler->GetCellFromCellCoord(x, y, worldSpace, false);
    if (!cell || !TESObjectCELL_Get3D(cell)) {
        PlayerCharacter* player = g_pPlayer;
        if (player->parentCell)
            player->parentCell->RemoveReference(player);
        g_tes->LeaveInterior((float*)&corner);
        cell = g_pTESDataHandler->GetCellFromCellCoord(x, y, worldSpace, true);
    }
    if (!cell)
        return false;
    TellMusicChanger(cell);
    (*(BGSSaveLoadGame**)&pSaveLoadGame)->globalFlags |= kMovesPlayer;
    MovePlayer(place.position, cell);
    (*(BGSSaveLoadGame**)&pSaveLoadGame)->globalFlags &= ~kMovesPlayer;
    return true;
}
static __forceinline bool MoveToSavedPlace(const SavedPlace& place) {
    if (!place.cellOrWorldSpace)
        return false;
    switch (place.cellOrWorldSpace->formType) {
    case FormType::kCell:
        MoveToInterior(place, (TESObjectCELL*)place.cellOrWorldSpace);
        return true;
    case FormType::kWorldSpace:
        return MoveToExterior(place, (TESWorldSpace*)place.cellOrWorldSpace);
    default:
        return false;
    }
}
static __forceinline bool MoveToReference(TESObjectREFR* reference) {
    NiPoint3 position = reference->data.location;
    NiPoint3 angle = reference->data.angle;
    TESObjectCELL* cell = reference->parentCell;
    if (TESWorldSpace* worldSpace = reference->GetWorldSpace()) {
        g_pPlayer->PositionPlayerExterior((float*)&position, (float*)&angle, worldSpace, true);
        return true;
    }
    if (!cell)
        return false;
    PlayerCharacter* player = g_pPlayer;
    if (cell == player->parentCell) {
        player->SetPosition((unsigned*)&position, true);
        g_pPlayer->SetHeading(angle.z);
    } else {
        player->PositionPlayer((float*)&position, (float*)&angle, cell, true);
    }
    return true;
}
static __forceinline void MoveToMiddleOfTamriel(NiPoint3* position) {
    TESWorldSpace* tamriel = AsWorldSpace(TESForm_GetFormByNumericID(kTamriel));
    if (!tamriel)
        return;
    auto* cell = (TESObjectCELL*)tamriel->LookupFormByID(0, 0);
    if (!cell)
        cell = tamriel->LoadCell(0, 0);
    if (!cell)
        cell = (TESObjectCELL*)g_pTESDataHandler->NewCell(nullptr, 0, 0, tamriel);
    if (!cell)
        return;
    NiPoint3 angle = {0.0f, 0.0f, 0.0f};
    cell->GetCOCPlacementInfo((float*)position, (float*)&angle, true);
    NiPoint3 target = *position;
    g_pPlayer->PositionPlayer((float*)&target, (float*)&angle, cell, false);
}
static __forceinline void MoveToStart(NiPoint3* position) {
    (*(BGSSaveLoadGame**)&pSaveLoadGame)->globalFlags |= kPlaceIsGone;
    TESObjectREFR* marker = AsReference(TESForm_GetFormByNumericID(strtol(sSaveGameSafeMarkerID_SaveGame, nullptr, 16)));
    if (!marker || !MoveToReference(marker))
        MoveToMiddleOfTamriel(position);
}
namespace {
// Struct_14061de80_global: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061de80_global {
    unsigned char _pad_0[0x34];
    float value;  // 34  src: GUESS (low) (field of TESGlobal)
};
static_assert(sizeof(Struct_14061de80_global) == 0x38, "Struct_14061de80_global layout");
}
// Opaque_14061de80_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14061de80_item;
typedef uint64_t u64;
extern "C" void** BSScrapMap_TESGlobal_bool_dtor(char* self);  // 14061e7c0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* vtbl_141908df8[];
extern "C" char desc_1420dcb20[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct MapEntry {
    MapEntry* next;
    void* key;
    bool val;
};

struct ScrapMap {
    void** vftable;
    unsigned int numBuckets;
    unsigned int pad0C;
    MapEntry** buckets;
    unsigned int count;
    unsigned int pad1C;
    char* scrapHeap;

    __forceinline ScrapMap() {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        count = 0;
        vftable = vtbl_141908df8;
        scrapHeap = (char*)heap;
        numBuckets = 0x25;
        MapEntry** mem = (MapEntry**)heap->Allocate(0x128, 8);
        buckets = mem;
        memset(mem, 0, 0x128);
    }

    __forceinline ~ScrapMap() {
        BSScrapMap_TESGlobal_bool_dtor((char*)this);
    }

    __forceinline unsigned int hash(void* key) {
        typedef unsigned int(__fastcall * Fn)(ScrapMap*, void*);
        return ((Fn)(vftable[1]))(this, key);
    }

    __forceinline bool eq(void* k1, void* k2) {
        typedef bool(__fastcall * Fn)(ScrapMap*, void*, void*);
        return ((Fn)(vftable[2]))(this, k1, k2);
    }

    __forceinline void assign(MapEntry* entry, void* key, bool val) {
        typedef void(__fastcall * Fn)(ScrapMap*, MapEntry*, void*, bool);
        ((Fn)(vftable[3]))(this, entry, key, val);
    }

    __forceinline void clearEntry(MapEntry* entry) {
        typedef void(__fastcall * Fn)(ScrapMap*, MapEntry*);
        ((Fn)(vftable[4]))(this, entry);
    }

    __forceinline MapEntry* allocEntry() {
        typedef MapEntry*(__fastcall * Fn)(ScrapMap*);
        return ((Fn)(vftable[5]))(this);
    }

    __forceinline void freeEntry(MapEntry* entry) {
        typedef void(__fastcall * Fn)(ScrapMap*, MapEntry*);
        ((Fn)(vftable[6]))(this, entry);
    }
};

}
struct ImageSpaceModifierInstanceForm;
struct NiAVObject;
struct TESForm;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc138[];
struct NiNode;
namespace {
// Struct_14061e5d0_DAT_1432303b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061e5d0_DAT_1432303b8 {
    unsigned char _pad_0[0x108];
    unsigned char activeImageSpaceModifiers[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TES)
};
static_assert(sizeof(Struct_14061e5d0_DAT_1432303b8) == 0x110, "Struct_14061e5d0_DAT_1432303b8 layout");
}
struct TES;
namespace {
// Struct_14061e5d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061e5d0_entry {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    int unk14;  // 14
};
static_assert(sizeof(Struct_14061e5d0_entry) == 0x18, "Struct_14061e5d0_entry layout");
}
namespace {
// Struct_14061e5d0_listNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061e5d0_listNode {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061e5d0_listNode) == 0x10, "Struct_14061e5d0_listNode layout");
}

// sub_14061c1a0  name: BGSSaveLoadGlobalData::LoadGlobalData  // src: FO4_PDB (?LoadGlobalData@BGSSaveLoadGlobalData@@SAXPEAVBGSSaveLoadFile@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
void BGSSaveLoadGlobalData::LoadGlobalData(NiFile* self, unsigned int recordCount /* src: GUESS (high) */) {
    SKD_FN(14061c1a0);
    if (!recordCount)
        return;
    u64 remaining = recordCount;  // src: GUESS (high)
    do {
        G6 outBuf;  // src: GUESS (medium)
        unsigned int tag = 0;  // src: GUESS (medium)
        NiBinaryStream_Read(self, &tag, 4);
        if (tag == 0x3E9) {
            int value = 0;  // src: GUESS (medium)
            NiBinaryStream_Read(self, (unsigned int*)&value, 4);
            int base = sub_14061e980((char*)self);  // src: GUESS (low)
            int tagInt = tag;  // src: GUESS (medium)
            {
                // scoped so the destructor runs before the vtable dispatch
                G7 tmp;  // src: GUESS (medium)
                LoadStorageWrapper_ctor((LoadStorageWrapper*)tmp.d, self);
                if (tagInt == 0x3E9)
                    SkyrimVM_FinishLoad(GameVM_pInstance, tmp.d);
                else
                    SaveGameWarning(str_UnknownGlobalDataTypeIInLoadGlobalData, tagInt);
            }
            self->seek_6((unsigned int)(base + value), kInt32_0);
        } else {
            BGSLoadGameBuffer_Load_378a0(outBuf.d, self);
            BGSSaveLoadGlobalData_LoadGlobalData_1c2f0(tag, outBuf.d);
        }
    } while (--remaining);
}

// sub_14061b7e0  name: BGSSaveLoadGlobalData::SaveGlobalDataRange  // src: LE_MAP (?SaveGlobalDataRange@BGSSaveLoadGlobalData@@SAIPAVBGSSaveLoadFile@@II@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Iterates global data entries [a2,a3) in the save-game stream, emitting per-entry records; returns processed count.
// static
unsigned int BGSSaveLoadGlobalData::SaveGlobalDataRange(NiFile* stream /* src: GUESS (medium) */, unsigned int beginIndex /* src: GUESS (medium) */, unsigned int endIndex /* src: GUESS (medium) */) {
    SKD_FN(14061b7e0);
    Scope scope;  // src: GUESS (low)
    int& recordCount = *reinterpret_cast<int*>(scope.v11 + 0x14);  // src: GUESS (medium) count read by sub_140639990
    unsigned int processed = 0;  // src: GUESS (medium)
    unsigned int index = beginIndex;  // src: GUESS (medium)
    int entrySize;  // src: GUESS (low)
    char entryBuf[88];  // src: GUESS (low)
    int startPos;  // src: GUESS (low)
    int kind;  // src: GUESS (low)
    if (beginIndex < endIndex) {
        do {
            if (BGSSaveLoadGlobalData_SaveGlobalData_1b9a0(index, scope.v11)) {
                SaveGameDataToFileFunction(stream, &index, 4);
                BGSSaveGameBuffer_Save_39990((BGSSaveGameBuffer*)scope.v11, stream);  // src: GUESS (low)
                recordCount = 0;
                ++processed;
            } else if (index == 0x3E9) {
                SaveGameDataToFileFunction(stream, &index, 4);
                entrySize = 0;
                SaveGameDataToFileFunction(stream, &entrySize, 4);
                startPos = ((unsigned int (*)(void* a))sub_14061e980)(stream);
                kind = index;
                SaveStorageWrapper_ctor(entryBuf, stream);
                if (kind == 0x3E9)
                    SkyrimVM_SaveGame((*(SkyrimVM_14061b7e0**)&GameVM_pInstance), entryBuf);
                else
                    SaveGameWarning(str_UnknownGlobalDataTypeIInSaveGlobalData, kind);
                SaveStorageWrapper_dtor_3a450(entryBuf);
                entrySize = ((unsigned int (*)(void* a))sub_14061e980)(stream)-startPos;
                stream->seek_6((unsigned int)(startPos - 4), (*(unsigned int*)&kInt32_0));
                SaveGameDataToFileFunction(stream, &entrySize, 4);
                stream->seek_6((unsigned int)(startPos + entrySize), (*(unsigned int*)&kInt32_0));
            }
            index = index + 1;
        } while (index < endIndex);
    }
    return processed;  // src: GUESS (low)
}

// sub_14061b9a0  name: BGSSaveLoadGlobalData::SaveGlobalData  // src: LE_MAP (?SaveGlobalData@BGSSaveLoadGlobalData@@SA_NIPAVBGSSaveGameBuffer@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14061b9a0: BGSSaveLoadManager::SaveGlobalData
// static
bool BGSSaveLoadGlobalData::SaveGlobalData(unsigned int auiGlobalDataType /* name src: FO4_PDB */, BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14061b9a0);
    switch (auiGlobalDataType) {
    case 0:
        MiscStatManager_SaveGame(apSaveGameBuffer);
        return true;
    case 1: {
        PlayerCharacter_CheckBorderRegion(g_pPlayer);
        unsigned int stateValue = g_pTESDataHandler->nextID;  // src: GUESS (low)
        WriteData((char*)apSaveGameBuffer, &stateValue, 4, 4, 0);
        unsigned long long worldFormId = TES_GetWorldSpace((char*)g_tes);  // src: GUESS (low)
        WriteForm((char*)apSaveGameBuffer, worldFormId, 0);
        TES* tes = g_tes;  // src: GUESS (medium)
        unsigned int gridX = tes->currentGridX;  // src: GUESS (medium)
        unsigned int gridY = tes->currentGridY;  // src: GUESS (medium)
        WriteData((char*)apSaveGameBuffer, &gridX, 4, 4, 0);
        WriteData((char*)apSaveGameBuffer, &gridY, 4, 4, 0);
        void* locationForm = g_pPlayer->GetWorldSpace();  // src: GUESS (medium)
        if (!locationForm)
            locationForm = g_pPlayer->parentCell;
        WriteForm((char*)apSaveGameBuffer, (unsigned long long)locationForm, 0);
        PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (medium)
        float pos[3];  // src: GUESS (medium)
        pos[0] = playerRef->data.location.x;
        pos[1] = playerRef->data.location.y;
        pos[2] = playerRef->data.location.z;
        WriteData((char*)apSaveGameBuffer, pos, 12, 4, 0);
        bool isMounted = g_pPlayer->IsOnMount();  // src: GUESS (high)
        WriteData((char*)apSaveGameBuffer, &isMounted, 1, 1, 0);
        return true;
    }
    case 2:
        g_tes->SaveGame(apSaveGameBuffer);
        return true;
    case 3: {
        unsigned countOffset = apSaveGameBuffer->StartVariableSizedValue();  // src: GUESS (low)
        TESDataHandler* dataHandler = g_pTESDataHandler;  // src: GUESS (low)
        unsigned count = 0;  // src: GUESS (medium)
        char** it = dataHandler->formArrays[9].size ? (char**)dataHandler->formArrays[9].data : nullptr;  // src: GUESS (low)
        while (true) {
            unsigned int size = dataHandler->formArrays[9].size;  // src: GUESS (low)
            char** end = size ? ((char**)dataHandler->formArrays[9].data + size) : nullptr;  // src: GUESS (low)
            if (it == end)
                break;
            Struct_14061b9a0_item* item = (Struct_14061b9a0_item*)*it;  // src: GUESS (low)
            if (((item->formFlags >> 6) & 1) == 0) {
                WriteForm((char*)apSaveGameBuffer, (unsigned long long)item, 0);
                float value = item->unk34;  // src: GUESS (low)
                WriteData((char*)apSaveGameBuffer, &value, 4, 4, 0);
                ++count;
            }
            ++it;
        }
        apSaveGameBuffer->WriteVariableSizedInt(count, countOffset);
        return true;
    }
    case 4:
        BGSCreatedObjectManager_SaveGame(BGSCreatedObjectManager_pInstance, apSaveGameBuffer);
        return true;
    case 5: {
        unsigned count = 0;  // src: GUESS (medium)
        unsigned countOffset = apSaveGameBuffer->StartVariableSizedValue();  // src: GUESS (low)
        Struct_14061b9a0_node* node = (Struct_14061b9a0_node*)&g_tes->activeImageSpaceModifiers;  // src: GUESS (low)
        if (node) {
            do {
                char* item = (char*)node->modifier;  // src: GUESS (low)
                if (item && (item[0x24] & 1) == 0) {
                    Struct_14061b9a0_info* info = (Struct_14061b9a0_info*)(*(char* (**)(char*))(*(char**)item + 0x138))(item);  // src: GUESS (low)
                    if (info) {
                        float strength = info->strength;  // src: GUESS (low)
                        WriteData((char*)apSaveGameBuffer, &strength, 4, 4, 0);
                        float elapsed = g_Main_OnIdle_float - info->startTime;  // src: GUESS (low)
                        WriteData((char*)apSaveGameBuffer, &elapsed, 4, 4, 0);
                        unsigned int modifierFlags = info->modifierFlags;  // src: GUESS (low)
                        WriteData((char*)apSaveGameBuffer, &modifierFlags, 4, 4, 0);
                        WriteForm((char*)apSaveGameBuffer, info->sourceForm, 0);
                        ++count;
                    }
                }
                node = node->next;
            } while (node);
        }
        apSaveGameBuffer->WriteVariableSizedInt(count, countOffset);
        WriteData((char*)apSaveGameBuffer, &g_BGSSaveLoadGlobalData_float, 4, 4, 0);
        WriteData((char*)apSaveGameBuffer, &ImageSpaceModifierInstanceForm_fCrossFadeDuration, 4, 4, 0);
        return true;
    }
    case 6:
        Sky_SaveGame((char*)Sky::GetInstance(), apSaveGameBuffer);
        return true;
    case 7:
        TESAudio_SaveGame(apSaveGameBuffer);
        return true;
    case 8:
        TESWorldSpace_SaveAllSkyCellIDs(apSaveGameBuffer);
        return true;
    case 100:
        ProcessLists_SaveGame(ProcessLists_pInstance, apSaveGameBuffer);
        return true;
    case 101:
        CombatManager_SaveGame(pCombatManager, apSaveGameBuffer);
        return true;
    case 102:
        UISaveLoadStaticData_SaveGame(apSaveGameBuffer);
        return true;
    case 103:
        sub_140442410(apSaveGameBuffer);
        return true;
    case 104:
        return false;
    case 105:
        sub_14029b540(apSaveGameBuffer);
        return true;
    case 106:
        TESQuest_SaveGameStaticData(apSaveGameBuffer);
        return true;
    case 107:
        BGSStoryTeller_SaveGame(BGSStoryTeller_pInstance, apSaveGameBuffer);
        return true;
    case 108:
        BGSAnimationSystemUtils_GlobalSaveGame(apSaveGameBuffer);
        return true;
    case 109:
        MagicFavorites_SaveGame(g_pMagicFavorites, apSaveGameBuffer);
        return true;
    case 110:
        PlayerControls_SaveGame(PlayerControls_pInstance, apSaveGameBuffer);
        return true;
    case 111:
        BGSStoryEventManager_SaveGame((char*)BGSStoryEventManager_func(), apSaveGameBuffer);
        return true;
    case 112:
        sub_14014f190(apSaveGameBuffer);
        return true;
    case 113:
        MenuControls_SaveGame(g_pMenuControls, apSaveGameBuffer);
        return true;
    case 114:
        MenuTopicManager_SaveGame(MenuTopicManager_pInstance, apSaveGameBuffer);
        return true;
    case 1000:
        ProcessLists_SaveTempEffects(ProcessLists_pInstance, apSaveGameBuffer);
        return true;
    case 1001:
        return false;
    case 1002:
        AnimationObjects_SaveGame(AnimationObjects_pInstance, apSaveGameBuffer);
        return true;
    case 1003:
        VATS_SaveGame(VATS_pInstance, apSaveGameBuffer);
        return true;
    case 1004:
        BGSSynchronizedAnimationManager_SaveGame(BGSSynchronizedAnimationManager_pInstance, apSaveGameBuffer);
        return true;
    case 1005:
        reinterpret_cast<void (*)(char*, char*)>(&Main_SaveGame)(appMain, (char*)apSaveGameBuffer);
        return true;
    default:
        SaveGameWarning("Unknown global data type %i in SaveGlobalData()", auiGlobalDataType);
        return false;
    }
}

// sub_14061c130  name: BGSSaveLoadGlobalData::SaveGlobalData  // src: LE_MAP (?SaveGlobalData@BGSSaveLoadGlobalData@@SA_NIPAVBGSSaveLoadFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Saves global data of a given type; returns true on the known type 0x3E9, logs an error otherwise.
// static
unsigned char BGSSaveLoadGlobalData::SaveGlobalData_14061c130(int typeId /* src: GUESS (high) */, long long ctx /* src: GUESS (medium) */) {
    SKD_FN(14061c130);
    Blob blob(ctx);  // src: GUESS (medium)
    unsigned char result;  // src: GUESS (high)
    if (typeId == 0x3E9) {
        ((void (*)(void* g, void* obj))SkyrimVM_SaveGame)((*(SkyrimVM_14061c130**)&GameVM_pInstance), &blob);
        result = 1;
    } else {
        SaveGameWarning(str_UnknownGlobalDataTypeIInSaveGlobalData, typeId);
        result = 0;
    }
    return result;
}

// sub_14061c2f0  name: BGSSaveLoadGlobalData::LoadGlobalData  // src: LE_MAP (?LoadGlobalData@BGSSaveLoadGlobalData@@SA_NIPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14061c2f0: dispatches global data block loading by type ID
// static
bool BGSSaveLoadGlobalData::LoadGlobalData_14061c2f0(unsigned int type_id /* src: GUESS (high) */, BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(14061c2f0);
    switch (type_id) {
    case 0:
        MiscStatManager_LoadGame(stream);
        return true;
    case 1:
        BGSSaveLoadGlobalData_LoadLocationData(stream);
        return true;
    case 2:
        TES_LoadGame((*(char**)&g_tes), stream);
        return true;
    case 3:
        BGSSaveLoadGlobalData_LoadGlobals(stream);
        return true;
    case 4:
        BGSCreatedObjectManager_LoadGame(BGSCreatedObjectManager_pInstance, stream);
        return true;
    case 5: {
        // read a counted list of entries, then two trailing values
        unsigned int count = stream->ReadVarCount();  // src: GUESS (medium)
        for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (medium)
            float strength = 0.0f;  // src: GUESS (medium)
            stream->LoadDataEndian(&strength, 4);
            float elapsed = 0.0f;  // src: GUESS (medium)
            stream->LoadDataEndian(&elapsed, 4);
            unsigned int flags = 0;  // src: GUESS (medium)
            stream->LoadDataEndian(&flags, 4);
            int formId = 0;  // src: GUESS (medium)
            stream->ReadTag3(&formId);
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            TESImageSpaceModifier* mod = (TESImageSpaceModifier*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dc138, 0);  // src: GUESS (medium)
            if (mod) {
                ImageSpaceModifierInstanceForm* inst = (ImageSpaceModifierInstanceForm*)ImageSpaceModifierInstanceForm_Trigger_a3940(mod, strength, 0);  // src: GUESS (medium)
                if (inst) {
                    inst->age = fCellAppTime - elapsed;
                    inst->flags = flags;
                    if (flags & 2) {
                        ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance = (long long*)inst;
                    }
                    if (flags & 4) {
                        ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance = (long long*)inst;
                    }
                }
            }
        }
        stream->LoadDataEndian(&g_BGSSaveLoadGlobalData_float, 4);
        stream->LoadDataEndian(&ImageSpaceModifierInstanceForm_fCrossFadeDuration, 4);
        return true;
    }
    case 6: {
        Sky* sky = Sky::GetInstance();  // src: GUESS (medium)
        sky->LoadGame(stream);
        return true;
    }
    case 7:
        TESAudio_LoadGame(stream);
        return true;
    case 8:
        TESWorldSpace_LoadAllSkyCellIDs(stream);
        return true;
    case 100:
        ProcessLists_LoadGame(ProcessLists_pInstance, stream);
        return true;
    case 101:
        CombatManager_LoadGame(pCombatManager, stream);
        return true;
    case 102:
        UISaveLoadStaticData_LoadGame(stream);
        return true;
    case 103:
        sub_140442610(stream);
        return true;
    case 104:
        return false;
    case 105:
        BGSLocation_LoadGameMetaData(stream);
        return true;
    case 106:
        TESQuest_LoadGameStaticData(stream);
        return true;
    case 107:
        BGSStoryTeller_LoadGame(BGSStoryTeller_pInstance, stream);
        return true;
    case 108:
        BGSAnimationSystemUtils_GlobalLoadGame(stream);
        return true;
    case 109:
        MagicFavorites_LoadGame(g_pMagicFavorites, stream);
        return true;
    case 110:
        PlayerControls_LoadGame(PlayerControls_pInstance, stream);
        return true;
    case 111: {
        BGSStoryEventManager* mgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
        BGSStoryEventManager_LoadGame(mgr, stream);
        return true;
    }
    case 112:
        IngredientItem_LoadSharedData(stream);
        return true;
    case 113:
        MenuControls_LoadGame(g_pMenuControls, stream);
        return true;
    case 114:
        MenuTopicManager_SelectTopic(MenuTopicManager_pInstance, stream);
        return true;
    case 1000:
        ProcessLists_LoadTempEffects(ProcessLists_pInstance, stream);
        return true;
    case 1001:
        return false;
    case 1002:
        AnimationObjects_LoadGame((*(void**)&AnimationObjects_pInstance), stream);
        return true;
    case 1003:
        VATS_LoadGame(VATS_pInstance, stream);
        return true;
    case 1004:
        BGSSynchronizedAnimationManager_LoadGame(BGSSynchronizedAnimationManager_pInstance, stream);
        return true;
    case 1005:
        ((void (*)(char*, char*))&Main_LoadGame)(appMain, (char*)stream);
        return true;
    default:
        SaveGameWarning(str_UnknownGlobalDataTypeIInLoadGlobalData, type_id);
        return false;
    }
}

// sub_14061c7c0  name: BGSSaveLoadGlobalData::LoadGlobalData  // src: LE_MAP (?LoadGlobalData@BGSSaveLoadGlobalData@@SA_NIPAVBGSSaveLoadFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14061c7c0: LoadGlobalData(int type, a2) -- construct 64-byte buffer, dispatch on type 0x3E9, destroy buffer, return success flag.
// static
unsigned char BGSSaveLoadGlobalData::LoadGlobalData_14061c7c0(int type /* src: GUESS (high) */, s64 data /* src: GUESS (low) */) {
    SKD_FN(14061c7c0);
    unsigned char success;  // src: GUESS (medium)
    Buf buf(data);  // src: GUESS (medium)
    if (type == 0x3E9) {
        ((void (*)(SkyrimVM_14061c7c0* a, void* b))SkyrimVM_FinishLoad)((*(SkyrimVM_14061c7c0**)&GameVM_pInstance), buf.d);
        success = 1;
    } else {
        SaveGameWarning(str_UnknownGlobalDataTypeIInLoadGlobalData, type);
        success = 0;
    }
    return success;
}

// sub_14061c830  name: BGSSaveLoadGlobalData::InitGlobalDataRange  // src: FO4_PDB (?InitGlobalDataRange@BGSSaveLoadGlobalData@@SAXII@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 11.1)
// sub_14061c830: initializes global data records over range [a1, a2)
// static
void BGSSaveLoadGlobalData::InitGlobalDataRange(unsigned int firstType /* src: GUESS (medium) */, unsigned int endType /* src: GUESS (medium) */) {
    SKD_FN(14061c830);
    GlobalDataBuf buf;
    for (; firstType < endType; ++firstType) {  // walk the record-type range
        switch (firstType) {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 5u:
        case 6u:
        case 7u:
        case 8u:
        case 0x65u:
        case 0x66u:
        case 0x68u:
        case 0x69u:
        case 0x6Au:
        case 0x6Bu:
        case 0x6Cu:
        case 0x6Du:
        case 0x6Eu:
        case 0x6Fu:
        case 0x70u:
        case 0x71u:
        case 0x72u:
        case 0x3E8u:
        case 0x3E9u:
        case 0x3EAu:
        case 0x3EBu:
        case 0x3ECu:
        case 0x3EDu:
            break;
        case 0x64u:
            ProcessLists_InitLoadGame((ProcessLists*)(*(__int64*)&ProcessLists_pInstance));
            break;
        case 0x67u:
            PurgeUnreferencedItems();
            break;
        default:
            SaveGameWarning("Unknown global data type %i in InitGlobalData()", firstType);
            break;
        }
    }
}

// sub_14061c980  name: BGSSaveLoadGlobalData::InitGlobalData  // src: EXE (the log text names InitGlobalData; the class is that of RevertGlobalData)
// Second step of loading one block of global data from a save. Only two kinds of block need it; returns whether this is one.
// static
bool BGSSaveLoadGlobalData::InitGlobalData(unsigned type, long long buffer) {
    SKD_FN(14061c980);
    const unsigned kProcessLists = 100;
    const unsigned kUnreferencedItems = 103;
    if (type == kProcessLists) {
        ((void (*)(ProcessLists_14061c980* processLists, long long buffer))ProcessLists_InitLoadGame)((*(ProcessLists_14061c980**)&ProcessLists_pInstance), buffer);
        return true;
    }
    if (type == kUnreferencedItems) {
        ((void (*)(long long buffer))PurgeUnreferencedItems)(buffer);
        return true;
    }
    if (!IsGlobalDataType(type))
        ((void (*)(const char* format, ...))SaveGameWarning)("Unknown global data type %i in InitGlobalData()", type);
    return false;
}

// sub_14061cf40  name: BGSSaveLoadGlobalData::RevertGlobalDataRange  // src: LE_MAP (order: between 14061c980 and 14061cfb0, callees or strings agree)
// Loop over [a1,a2) calling sub_14061cfb0 with a scratch object whose ctor/dtor are sub_140637820/sub_140637850.
// static
void BGSSaveLoadGlobalData::RevertGlobalDataRange(unsigned int first /* src: GUESS (medium) */, unsigned int last /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    SKD_FN(14061cf40);
    Scratch s;
    for (; first < last; ++first)
        BGSSaveLoadGlobalData_RevertGlobalData_1cfb0(first, s.d, flag);
}

// sub_14061cfb0  name: BGSSaveLoadGlobalData::RevertGlobalData  // src: LE_MAP (?RevertGlobalData@BGSSaveLoadGlobalData@@SA_NIPAVBGSLoadGameBuffer@@_N@Z, matched by unique string "Unknown global data type %i in RevertGlobalData(...")
// sub_14061cfb0: RevertGlobalData(type, buffer, a3): reset one global-data block before a load. Every call passes
// the buffer in rdx as retail does (Hex-Rays drops it where the callee ignores it).
// static
bool BGSSaveLoadGlobalData::RevertGlobalData(unsigned int auiGlobalDataType /* name src: FO4_PDB */, BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */, bool abFullRevert /* name src: FO4_PDB */) {
    SKD_FN(14061cfb0);
    if (auiGlobalDataType > 0x3E8) {
        switch (auiGlobalDataType) {
        case 0x3E9:
            SkyrimVM_RevertGame((*(char**)&GameVM_pInstance));
            break;
        case 0x3EA:
            AnimationObjects_ReleaseAnimationObjects(AnimationObjects_pInstance);
            break;
        case 0x3EB:
            VATS_SetMagicTimeSlowdown(VATS_pInstance, 0.0f, kFloat_1_copy10);
            break;
        case 0x3EC:
            BGSSynchronizedAnimationManager_Clear(BGSSynchronizedAnimationManager_pInstance);
            break;
        case 0x3ED:
            EmptyFunction_5ca40((*(Main**)&appMain), apLoadGameBuffer);
            break;
        default:
            SaveGameWarning("Unknown global data type %i in RevertGlobalData()", auiGlobalDataType);
            return false;
        }
    } else if (auiGlobalDataType == 0x3E8) {
        ProcessLists_RevertTempEffects(ProcessLists_pInstance, apLoadGameBuffer);
    } else {
        switch (auiGlobalDataType) {
        case 0:
            MiscStatManager_Revert();
            break;
        case 1:
        case 4:
        case 8:
        case 0x6C:
            return false;
        case 2:
            TES_Revert((*(char**)&g_tes), apLoadGameBuffer);
            break;
        case 3: {
            if (!abFullRevert)
                return false;
            TagScope scope(0x5B);
            Struct_1401fb790* mgr = (Struct_1401fb790*)(pSaveLoadGame + 0x188);  // src: GUESS (medium) (manager at fixed offset in global block)
            if (mgr) {
                TESDataHandler* arr = g_pTESDataHandler;  // src: GUESS (medium) (array container of items to reset)
                void** it = nullptr;  // src: GUESS (medium) (iterator over arr entries)
                if (arr->formArrays[9].size != 0)
                    it = (void**)arr->formArrays[9].data;
                for (;;) {
                    unsigned int count = arr->formArrays[9].size;  // src: GUESS (medium) (entry count)
                    void** end = count ? ((void**)arr->formArrays[9].data + count) : nullptr;  // src: GUESS (medium) (end iterator)
                    if (it == end)
                        break;
                    BGSConstructFormsInAllFilesMap_AddForm(mgr, *it, 0);
                    ++it;
                }
            }
            Calendar_SetRawDaysPassed(Calendar_pInstance);
            break;
        }
        case 5: {
            ScreenSplatter_Clear(g_ScreenSplatter_Init_pScreenSplatter);
            BSParticleSystemManager_ClearAllParticles(NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance);
            LNode* head = (LNode*)((*(char**)&g_tes) + 0x108);  // src: GUESS (medium) (list head in block)
            if (!head)
                break;
            LNode* cur = head;  // src: GUESS (medium) (current list node)
            do {
                RefObj* item = (RefObj*)cur->item;  // src: GUESS (medium) (ref held by node)
                if (item) {
                    if ((item->flags24 & 1) == 0) {
                        RefGuard guard(item);
                        LNode* next = cur->next;  // src: GUESS (medium) (following node)
                        if (next || cur->item) {
                            LNode* scan = cur;  // src: GUESS (medium) (search cursor)
                            LNode* prev = cur;  // src: GUESS (medium) (node before scan)
                            while ((RefObj*)scan->item != item) {
                                prev = scan;
                                scan = scan->next;
                                if (!scan)
                                    goto done_remove;
                            }
                            if (scan == cur) {
                                if (next) {
                                    cur->next = next->next;
                                    NiPointer_ImageSpaceModifierInstance_assign((volatile signed __int32**)cur, (volatile signed __int32**)next);
                                    next->next = nullptr;
                                    BSSimpleList_delete_a5460(next, 1);
                                } else {
                                    volatile signed __int32* old = cur->item;  // src: GUESS (medium) (ref being dropped)
                                    if (old) {
                                        cur->item = nullptr;
                                        if (_InterlockedExchangeAdd((volatile long*)(old + 2), -1) == 1) {
                                            ((NiRefObject*)old)->DeleteThis();
                                        }
                                    }
                                }
                            } else {
                                prev->next = scan->next;
                                scan->next = nullptr;
                                BSSimpleList_delete_a5460(scan, 1);
                            }
                        }
                    done_remove:
                        continue;
                    }
                    item->field14 = 0;
                }
                cur = cur->next;
            } while (cur);
            break;
        }
        case 6: {
            Sky* p = Sky::GetInstance();  // src: GUESS (low) (singleton pointer)
            Sky_Revert(p, apLoadGameBuffer);
            break;
        }
        case 7:
            TESAudio_Revert(apLoadGameBuffer);
            break;
        case 0x64:
            ProcessLists_Revert(ProcessLists_pInstance, apLoadGameBuffer);
            break;
        case 0x65:
            CombatManager_Revert((*(void**)&pCombatManager), apLoadGameBuffer);
            break;
        case 0x66:
            UISaveLoadStaticData_Revert(apLoadGameBuffer);
            EmptyFunction_66f90(g_MainInitializeAfterDataLoad_ptr, apLoadGameBuffer);
            break;
        case 0x67:
            sub_1404429a0(apLoadGameBuffer);
            break;
        case 0x68:
            DetectionManager_Clear(pDetectionManager);
            break;
        case 0x69:
            BGSLocation_KillSDM(apLoadGameBuffer);
            break;
        case 0x6A:
            sub_1403d2d10(apLoadGameBuffer);
            break;
        case 0x6B:
            BGSStoryTeller_Revert(BGSStoryTeller_pInstance, apLoadGameBuffer);
            break;
        case 0x6D:
            TeleportPath_Clear(g_pMagicFavorites, apLoadGameBuffer);
            break;
        case 0x6E:
            PlayerControls_Revert((*(PlayerControls**)&PlayerControls_pInstance), apLoadGameBuffer);
            break;
        case 0x6F: {
            BGSStoryEventManager* p = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (low) (subsystem pointer) [retyped p -> BGSStoryEventManager: GUESS (confidence: medium), read off the code]
            sub_140533990((char*)p, apLoadGameBuffer);
            break;
        }
        case 0x70:
            IngredientItem_RevertSharedData(apLoadGameBuffer);
            break;
        case 0x71:
            sub_14095f9a0(g_pMenuControls, apLoadGameBuffer);
            break;
        case 0x72:
            sub_1405f14b0(MenuTopicManager_pInstance, apLoadGameBuffer);
            break;
        default:
            SaveGameWarning("Unknown global data type %i in RevertGlobalData()", auiGlobalDataType);
            return false;
        }
    }
    return true;
}

// sub_14061d5f0  name: BGSSaveLoadGlobalData::LoadLocationData  // src: LE_MAP (?LoadLocationData@BGSSaveLoadGlobalData@@KAXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reads from a saved game where the player was and moves the player there. If that place does not exist any more, the player goes
// to the marker of a new game, or else to the middle of Tamriel.
// static
void BGSSaveLoadGlobalData::LoadLocationData(BGSLoadGameBuffer* buffer) {
    SKD_FN(14061d5f0);
    SavedPlace place = ReadPlace(buffer);
    if (!MoveToSavedPlace(place))
        MoveToStart(&place.position);
    g_tes->ClearAllCells(true, false);
    g_pGarbageCollector->ClearAll(false);
    FlushDeferredReleaseQueue(false);
    TESWaterSystem_pInstance->SetUnderwaterVariables(false, 0.0f);
    BGSDynamicPersistenceManager_RunQueuedTasks(BGSDynamicPersistenceManager_pInstance);
}

// sub_14061de80  name: BGSSaveLoadGlobalData::LoadGlobals  // src: LE_MAP (?LoadGlobals@BGSSaveLoadGlobalData@@KAXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14061de80: loads saved TESGlobal values and resets unmentioned non-constant globals
// static
void BGSSaveLoadGlobalData::LoadGlobals(BGSLoadGameBuffer* self /* src: GUESS (medium) */) {
    SKD_FN(14061de80);
    BGSSaveLoadGame* gameState = (*(BGSSaveLoadGame**)&pSaveLoadGame);  // src: GUESS (low)
    ScrapMap map;

    TESDataHandler* dataHandler = g_pTESDataHandler;  // src: GUESS (low)
    void** it = (dataHandler->formArrays[9].size != 0) ? (void**)dataHandler->formArrays[9].data : nullptr;
    while (true) {
        unsigned int sz = dataHandler->formArrays[9].size;
        void** end = sz ? ((void**)dataHandler->formArrays[9].data + sz) : nullptr;
        if (it == end)
            break;
        Opaque_14061de80_item* item = (Opaque_14061de80_item*)*it;
        if (item) {
            unsigned int idx = map.hash(item);
            MapEntry* e = map.buckets[idx];
            if (e) {
                while (!map.eq(item, e->key)) {
                    e = e->next;
                    if (!e)
                        goto insert_new;
                }
                map.clearEntry(e);
                map.assign(e, item, true);
                ++it;
                continue;
            }
        insert_new:
            MapEntry* ne = map.allocEntry();
            map.assign(ne, item, true);
            ne->next = map.buckets[idx];
            map.buckets[idx] = ne;
            ++map.count;
        }
        ++it;
    }

    unsigned int savedCount = self->ReadVarCount();  // src: GUESS (medium)
    if (savedCount) {
        u64 remaining = savedCount;  // src: GUESS (medium)
        do {
            int formId = 0;  // src: GUESS (medium)
            self->ReadTag3(&formId);
            TESForm* form = TESForm_GetFormByNumericID(formId);
            TESForm* global = (TESForm*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dcb20, 0);  // src: GUESS (medium)
            float savedValue = 0.0f;  // src: GUESS (medium)
            self->LoadDataEndian(&savedValue, 4);
            if (global) {
                // flag bit 6 of formFlags marks constant globals, which keep their value
                if (((global->formFlags >> 6) & 1) == 0) {
                    ((Struct_14061de80_global*)global)->value = savedValue;
                }
                unsigned int idx = map.hash(global);
                MapEntry* e = map.buckets[idx];
                if (e) {
                    if (map.eq(global, e->key)) {
                        map.buckets[idx] = e->next;
                        map.clearEntry(e);
                        map.freeEntry(e);
                        --map.count;
                    } else {
                        MapEntry* cur = e->next;
                        if (cur) {
                            while (!map.eq(global, cur->key)) {
                                e = cur;
                                cur = cur->next;
                                if (!cur)
                                    goto next_iter;
                            }
                            e->next = cur->next;
                            map.clearEntry(cur);
                            map.freeEntry(cur);
                            --map.count;
                        }
                    }
                }
            }
        next_iter:;
        } while (--remaining);
    }

    unsigned int bIdx = 0;
    unsigned int bCount = map.numBuckets;
    MapEntry* cur = nullptr;
    if (bCount) {
        while (!map.buckets[bIdx]) {
            if (++bIdx >= bCount)
                goto iter_start;
        }
        cur = map.buckets[bIdx];
    }
iter_start:
    while (cur) {
        TESForm* global = (TESForm*)cur->key;  // src: GUESS (medium)
        cur = cur->next;
        if (!cur) {
            unsigned int nextIdx = map.hash(global) + 1;
            unsigned int nb = map.numBuckets;
            if (nextIdx >= nb) {
                cur = nullptr;
            } else {
                while (true) {
                    cur = map.buckets[nextIdx];
                    if (cur)
                        break;
                    if (++nextIdx >= nb) {
                        cur = nullptr;
                        break;
                    }
                }
            }
        }
        // globals without the constant flag are reset to their default
        if (((global->formFlags >> 6) & 1) == 0) {
            ((void (*)(char* a1, void* a2, int a3))BGSConstructFormsInAllFilesMap_AddForm)((char*)&gameState->reconstructFormsMap, global, 0);
        }
    }

    ((void (*)(void* a1))Calendar_SetRawDaysPassed)((*(void**)&Calendar_pInstance));
}

// sub_14061e460  name: BGSSaveLoadGlobalData::LoadEffects  // src: LE_MAP (?LoadEffects@BGSSaveLoadGlobalData@@KAXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Loop over N records read from stream a1, linking each into the global lists at DAT_1431a57c8/d0; then tail-read two trailing ints.
// static
void BGSSaveLoadGlobalData::LoadEffects(BGSLoadGameBuffer* self /* src: GUESS (medium) */) {
    SKD_FN(14061e460);
    unsigned long long recordCount = self->ReadVarCount();  // src: GUESS (medium)
    if (recordCount) {
        do {
            int rawPosX = 0;  // float bits, read as *(float*)  // src: GUESS (medium)
            self->LoadDataEndian(&rawPosX, 4);
            int rawF20 = 0;  // float bits, stored as DAT_14219e5f0 - value  // src: GUESS (low)
            self->LoadDataEndian(&rawF20, 4);
            int flags = 0;  // bit 2 links head list, bit 4 links tail list  // src: GUESS (medium)
            self->LoadDataEndian(&flags, 4);
            unsigned formId = 0;  // key for form lookup  // src: GUESS (medium)
            self->ReadTag3((int*)&formId);
            TESForm* form = ((TESForm * (*)(unsigned int key)) TESForm_GetFormByNumericID)(formId);  // src: GUESS (low)
            TESImageSpaceModifier* cast = (TESImageSpaceModifier*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESImageSpaceModifier_TypeDescriptor, 0);  // src: GUESS (medium)
            if (cast) {
                ImageSpaceModifierInstanceForm* instance = ((ImageSpaceModifierInstanceForm * (*)(void* param_1, float param_2, NiAVObject* param_3)) ImageSpaceModifierInstanceForm_Trigger_a3940)(cast, *(float*)&rawPosX, 0);  // src: GUESS (medium)
                if (instance) {
                    instance->age = fCellAppTime - *(float*)&rawF20;
                    instance->flags = flags;
                    long long headList = (*(long long*)&ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance);  // src: GUESS (medium)
                    if (flags & 2)
                        headList = (long long)instance;
                    long long tailList = (*(long long*)&ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance);  // src: GUESS (medium)
                    (*(long long*)&ImageSpaceModifierInstanceForm_pCurrentCrossFadeInstance) = headList;
                    if (flags & 4)
                        tailList = (long long)instance;
                    (*(long long*)&ImageSpaceModifierInstanceForm_pPreviousCrossFadeInstance) = tailList;
                }
            }
            --recordCount;
        } while (recordCount);
    }
    self->LoadDataEndian(&(*(int*)&g_BGSSaveLoadGlobalData_float), 4);
    return self->LoadDataEndian(&(*(int*)&ImageSpaceModifierInstanceForm_fCrossFadeDuration), 4);
}

// sub_14061e5d0  name: BGSSaveLoadGlobalData::RevertEffects  // src: FO4_PDB (?RevertEffects@BGSSaveLoadGlobalData@@KAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 9.4)
// sub_14061e5d0: flush/release refcounted entries of the global list at DAT_1432303b8+0x108.
// static
long long BGSSaveLoadGlobalData::RevertEffects() {
    SKD_FN(14061e5d0);
    long long status;  // src: GUESS (low) last helper return / refcount result, also the function's return value
    Struct_14061e5d0_listNode* listNode;  // src: GUESS (medium) list node slot at list head + 0x108
    volatile Struct_14061e5d0_entry* entry;  // src: GUESS (medium) refcounted entry held by the node
    Struct_14061e5d0_listNode* nextItem;  // src: GUESS (low) successor of the matched item
    Struct_14061e5d0_listNode* cur;  // src: GUESS (low) list walk cursor
    Struct_14061e5d0_listNode* prev;  // src: GUESS (low) previous cursor during unlink
    NiRefObject* owned;  // src: GUESS (low) item whose last reference is dropped
    ((void (*)(void* p))ScreenSplatter_Clear)((*(void**)&g_ScreenSplatter_Init_pScreenSplatter));
    status = ((long long (*)(NiNode* p))BSParticleSystemManager_ClearAllParticles)((NiNode*)NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance);  // src: GUESS (low)
    listNode = (Struct_14061e5d0_listNode*)((Struct_14061e5d0_DAT_1432303b8*)g_tes)->activeImageSpaceModifiers;
    if (listNode) {
        do {
            entry = (Struct_14061e5d0_entry*)listNode->item;
            if (entry) {
                if (!(*((volatile unsigned char*)entry + 0x24) & 1)) {
                    // pin the entry with an extra reference while the list is edited
                    _InterlockedIncrement((volatile long*)&entry->refCount);
                    nextItem = (Struct_14061e5d0_listNode*)listNode->next;
                    if (nextItem || listNode->item) {
                        cur = listNode;
                        prev = listNode;
                        while (cur->item != (void*)entry) {
                            prev = cur;
                            cur = (Struct_14061e5d0_listNode*)cur->next;
                            if (!cur)
                                goto LABEL_18;
                        }
                        if ((void**)cur == (void**)listNode) {
                            if (nextItem) {
                                listNode->next = nextItem->next;
                                ((void* (*)(void* a, void* b))NiPointer_ImageSpaceModifierInstance_assign)(listNode, nextItem);
                                nextItem->next = 0;
                                cur = nextItem;
                                goto LABEL_17;
                            }
                            owned = (NiRefObject*)listNode->item;
                            if (owned) {
                                listNode->item = 0;
                                if (_InterlockedExchangeAdd((volatile long*)&owned->_refCount, -1) == 1)
                                    owned->DeleteThis();
                            }
                        } else {
                            prev->next = cur->next;
                            cur->next = 0;
                        LABEL_17:
                            ((void* (*)(void* self, unsigned int flags))BSSimpleList_delete_a5460)(cur, 1);
                        }
                    }
                LABEL_18:
                    // drop the pin; destroy the entry if that was the last reference
                    status = (unsigned int)_InterlockedExchangeAdd((volatile long*)&entry->refCount, -1);
                    if ((unsigned int)status == 1)
                        status = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&entry->unk00)->DeleteThis)(&entry->unk00);
                    continue;
                }
                entry->unk14 = 0;
            }
            listNode = (Struct_14061e5d0_listNode*)listNode->next;
        } while (listNode);
    }
    return status;  // src: GUESS (low)
}
