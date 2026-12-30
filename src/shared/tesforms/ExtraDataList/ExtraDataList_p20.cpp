// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 20: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/BSExtraData.h"
#include "types/BaseExtraList.h"
#include "extra_list_compare_helpers.h"
#include "polymorphic_object.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "mem_tag_aligned_stl_free.h"
#include <stdlib.h>
#include <malloc.h>
#include "types/TESFullName.h"
#include "types/ExtraWaterCurrentZoneData.h"
#include "types/TESRegion.h"
#include "types/BGSPrimitiveBox.h"
#include "types/ExtraReflectorRefs.h"
#include "types/MapMarkerData.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ExtraScale.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/ExtraDataList.h"
#include <stdint.h>
#include "types/ExtraHeadingTarget.h"
#include "types/ExtraPackageStartLocation.h"
#include "types/ExtraPersistentCell.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/ExtraRagDollData.h"
#include "types/ExtraLastFinishedSequence.h"
#include <stddef.h>
#include "types/ExtraOcclusionPlaneRefData.h"
#include "types/Struct_14016b900.h"
#include "types/ExtraRoomRefData.h"
#include "types/DialogueItem.h"
#include "types/ExtraSayToTopicInfo.h"
#include "types/ExtraPoison.h"
#include "types/TrespassPackage.h"
#include "types/ExtraTresPassPackage.h"
#include "types/ExtraForcedLandingMarker.h"
#include "skd_ints.h"
#include "types/AddCellGrassTask.h"
#include "types/ExtraCellGrassData.h"
#include "types/QueuedFile.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "types/TESDataHandler.h"

namespace {
// Struct_SW_file: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_SW_file {
    unsigned char _pad_0[0x2E9];
    signed char unk2E9;  // 2E9
};
}

namespace {
// Struct_ActivateRefFor_ActivateRefFor: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_ActivateRefFor_ActivateRefFor {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    signed char unk20;                  // 20
};
}

namespace {
// Struct_14015b040_x: the fields this code uses; src: SHAPE (33 accesses, class not known)
struct Struct_14015b040_x {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    long long unk18;                    // 18
    char* unk20;                        // 20
};
}

namespace {
// Struct_14015b040_14015b040: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_14015b040_14015b040 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    signed char unk20;  // 20
};
}

namespace {
// Struct_14015b040_e: the fields this code uses; src: SHAPE (15 accesses, class not known)
struct Struct_14015b040_e {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    signed char unk10;                  // 10
    unsigned char _pad_11[0x3];
    unsigned int unk14;                 // 14
    long long unk18;                    // 18
    signed char unk20;                  // 20
    unsigned char _pad_21[0x7];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
}

namespace {
// Struct_14015b040_mm: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14015b040_mm {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    void* regions;                        // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14015b040_14015b040_2: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14015b040_14015b040_2 {
    unsigned char _pad_0[0x8];
    unsigned int next;                 // 08  src: GUESS (medium)
    unsigned int unk0C;                 // 0C
};
}
namespace {
// Struct_14015b040_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14015b040_cur {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x1];           // 01  src: SHAPE (embedded object: address only)
    unsigned char unk02[0x6];           // 02  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14015b040_cur) == 0x8, "Struct_14015b040_cur layout");
}
struct TESDataHandler;
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0: write-lock enter
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520: write-lock leave
extern "C" void TESFileChunkBuffer_ctor(void* reader, void* file);  // 1401ceac0: buffer reader ctor
extern "C" void TESFileChunkBuffer_dtor(void* reader);  // 1401cec10: buffer reader dtor
extern "C" void TESFileChunkBuffer_ReadPoint3(void* reader, void* vec3);  // 1401cec70: reader: read a 12-byte vector
extern "C" extern "C" void MemoryManager_AutoScrapBuffer_ctor(void** buf, unsigned long long, unsigned long long);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void** buf);  // 140cddfd0
extern "C" void TESForm_AddCompileIndex(void* idPtr, ...);  // 1401e6d00: remap a saved form id
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0: plain heap alloc
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0: plain heap free
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30: plain heap alloc (sized buffer)
extern "C" void* BaseExtraList_GetExtraByType(void* list, unsigned type);  // 14017e840: find extra of a type
extern "C" void ExtraDataList_Add(void* list, void* extra);  // 14017e0e0: add extra to list
extern "C" void ExtraDataList_RemoveExtra(void* list, void* extra, bool flag);  // 14017fa30: remove extra from list
extern "C" void BSTArray_unsigned_int_Add(void* arr, unsigned* v);  // 14017e070: append to an id array
extern "C" extern "C" void ExtraDataList_SetTeleportNameMessage(void* param_1, long long param_2);  // 140164fd0
extern "C" void ExtraDataList_SetOcclusionPlaneLinkedRefData(void* list, void* p);  // 14016b0a0: 140164fd0
extern "C" void ExtraDataList_SetSpawnContainer(void* list, unsigned* id);  // 140169f70
extern "C" void ExtraDataList_SetGlobal(void* list, unsigned v);  // 14015fed0
extern "C" void ExtraDataList_SetIgnoredBySandbox(void* list, long long v);  // 140171a30
extern "C" void ExtraDataList_SetExtraAmmo(void* list, unsigned long long v, int w);  // 140171690
extern "C" void PackageEventAction_Load(void* p, void* file);  // 1404a23f0
extern "C" void ExtraDataList_SetLeveledItemBase(void* list, unsigned v);  // 140166fc0
extern "C" extern "C" unsigned long long RagDollData_Load(void* obj, TESFile* file);  // 14024b180
extern "C" void* RagDollData_ctor(void* mem);  // 14024b0d0: 14024b180
extern "C" void ExtraDataList_SetDistantData(void* list, void* p);  // 140162440
extern "C" void ExtraDataList_SetPortalLinkedRefData(void* list, void* p);  // 14016be60
extern "C" void BaseExtraList_SetExtraType0xA3(void* list, unsigned v);  // 140163740
extern "C" void ExtraDataList_SetCollisionData(void* list, unsigned* p);  // 14016c0e0
extern "C" void* PatrolRefData_ctor_a1280(void* mem, unsigned* v);  // 1404a1280
extern "C" void ExtraDataList_SetPatrolRefData(void* list, void* o);  // 14016d880
extern "C" void ExtraDataList_SetCurrentCharge(void* list, float v);  // 140160960
extern "C" void ExtraDataList_SetLightFOV(void* list, float v);  // 14016c330
extern "C" void ExtraDataList_SetLightFade(void* list, float v);  // 14016c4d0
extern "C" void BaseExtraList_SetLightValue(void* list, float v);  // 14016c670
extern "C" void TESObjectREFR_SetLightScale(void* list, float v);  // 14016c830
extern "C" extern "C" void ExtraDataList_SetEmittanceSource(char* list, long long val);  // 14016a4f0
extern "C" void ExtraDataList_SetRank(void* list, unsigned v);  // 14015ffd0
extern "C" void* MapMarkerData_ctor(void* mem);  // 140190870
extern "C" void ExtraDataList_SetMapMarkerPtr(void* list, void* o);  // 14015fb70
extern "C" void MapMarkerData_Load(void* o, void* file);  // 140190900
extern "C" void* DoorTeleportData_ctor(void* mem);  // 140191780
extern "C" void ExtraDataList_SetTeleportPtr(void* list, void* o);  // 14015fa30
extern "C" void DoorTeleportData_Load(void* o, void* file);  // 140191ce0
extern "C" void ExtraDataList_SetWaterEnvMap(void* list, void* p);  // 140173380
extern "C" extern "C" void ExtraDataList_SetImageSpace(char* list, long long val);  // 14016f960
extern "C" void ExtraDataList_SetTimeLeft(void* list, float v);  // 140160860
extern "C" void ExtraDataList_SetLevCreaModifier(void* list, unsigned v);  // 1401693e0
extern "C" void ExtraDataList_SetPackageStartLocation(void* list, unsigned long long a, void* b, void* c, unsigned d);  // 140161610
extern "C" extern "C" void ExtraDataList_SetSkyRegion(char* list, long long val);  // 14016f810
extern "C" extern "C" void ExtraDataList_SetMusicType(char* list, long long val);  // 14016f570: 14016f810
extern "C" void ExtraDataList_SetPoison(void* list, unsigned v, int w);  // 140169c60
extern "C" void* BGSPrimitive_Create(unsigned a, void* b, void* c);  // 140212710
extern "C" void ExtraPrimitive_dtor_6d700(void* list, void* o);  // 14016d700
extern "C" void ExtraDataList_SetRandomTeleportMarker(void* list, unsigned v);  // 140166e70
extern "C" void ExtraDataList_SetLocation(void* list, unsigned v);  // 14016a220
extern "C" void ExtraDataList_SetOwnership(void* list, unsigned v);  // 14015fda0
extern "C" void ExtraDataList_SetEncounterZone(void* list, unsigned v);  // 14016a0d0
extern "C" void MultiBoundMarkerData_ctor(void* o);  // 140190be0
extern "C" void MultiBoundMarkerData_Load(void* o, void* file);  // 140190c30
extern "C" void ExtraDataList_SetMultiBoundData(void* list, void* o);  // 14016a770
extern "C" void ExtraDataList_SetEnableStateParent(void* list, unsigned* id);  // 140165660
extern "C" void ExtraDataList_SetNavMeshPortal(void* list, void* o);  // 14016fc20
extern "C" void ExtraDataList_SetAlphaCutoff(void* list, char a, char b);  // 140172580
extern "C" void ExtraDataList_SetHealthPercent(void* list, float v);  // 140170c80
extern "C" extern "C" void ExtraDataList_SetMultiBoundRef(char* list, long long val);  // 14016a640
extern "C" void ExtraDataList_SetLinkedRef(void* list, unsigned long long a, unsigned long long b);  // 1401675c0
extern "C" extern "C" void ExtraDataList_SetLocationRefType(char* list, long long val);  // 140166d20
extern "C" void ExtraDataList_SetActionFlag(void* list, unsigned v);  // 140170980: 140166d20
extern "C" void ExtraDataList_SetHealth(void* list, float v);  // 140160630
extern "C" void ExtraDataList_SetCount(void* list, short v);  // 140160760
extern "C" void ExtraDataList_SetWaterType(void* list, unsigned v);  // 1401669d0
extern "C" extern "C" void ExtraDataList_SetLitWaterRef(void* self, long long param_2, char param_3);  // 14016d310
extern "C" void ExtraDataList_SetHeadTrackingWeight(void* list, float v);  // 140171bb0
extern "C" void ExtraDataList_SetFavorCost(void* list, float v);  // 140171d20
extern "C" void ExtraDataList_SetRadius(void* list, float v);  // 14016c1f0
extern "C" extern "C" void ExtraDataList_SetAcousticSpace(char* list, long long val);  // 14016f6c0
extern "C" void ExtraDataList_SetHorse(void* list, unsigned* id);  // 140172010
extern "C" void BaseExtraList_SetExtraRoomRefData(void* list, void* e);  // 14016bfa0
extern "C" void ExtraDataList_SetAttachRef(void* list, unsigned* id);  // 140165cf0
extern "C" void* ExtraReflectorRefs_ctor(void* mem);  // 14017b440
extern "C" void* ExtraWaterCurrentZoneData_ctor(void* mem);  // 14017b500
extern "C" void* TESRegionList_ctor(void* mem, int a);  // 1402550a0
extern "C" void* TESRegionList_Find_555a0(void* mgr, unsigned id);  // 1402555a0
extern "C" void TESRegionList_Add(void* lst, void* r);  // 140255270
extern "C" void* ExtraLock_ctor(void* mem, void* data);  // 140180e90
extern "C" void REFR_LOCK_SetLocked(void* data, int a);  // 140180d30
extern "C" void* BSCurrent_ActionArray_ctor_cc400(void* mem, void* data, unsigned n);  // 140fcc400
extern "C" void BSCurrent_ActionArray_dtor(void* o);  // 140fcc500
extern "C" extern int DAT_14219e55c;  // "none" handle
extern "C" extern TESDataHandler* DAT_14219ded8;  // data handler singleton
extern "C" extern const float DAT_14331c458;
extern "C" extern const float DAT_14331c45c;
extern "C" extern const float DAT_14331c460;
extern "C" extern char vtbl_1417e9d58[];
extern "C" extern char vtbl_1417e9ed8[];
extern "C" extern char vtbl_1417ea798[];
extern "C" extern char vtbl_1417ea818[];
extern "C" extern char vtbl_1417ea918[];
extern "C" extern char vtbl_1417ea2f8[];
struct WLock {
    void* lock;
    WLock(void* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    ~WLock() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
struct ScopedBuf {
    void* p;
    ScopedBuf(unsigned size, int align) { MemoryManager_AutoScrapBuffer_ctor(&p, size, align); }
    ~ScopedBuf() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
struct Reader {
    char* base;
    unsigned* cur;
    size_t size;
    char owns;                          // +0x18 (ctor sets 1)
    char swap;                          // +0x19 (copied from file+0x2e9)
    char pad[6];
    Reader(void* file) { TESFileChunkBuffer_ctor(this, file); }
    ~Reader() { TESFileChunkBuffer_dtor(this); }
};
typedef void (*DelFn)(void*, int);
#define SW(file) (((Struct_SW_file*)file)->unk2E9 != 0)
#define BSWAP(x) ((x) >> 0x18 | ((x) & 0xff0000) >> 8 | ((x) & 0xff00) << 8 | (x) << 0x18)
#define READ32(v) \
    volatile unsigned v = 0; \
    file->ReadData((void*)&v, 4); \
    if (SW(file)) v = BSWAP(v);
static __forceinline void SwapN(unsigned* p, int n) {
    for (int i = 0; i < n; i++) p[i] = BSWAP(p[i]);
}
// find or create the ExtraActivateRef entry (type 0x52)
static __forceinline char* ActivateRefFor(char* list) {
    char* x = (char*)BaseExtraList_GetExtraByType(list, 0x52);
    if (x == 0) {
        char* m = (char*)MemoryManager_Allocate_0b9f0(0x28);
        char* e = 0;
        if (m != 0) {
            ((Struct_ActivateRefFor_ActivateRefFor*)m)->unk08 = 0;
            ((Struct_ActivateRefFor_ActivateRefFor*)m)->unk0C = 0;
            FLD<char*>(m, 0) = vtbl_1417e9ed8;
            ((Struct_ActivateRefFor_ActivateRefFor*)m)->unk10 = 0;
            ((Struct_ActivateRefFor_ActivateRefFor*)m)->unk14 = 0;
            ((Struct_ActivateRefFor_ActivateRefFor*)m)->unk18 = 0;
            ((Struct_ActivateRefFor_ActivateRefFor*)m)->unk1C = 0;
            ((Struct_ActivateRefFor_ActivateRefFor*)m)->unk20 = 0;
            e = m;
        }
        ExtraDataList_Add(list, e);
        x = e;
    }
    return x;
}
struct MemoryManager;
namespace {
// Struct_140160c70_scaleRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140160c70_scaleRecord {
    unsigned char _pad_0[0x10];
    float scale;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140160c70_scaleRecord) == 0x14, "Struct_140160c70_scaleRecord layout");
}
extern "C" char DAT_1417e9c38[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140160c70 {
    unsigned* slot;  // src: GUESS (medium) (TLS tag slot at +0x768)
    unsigned old;  // src: GUESS (medium) (saved tag value)
    TagScope_140160c70(char* base /* src: GUESS (medium) */) : slot((unsigned*)(base + 0x768)), old(*slot) { *slot = 0x61; }
    ~TagScope_140160c70() { *slot = old; }
};
}
// sub_140164230: allocates a 0x20-byte block, locks this+0x18, calls sub_140156ea0(this, block, true), then unlocks this+0x18.
struct BaseExtraList;
struct BSExtraData;
extern "C" void BaseExtraList_Remove(BaseExtraList* list, void* x, bool destroy);  // 140156ea0
namespace {
// Struct_140164ae0_outValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140164ae0_outValue {
    int soundID;                        // 00  // src: FO4_PDB (confidence: medium) (BSSoundHandle::iSoundID)
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140164ae0_outValue) == 0x10, "Struct_140164ae0_outValue layout");
}
namespace {
// Struct_140164ae0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140164ae0_entry {
    unsigned char _pad_0[0x10];
    int soundID;                          // 10  src: GUESS (medium)
    unsigned char unk14;                // 14
    unsigned char _pad_15[0x3];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140164ae0_entry) == 0x20, "Struct_140164ae0_entry layout");
}
namespace {
}
// Opaque_14017f180_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f180_callbackArg;
namespace {
// Struct_140165ad0_found: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140165ad0_found {
    unsigned char _pad_0[0x10];
    int refHandles;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long nextNode;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140165ad0_found) == 0x20, "Struct_140165ad0_found layout");
}
extern "C" void BSSimpleList_BSPointerHandle_TESObjectREFR_Remove(char* self, unsigned* a, int b, Opaque_14017f180_callbackArg* c);
// 140ce3520
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag;

struct TagScope_140165ad0 {
    unsigned old;
    TagScope_140165ad0(unsigned v) : old(g_tlsTag) { g_tlsTag = v; }
    ~TagScope_140165ad0() { g_tlsTag = old; }
};
}
namespace {
// Struct_1401664d0_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401664d0_handleObj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401664d0_handleObj) == 0x2C, "Struct_1401664d0_handleObj layout");
}
namespace {
}
namespace {
// Struct_1401664d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401664d0_entry {
    unsigned char _pad_0[0x10];
    unsigned int droppedHandles;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long nextNode;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401664d0_entry) == 0x20, "Struct_1401664d0_entry layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
// 140ce3520
namespace {
struct TagScope_1401664d0 {
    unsigned* p;
    unsigned old;
    TagScope_1401664d0(unsigned* q) : p(q), old(*q) { *q = 0x61; }
    ~TagScope_1401664d0() { *p = old; }
};
struct LockGuard {
    char* l;
    ~LockGuard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
namespace {
// Struct_14016af70_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016af70_found {
    unsigned char _pad_0[0x10];
    void* data;  // 10  src: GUESS (low) (field of ExtraOcclusionPlaneRefData)
};
static_assert(sizeof(Struct_14016af70_found) == 0x18, "Struct_14016af70_found layout");
}
namespace {
// Struct_14016af70_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016af70_block {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14016af70_block) == 0x10, "Struct_14016af70_block layout");
}
struct ExtraDataList;
// 140cde250
namespace {
struct TagScope_14016af70 {
    int* p;
    int old;
    __forceinline TagScope_14016af70(int* q) : p(q), old(*q) { *q = 0x61; }
    __forceinline ~TagScope_14016af70() { *p = old; }
};
}
namespace {
struct TagScope_14016b870 {
    int* p;
    int old;
    TagScope_14016b870(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagScope_14016b870() { *p = old; }
};
}
namespace {
// Struct_14016b9c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b9c0_node {
    unsigned int roomHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14016b9c0_node) == 0x10, "Struct_14016b9c0_node layout");
}
struct DialogueItem;
namespace {
}
namespace {
// Struct_14016ddf0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016ddf0_node {
    unsigned char _pad_0[0x18];
    char unk18;  // 18
};
static_assert(sizeof(Struct_14016ddf0_node) == 0x19, "Struct_14016ddf0_node layout");
}
extern "C" void ExtraDataList_RemoveExtraDataIfPresent(void* self);  // 14016df10
extern "C" bool DialogueItem_FirstResponse(DialogueItem* v);  // 1405ec750
extern "C" void sub_140186f70(void* node, void* v);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_14016ddf0 {
    unsigned old;
    TagScope_14016ddf0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14016ddf0() { core1_tlsAllocTag = old; }
};
struct AutoLock {
    void* p;
    explicit AutoLock(void* l) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~AutoLock() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void BaseExtraList_RemoveExtraByType(void* refr /* src: GUESS (medium) */, unsigned long long extraType /* src: GUESS (medium) */);  // 14017f8b0
// 140ce3520
namespace {
struct LockGuard_14016e8a0 {
    char* p;  // src: GUESS (medium)
    ~LockGuard_14016e8a0() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
struct TESObjectREFR;
extern "C" BSExtraData* ExtraDataList_SetStartingPositionPtr(void* self, TESObjectREFR* param_2);  // 14015f5a0
extern "C" char DAT_1417ea6d8[];
// 140ce3520
namespace {
struct TagScope_140172180 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140172180() {
        unsigned idx = (*(int*)&g_tls_index);  // src: GUESS (medium)
        char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);  // src: GUESS (medium)
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = 0x61;
    }
    ~TagScope_140172180() { *slot = old; }
};
struct LockGuard_140172180 {
    char* lock;  // src: GUESS (medium)
    ~LockGuard_140172180() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};
}
struct ExtraAliasInstanceArray;
struct IDebugText;
extern "C" long long ExtraAliasInstanceArray_PrinttoDebugtxtPackageList(ExtraAliasInstanceArray* self, IDebugText* printer);  // 1401880b0
namespace {
// Struct_1401734d0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401734d0_rec {
    unsigned char _pad_0[0x10];
    long long outQword;                    // 10  src: GUESS (low)
    unsigned int count;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401734d0_rec) == 0x20, "Struct_1401734d0_rec layout");
}
namespace {
}
// module TLS +0x768
namespace {
struct TagScope_1401736d0 {
    unsigned* slot;
    unsigned old;
    TagScope_1401736d0(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope_1401736d0() { *slot = old; }
};
}
extern "C" long long* ExtraDataList_dtor_c6f30(long long* list, unsigned flags) noexcept;  // 1401c6f30

// sub_140157480  name: ExtraDataList::IsCopyableExtra  // src: FO4_PDB (order: between 140157470 and 14015b040; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 280, here 254)
// sub_140157480 -- true unless the object's vtbl[1]() type id is one of a fixed set (0 for those).
bool ExtraDataList::IsCopyableExtra(BSExtraData* obj /* src: GUESS (low) */) {
    SKD_FN(140157480);
    BaseExtraList* self = (BaseExtraList*)this;
    bool result = true;  // src: GUESS (medium)
    if (obj != 0) {
        unsigned typeId = ((unsigned (*)(void*))(*(BSExtraData_vtbl**)obj)->GetType)(obj);  // src: GUESS (medium)
        switch (typeId) {
        case 1:
        case 2:
        case 4:
        case 0xb:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x15:
        case 0x29:
        case 0x33:
        case 0x37:
        case 0x3f:
        case 0x4a:
        case 0x51:
        case 0x53:
        case 0x54:
        case 0x8a:
        case 0x95:
        case 0xa2:
        case 0xa7:
        case 0xad:
        case 0xae:
            result = false;
        }
    }
    return result;
}

// sub_14015ad80  name: ExtraDataList::CompareListForContainer  // src: LE_MAP (?CompareListForContainer@ExtraDataList@@QAE_NPAV1@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 2.4 above the next one)
// sub_14015ad80 -- BaseExtraList::operator== style comparison: returns true when the two extra-data lists
// DIFFER. For every entry of `b` (except types 0x24 / 0x49, and 0x21 unless `ignore21`), find the entry of
// the same type in `a` and require both the same type and entry->Equals(other). Both lists' locks (at
// +0x18) are held for the duration.
bool ExtraDataList::CompareListForContainer(void* b__p, char ignore21) {
    SKD_FN(14015ad80);
    ExtraList* a = (ExtraList*)this;
    ExtraList* b = (ExtraList*)b__p;
    bool differs = false;
    if (a == b)
        return differs;
    ScopedLock lockB1(b->lock);
    ScopedLock lockA(a->lock);
    ScopedLock lockB2(b->lock);
    ExtraNode* n = b->head;
    if (lockB2.lock) {
        BSReadWriteLock_UnlockForRead(lockB2.lock);
        lockB2.lock = 0;
    }
    if (n == 0)
        return false;
    do {
        unsigned type = n->vt->type(n);
        if (!ignore21 && type == 0x21)
            return true;
        if (type != 0x24 && type != 0x49) {
            ExtraNode* found = FindByTypeLocked(a, type);
            if (found == 0)
                return true;
            if (found->vt->type(found) != n->vt->type(n) || found->vt->equals(found, n) != 0)
                return true;
        }
        n = n->next;
    } while (n != 0);
    return false;
}

// sub_14015b040  name: ExtraDataList::Load  // src: FO4_PDB (ExtraDataList::Load, Diaphora partial match (Same rare constant, ratio 0.905), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14015b040 -- ExtraDataList::Load sub-record parser: given the extra-data list and the file/record stream,
// handle the CURRENT sub-record (4CC from sub_1401cdc10): each 'X???' tag is read from the stream (big-endian
// swapped when the file's swap flag is set), decoded and applied to `list` through the type-specific setter
// (sub_14016xxxx / sub_14015fxxx ...), creating the matching extra entries on demand. Runs under TLS alloc-tag 0x61.
// param 3 is the load context (vcall +0x150 = "skip reference data?").
void ExtraDataList::Load(TESFile* file, TESForm* ctx) {
    SKD_FN(14015b040);
    TagScope tagScope(0x61);
    int tag = file->GetCurrentSubRecordType();
    switch (tag) {
    case 0x4d4e5458: {  // 'XTNM'
        READ32(v);
        ExtraDataList_SetTeleportNameMessage(((char*)this), v);
        break;
    }
    case 0x44524f58: {  // 'XORD'
        unsigned* m = (unsigned*)MemoryManager_Allocate_0b9f0(0x10);
        unsigned* p = 0;
        if (m != 0) {
            m[0] = 0;
            m[1] = 0;
            m[2] = 0;
            m[3] = 0;
            p = m;
        }
        file->ReadData(p, 0x10);
        if (SW((char*)file)) SwapN(p, 4);
        ExtraDataList_SetOcclusionPlaneLinkedRefData(((char*)this), p);
        break;
    }
    case 0x43535058: {  // 'XPSC'
        READ32(v);
        char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0x3e);
        if (x != 0) *(unsigned*)&((Struct_14015b040_x*)x)->unk18 = v;
        break;
    }
    case 0x434d4158: {  // 'XAMC'
        READ32(v);
        if (BaseExtraList_GetExtraByType(((char*)this), 0x6a) != 0) {
            char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0x6a);
            ExtraDataList_SetExtraAmmo(((char*)this), *(unsigned long long*)&((Struct_14015b040_x*)x)->unk10, v);
        }
        break;
    }
    case 0x434f4c58: {  // 'XLOC'
        char* e;
        char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0x2a);
        if (x == 0) {
            unsigned* m = (unsigned*)MemoryManager_Allocate_0b9f0(0x20);
            e = 0;
            if (m != 0) {
                FLD<char>(m, 0) = 0;
                m[2] = 0;
                m[3] = 0;
                *(char*)&((Struct_14015b040_14015b040*)m)->unk10 = 0;
                m[5] = 0;
                m[6] = 0;
                e = (char*)m;
            }
            void* storage = MemoryManager_Allocate_0b9f0(0x18);
            void* obj = 0;
            if (storage != 0) obj = ExtraLock_ctor(storage, e);
            ExtraDataList_Add(((char*)this), obj);
        } else {
            e = ((Struct_14015b040_x*)x)->unk10;
        }
        {
            Reader r((char*)file);
            char* end = r.base + r.size;
            if ((char*)((Struct_14015b040_cur*)r.cur)->unk01 <= end) {
                FLD<char>(e, 0) = *r.cur;
                r.cur = (unsigned*)((Struct_14015b040_cur*)r.cur)->unk01;
            }
            if ((char*)((Struct_14015b040_cur*)r.cur)->unk01 <= end) r.cur = (unsigned*)((Struct_14015b040_cur*)r.cur)->unk01;
            if ((char*)((Struct_14015b040_cur*)r.cur)->unk01 <= end) r.cur = (unsigned*)((Struct_14015b040_cur*)r.cur)->unk01;
            if ((char*)((Struct_14015b040_cur*)r.cur)->unk01 <= end) r.cur = (unsigned*)((Struct_14015b040_cur*)r.cur)->unk01;
            if ((char*)(r.cur + 1) <= end) {
                volatile unsigned t = *r.cur;
                if (r.swap) t = BSWAP(t);
                ((Struct_14015b040_e*)e)->unk08 = t;
                r.cur = r.cur + 1;
            }
            if ((char*)((Struct_14015b040_cur*)r.cur)->unk01 <= end) {
                ((Struct_14015b040_e*)e)->unk10 = *r.cur;
                r.cur = (unsigned*)((Struct_14015b040_cur*)r.cur)->unk01;
            }
            if ((char*)((Struct_14015b040_cur*)r.cur)->unk01 <= end) r.cur = (unsigned*)((Struct_14015b040_cur*)r.cur)->unk01;
            if ((char*)((Struct_14015b040_cur*)r.cur)->unk01 <= end) r.cur = (unsigned*)((Struct_14015b040_cur*)r.cur)->unk01;
            if ((char*)((Struct_14015b040_cur*)r.cur)->unk01 <= end) r.cur = (unsigned*)((Struct_14015b040_cur*)r.cur)->unk01;
            if ((char*)(r.cur + 1) <= end) {
                unsigned* nx = r.cur + 1;
                ((Struct_14015b040_e*)e)->unk14 = *r.cur;
                r.cur = nx;
                if (r.swap) ((Struct_14015b040_e*)e)->unk14 = BSWAP(((Struct_14015b040_e*)e)->unk14);
            }
            if ((char*)(r.cur + 1) <= end) {
                unsigned* nx = r.cur + 1;
                *(unsigned*)&((Struct_14015b040_e*)e)->unk18 = *r.cur;
                r.cur = nx;
                if (r.swap) *(unsigned*)&((Struct_14015b040_e*)e)->unk18 = BSWAP(*(unsigned*)&((Struct_14015b040_e*)e)->unk18);
            }
        }
        REFR_LOCK_SetLocked(e, 1);
        break;
    }
    case 0x43505358: {  // 'XSPC'
        READ32(v);
        unsigned id = v;
        ExtraDataList_SetSpawnContainer(((char*)this), &id);
        break;
    }
    case 0x424c4758: {  // 'XGLB'
        READ32(v);
        ExtraDataList_SetGlobal(((char*)this), v);
        break;
    }
    case 0x32534958:  // 'XIS2'
        ExtraDataList_SetIgnoredBySandbox(((char*)this), 1);
        break;
    case 0x41505058: {  // 'XPPA'
        char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0x6b);
        char* obj = x ? ((Struct_14015b040_x*)x)->unk10 : 0;
        file->NextChunk();
        PackageEventAction_Load(obj + 8, file);
        break;
    }
    case 0x42494c58: {  // 'XLIB'
        READ32(v);
        ExtraDataList_SetLeveledItemBase(((char*)this), v);
        break;
    }
    case 0x42475258:  // 'XRGB'
    case 0x44475258: {  // 'XRGD' ragdoll data
        char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0x14);
        char* obj;
        if (x == 0) {
            char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
            char* e = 0;
            if (m != 0) {
                ((Struct_14015b040_14015b040*)m)->unk08 = 0;
                ((Struct_14015b040_14015b040*)m)->unk0C = 0;
                FLD<char*>(m, 0) = vtbl_1417e9d58;
                ((Struct_14015b040_14015b040*)m)->unk10 = 0;
                ((Struct_14015b040_14015b040*)m)->unk14 = 0;
                e = m;
            }
            char* storage = (char*)MemoryManager_Allocate_0b9f0(0x20);
            char* ragDoll = 0;
            if (storage != 0) ragDoll = (char*)RagDollData_ctor(storage);
            *(char**)&((Struct_14015b040_e*)e)->unk10 = ragDoll;
            ExtraDataList_Add(((char*)this), e);
            x = e;
            obj = *(char**)&((Struct_14015b040_e*)e)->unk10;
        } else {
            obj = ((Struct_14015b040_x*)x)->unk10;
        }
        if (RagDollData_Load(obj, file) == 0)
            ExtraDataList_RemoveExtra(((char*)this), x, true);
        break;
    }
    case 0x444f4c58: {  // 'XLOD'
        struct {
            unsigned long long lo;
            unsigned hi;
        } v = {0, 0x3f7851ec};  // ONE 12-byte object: the read fills it and the setter reads it back
        file->ReadData(&v, 0xc);
        if (SW((char*)file)) {
            unsigned a = v.lo, b = v.lo >> 32;
            v.lo = ((unsigned long long)BSWAP(b) << 32) | BSWAP(a);
            v.hi = BSWAP(v.hi);
        }
        ExtraDataList_SetDistantData(((char*)this), &v);
        break;
    }
    case 0x444f5058: {  // 'XPOD'
        unsigned* m = (unsigned*)MemoryManager_Allocate_0b9f0(8);
        unsigned* p = 0;
        if (m != 0) {
            m[0] = 0;
            m[1] = 0;
            p = m;
        }
        file->ReadData(p, 8);
        if (SW((char*)file)) {
            p[0] = BSWAP(p[0]);
            p[1] = BSWAP(p[1]);
        }
        ExtraDataList_SetPortalLinkedRefData(((char*)this), p);
        break;
    }
    case 0x44504158: {  // 'XAPD'
        char* x = ActivateRefFor(((char*)this));
        if (file->actualChunkSize == 4) {
            volatile unsigned v = 0;
            file->ReadData((void*)&v, 4);
            if (SW((char*)file)) v = v >> 0x18;
            *(char*)&((Struct_14015b040_x*)x)->unk20 = v;
        } else {
            file->ReadData((char*)&((Struct_14015b040_x*)x)->unk20, 1);
        }
        break;
    }
    case 0x44455358: {  // 'XSED' (value read and discarded)
        if (file->actualChunkSize == 4) {
            unsigned v = 0;
            file->ReadData(&v, 4);
        } else {
            unsigned long long v = 0;
            file->ReadData(&v, 1);
        }
        break;
    }
    case 0x44474358: {  // 'XCGD' GID buffer
        unsigned sz = file->actualChunkSize;
        if (sz != 0) {
            char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0xb2);
            if (x == 0) {
                char* m = (char*)MemoryManager_Allocate_0b9f0(0x20);
                char* e = 0;
                if (m != 0) {
                    ((Struct_14015b040_14015b040*)m)->unk08 = 0;
                    ((Struct_14015b040_14015b040*)m)->unk0C = 0;
                    FLD<char*>(m, 0) = vtbl_1417ea918;
                    ((Struct_14015b040_14015b040*)m)->unk10 = 0;
                    ((Struct_14015b040_14015b040*)m)->unk14 = 0;
                    ((Struct_14015b040_14015b040*)m)->unk18 = 0;
                    e = m;
                }
                ExtraDataList_Add(((char*)this), e);
                x = e;
            }
            if (*(long long*)&((Struct_14015b040_x*)x)->unk10 != 0)
                MemoryManager_Free_0bac0(*(void**)&((Struct_14015b040_x*)x)->unk10);
            void* buf = MemoryManager_Allocate_0ba30(sz);
            *(void**)&((Struct_14015b040_x*)x)->unk10 = buf;
            *(unsigned*)&((Struct_14015b040_x*)x)->unk18 = sz;
            file->ReadData(buf, sz);
        }
        break;
    }
    case 0x43564658:  // 'XFVC'
        goto readRds2;
    case 0x435a4358:  // 'XCZC'
        file->NextChunk();
        break;
    case 0x525a4358:  // 'XCZR'
        file->NextChunk();
        break;
    case 0x4c4c4958: {  // 'XILL'
        READ32(v);
        BaseExtraList_SetExtraType0xA3(((char*)this), v);
        break;
    }
    case 0x49525458: {  // 'XTRI'
        unsigned* m = (unsigned*)MemoryManager_Allocate_0b9f0(4);
        unsigned* p = 0;
        if (m != 0) {
            *m = 0x16;
            p = m;
        }
        file->ReadData(p, 4);
        if (SW((char*)file)) *p = BSWAP(*p);
        ExtraDataList_SetCollisionData(((char*)this), p);
        break;
    }
    case 0x44525058: {  // 'XPRD'
        unsigned v;
        file->ReadData(&v, 4);
        if (SW((char*)file)) v = BSWAP(v);
        void* m = MemoryManager_Allocate_0b9f0(0x28);
        void* o = 0;
        if (m != 0) o = PatrolRefData_ctor_a1280(m, &v);
        ExtraDataList_SetPatrolRefData(((char*)this), o);
        break;
    }
    case 0x47484358: {  // 'XCHG'
        READ32(v);
        ExtraDataList_SetCurrentCharge(((char*)this), *(float*)&v);
        break;
    }
    case 0x47494c58: {  // 'XLIG'
        unsigned buf[5] = {0, 0, 0, 0x3f800000, 0};
        if (SW((char*)file) && file->actualChunkSize < 0x14)
            buf[3] = 0x803f;
        file->ReadData(buf, 0x14);
        if (SW((char*)file)) SwapN(buf, 4);
        ExtraDataList_SetLightFOV(((char*)this), *(float*)&buf[0]);
        ExtraDataList_SetLightFade(((char*)this), *(float*)&buf[1]);
        BaseExtraList_SetLightValue(((char*)this), *(float*)&buf[2]);
        TESObjectREFR_SetLightScale(((char*)this), *(float*)&buf[3]);
        break;
    }
    case 0x494d4558: {  // 'XEMI'
        READ32(v);
        ExtraDataList_SetEmittanceSource(((char*)this), v);
        break;
    }
    case 0x4b4e5258: {  // 'XRNK'
        READ32(v);
        ExtraDataList_SetRank(((char*)this), v);
        break;
    }
    case 0x4b524d58: {  // 'XMRK'
        char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0x2c);
        char* obj = x ? ((Struct_14015b040_x*)x)->unk10 : 0;
        if (obj == 0) {
            TESFullName* m = (TESFullName*)MemoryManager_Allocate_0b9f0(0x18);
            obj = 0;
            if (m != 0) obj = (char*)((MapMarkerData*)m)->Construct();
            ExtraDataList_SetMapMarkerPtr(((char*)this), obj);
        }
        MapMarkerData_Load(obj, file);
        break;
    }
    case 0x4c455458: {  // 'XTEL'
        char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0x2b);
        char* obj = x ? ((Struct_14015b040_x*)x)->unk10 : 0;
        if (obj == 0) {
            void* m = MemoryManager_Allocate_0b9f0(0x20);
            obj = 0;
            if (m != 0) obj = (char*)DoorTeleportData_ctor(m);
            ExtraDataList_SetTeleportPtr(((char*)this), obj);
        }
        DoorTeleportData_Load(obj, file);
        break;
    }
    case 0x4d455758: {  // 'XWEM'
        unsigned sz = file->actualChunkSize;
        if (sz != 0) {
            void* buf = _alloca((sz + 0xf) & ~0xfu);
            file->ReadData(buf, sz);
            ExtraDataList_SetWaterEnvMap(((char*)this), buf);
        }
        break;
    }
    case 0x4d494358: {  // 'XCIM'
        READ32(v);
        ExtraDataList_SetImageSpace(((char*)this), v);
        break;
    }
    case 0x4d495458: {  // 'XTIM'
        READ32(v);
        ExtraDataList_SetTimeLeft(((char*)this), *(float*)&v);
        break;
    }
    case 0x4d434c58: {  // 'XLCM'
        READ32(v);
        ExtraDataList_SetLevCreaModifier(((char*)this), v);
        break;
    }
    case 0x4c535058: {  // 'XPSL'
        unsigned long long id = 0;
        struct {
            unsigned long long xy;
            unsigned z;
            unsigned rot;
        } vec = {0, 0, 0};
        Reader r((char*)file);
        char* end = r.base + r.size;
        if ((char*)(r.cur + 1) <= end) {
            volatile unsigned t = *r.cur;
            if (r.swap) t = BSWAP(t);
            id = t;
            r.cur = r.cur + 1;
        }
        TESFileChunkBuffer_ReadPoint3(&r, &vec);
        unsigned* nx = r.cur + 1;
        if ((char*)nx <= end) {
            vec.rot = *r.cur;
            r.cur = nx;
            if (r.swap) vec.rot = BSWAP(vec.rot);
        }
        ExtraDataList_SetPackageStartLocation(((char*)this), id, 0, &vec, vec.rot);
        break;
    }
    case 0x4c545058: {  // 'XPTL' (read and discarded)
        unsigned long long buf[5] = {0, 0, 0, 0, 0};
        file->ReadData(buf, 0x24);
        break;
    }
    case 0x4c564358:  // 'XCVL'
    case 0x52564358: {  // 'XCVR'
        float f[3];
        file->ReadData(f, 0xc);
        if (SW((char*)file)) {
            for (int i = 0; i < 3; i++) {
                unsigned u = *(unsigned*)&f[i];
                u = BSWAP(u);
                f[i] = *(float*)&u;
            }
        }
        unsigned off = tag == 0x4c564358 ? 0x5c : 0x50;
        WLock lk((char*)&this->_lock._writerThread);
        char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0xab);
        bool set = true;
        if (x == 0) {
            set = false;
            if (f[0] != NiPoint3_ZERO || f[1] != g_HighProcessData_ctor_float || f[2] != g_HighProcessData_ctor_float_2) {
                ExtraWaterCurrentZoneData* m = (ExtraWaterCurrentZoneData*)MMAlloc(0x68);
                x = 0;
                if (m != 0) x = (char*)ExtraWaterCurrentZoneData_ctor(m);
                ExtraDataList_Add(((char*)this), x);
                if (x != 0) set = true;
            }
        }
        if (set) {
            FLD<float>(x, off) = f[0];
            FLD<float>(x, off + 4) = f[1];
            FLD<float>(x, off + 8) = f[2];
        }
        break;
    }
    case 0x4d434358: {  // 'XCCM'
        READ32(v);
        ExtraDataList_SetSkyRegion(((char*)this), v);
        break;
    }
    case 0x524c4358: {  // 'XCLR' region ((char*)this)
        unsigned sz = file->actualChunkSize;
        unsigned long long count = sz >> 2;
        if ((sz & 3) == 0) {
            void* m = MemoryManager_Allocate_0b9f0(0x20);
            void* regions = 0;
            if (m != 0) regions = TESRegionList_ctor(m, 0);
            ScopedBuf buf(sz, 8);
            file->ReadData(buf.p, sz);
            unsigned* p = (unsigned*)buf.p;
            for (unsigned long long i = count; i != 0; --i, ++p) {
                if (SW((char*)file)) *p = BSWAP(*p);
                TESForm_AddCompileIndex(p, (char*)file);
                TESRegion* rg = (TESRegion*)TESRegionList_Find_555a0(*(void**)&g_pTESDataHandler->regionList, *p);
                if (rg != 0)
                    TESRegionList_Add(regions, rg);
            }
            {
                TagScope tag2(0x61);
                WLock lk((char*)&this->_lock._writerThread);
                char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 4);
                if (regions == 0) {
                    if (x != 0) ExtraDataList_RemoveExtra(((char*)this), x, true);
                } else if (x == 0) {
                    BSExtraData* mm = (BSExtraData*)MMAlloc(0x18);
                    if (mm == 0) {
                        ExtraDataList_Add(((char*)this), 0);
                    } else {
                        *(unsigned*)&mm->next = 0;
                        ((Struct_14015b040_mm*)mm)->unk0C = 0;
                        FLD<char*>(mm, 0) = vtbl_1417ea818;
                        ((Struct_14015b040_mm*)mm)->regions = regions;
                        ExtraDataList_Add(((char*)this), mm);
                    }
                } else {
                    char* old = ((Struct_14015b040_x*)x)->unk10;
                    if (old != 0 && old != regions)
                        ((PolymorphicObject*)old)->DeletingDtor(1);
                    *(void**)&((Struct_14015b040_x*)x)->unk10 = regions;
                }
            }
        }
        break;
    }
    case 0x4f4d4358: {  // 'XCMO'
        READ32(v);
        ExtraDataList_SetMusicType(((char*)this), v);
        break;
    }
    case 0x4e535058: {  // 'XPSN'
        READ32(v);
        ExtraDataList_SetPoison(((char*)this), v, 1);
        break;
    }
    case 0x4d525058: {  // 'XPRM'
        unsigned long long q[4] = {0, 0, 0, 0};
        file->ReadData(q, 0x20);
        unsigned* u = (unsigned*)q;
        if (SW((char*)file)) SwapN(u, 8);
        BGSPrimitiveBox* r = (BGSPrimitiveBox*)BGSPrimitive_Create(u[7], u, u + 3);
        if (r != 0)
            ExtraPrimitive_dtor_6d700(((char*)this), r);
        break;
    }
    case 0x4d545258: {  // 'XRTM'
        READ32(v);
        ExtraDataList_SetRandomTeleportMarker(((char*)this), v);
        break;
    }
    case 0x4e434c58: {  // 'XLCN'
        READ32(v);
        ExtraDataList_SetLocation(((char*)this), v);
        break;
    }
    case 0x4e435758: {  // 'XWCN' water current zones
        volatile unsigned count = 0;
        file->ReadData((void*)&count, 4);
        if (SW((char*)file)) count = BSWAP(count);
        file->NextChunk();
        if (count != 0) {
            ScopedBuf buf((unsigned)count << 4, 0x10);
            file->ReadUInt32Array((unsigned*)buf.p, count * 4);
            bool found = false;
            unsigned i = 0;
            for (;;) {
                if (count * 4 <= i) {
                    if (!found) goto skipWater;
                    break;
                }
                float fv = FLD<float>(buf.p, (unsigned long long)i * 4);
                bool nearZero;
                if (fv <= 0.0f)
                    nearZero = -0.001f < fv;
                else
                    nearZero = fv < 0.001f;
                found = !nearZero;
                i++;
                if (!nearZero) break;
            }
            {
                char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0xaa);
                if (x == 0) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x28);
                    char* e = 0;
                    if (m != 0) {
                        ((Struct_14015b040_14015b040*)m)->unk08 = 0;
                        ((Struct_14015b040_14015b040*)m)->unk0C = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea798;
                        for (int o = 0x10; o <= 0x24; o += 4) FLD<unsigned>(m, o) = 0;
                        e = m;
                    }
                    ExtraDataList_Add(((char*)this), e);
                    x = e;
                }
                char* old = ((Struct_14015b040_x*)x)->unk20;
                if (old != 0) {
                    BSCurrent_ActionArray_dtor(old);
                    operator_delete_sized(old, 0x18);
                }
                void* m = MemoryManager_Allocate_0b9f0(0x18);
                void* obj = 0;
                if (m != 0) obj = BSCurrent_ActionArray_ctor_cc400(m, buf.p, count);
                *(void**)&((Struct_14015b040_x*)x)->unk20 = obj;
            }
        skipWater:;
        }
        break;
    }
    case 0x4e574f58: {  // 'XOWN'
        READ32(v);
        ExtraDataList_SetOwnership(((char*)this), v);
        break;
    }
    case 0x4e5a4558: {  // 'XEZN'
        READ32(v);
        ExtraDataList_SetEncounterZone(((char*)this), v);
        break;
    }
    case 0x4f424d58: {  // 'XMBO'
        char obj[80];
        MultiBoundMarkerData_ctor(obj);
        MultiBoundMarkerData_Load(obj, file);
        ExtraDataList_SetMultiBoundData(((char*)this), obj);
        break;
    }
    case 0x50534558: {  // 'XESP'
        unsigned long long raw = 0;
        file->ReadData(&raw, 8);
        if (SW((char*)file)) raw = (raw & ~0xffffffffull) | BSWAP((unsigned)raw);
        unsigned id = raw;
        ExtraDataList_SetEnableStateParent(((char*)this), &id);
        unsigned char flags = raw >> 32;
        char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0x36);
        if (x != 0) *(unsigned char*)&((Struct_14015b040_x*)x)->unk10 = flags;
        break;
    }
    case 0x50434f58: {  // 'XOCP' (read and discarded)
        unsigned long long buf[5] = {0, 0, 0, 0, 0};
        file->ReadData(buf, 0x24);
        break;
    }
    case 0x50444e58: {  // 'XNDP' nav-mesh portal
        unsigned long long id = 0;
        unsigned short extra = 0;
        Reader r((char*)file);
        char* end = r.base + r.size;
        if ((char*)(r.cur + 1) <= end) {
            volatile unsigned t = *r.cur;
            if (r.swap) t = BSWAP(t);
            id = t;
            r.cur = r.cur + 1;
        }
        unsigned* nx = (unsigned*)((Struct_14015b040_cur*)r.cur)->unk02;
        if ((char*)nx <= end) {
            extra = *r.cur;
            r.cur = nx;
            if (r.swap) extra = extra >> 8 | extra << 8;
        }
        if ((char*)((Struct_14015b040_cur*)r.cur)->unk01 <= end) r.cur = (unsigned*)((Struct_14015b040_cur*)r.cur)->unk01;
        if ((char*)((Struct_14015b040_cur*)r.cur)->unk01 <= end) r.cur = (unsigned*)((Struct_14015b040_cur*)r.cur)->unk01;
        struct {
            void* vt;
            unsigned long long next;
            unsigned long long id;
            unsigned short extra;
        } portal;
        portal.next = 0;
        portal.vt = vtbl_1417ea2f8;
        portal.id = id;
        portal.extra = extra;
        ExtraDataList_SetNavMeshPortal(((char*)this), &portal);
        break;
    }
    case 0x504c4158: {  // 'XALP'
        unsigned short v = 0;
        file->ReadData(&v, 2);
        if (SW((char*)file)) v = v >> 8 | v << 8;
        ExtraDataList_SetAlphaCutoff(((char*)this), v, v >> 8);
        break;
    }
    case 0x504c4858: {  // 'XHLP'
        READ32(v);
        ExtraDataList_SetHealthPercent(((char*)this), *(float*)&v);
        break;
    }
    case 0x52424d58: {  // 'XMBR'
        READ32(v);
        ExtraDataList_SetMultiBoundRef(((char*)this), v);
        break;
    }
    case 0x52434158: {  // 'XACR'
        char* x = ActivateRefFor(((char*)this));
        unsigned v[3] = {0, 0, 0};
        file->ReadData(v, 0xc);
        if (SW((char*)file)) {
            v[0] = BSWAP(v[0]);
            v[1] = BSWAP(v[1]);
        }
        unsigned* pr = (unsigned*)MemoryManager_Allocate_0b9f0(8);
        if (pr != 0) {
            pr[0] = 0;
            pr[0] = BSUntypedPointerHandle_16_10_hNull;
            pr[1] = 0;
        }
        pr[0] = v[0];
        pr[1] = v[1];
        if (*(long long*)&((Struct_14015b040_x*)x)->unk10 != 0) {
            long long* n = (long long*)MMAlloc(0x10);
            long long* node = 0;
            if (n != 0) {
                n[0] = *(long long*)&((Struct_14015b040_x*)x)->unk10;
                ((Struct_14015b040_14015b040_2*)n)->next = 0;
                ((Struct_14015b040_14015b040_2*)n)->unk0C = 0;
                node = n;
            }
            *(long long*)&((Struct_14015b040_14015b040_2*)node)->next = ((Struct_14015b040_x*)x)->unk18;
            *(long long**)&((Struct_14015b040_x*)x)->unk18 = node;
        }
        *(unsigned**)&((Struct_14015b040_x*)x)->unk10 = pr;
        *(char*)&((Struct_14015b040_x*)x)->unk20 = v[2];
        break;
    }
    case 0x524b4c58: {  // 'XLKR'
        if (file->actualChunkSize == 4) {
            unsigned v = 0;
            file->ReadData(&v, 4);
            if (SW((char*)file)) v = BSWAP(v);
            ExtraDataList_SetLinkedRef(((char*)this), v, 0);
        } else {
            volatile unsigned a = 0, b = 0;
            if (SW((char*)file) && file->actualChunkSize < 8) {
                a = BSWAP(a);
                b = BSWAP(b);
            }
            unsigned pair[2] = {a, b};
            file->ReadData(pair, 8);
            if (SW((char*)file)) {
                pair[0] = BSWAP(pair[0]);
                pair[1] = BSWAP(pair[1]);
            }
            ExtraDataList_SetLinkedRef(((char*)this), pair[1], pair[0]);
        }
        break;
    }
    case 0x54524c58: {  // 'XLRT'
        READ32(v);
        ExtraDataList_SetLocationRefType(((char*)this), v);
        break;
    }
    case 0x54434158: {  // 'XACT'
        READ32(v);
        ExtraDataList_SetActionFlag(((char*)this), v);
        break;
    }
    case 0x544c4858: {  // 'XHLT'
        READ32(v);
        ExtraDataList_SetHealth(((char*)this), (float)(int)v);
        break;
    }
    case 0x544d4158: {  // 'XAMT'
        READ32(v);
        ExtraDataList_SetExtraAmmo(((char*)this), v, 999);
        break;
    }
    case 0x544e4358: {  // 'XCNT'
        READ32(v);
        ExtraDataList_SetCount(((char*)this), v);
        break;
    }
    case 0x54574358: {  // 'XCWT'
        READ32(v);
        ExtraDataList_SetWaterType(((char*)this), v);
        break;
    }
    case 0x57544c58:  // 'XLTW'
        if ((char)ctx->IsWater() == 0) {
            volatile unsigned v = 0;
            file->ReadData((void*)&v, 4);
            if (SW((char*)file)) v = BSWAP(v);
            ExtraDataList_SetLitWaterRef(((char*)this), v, 1);
        }
        break;
    case 0x57544858: {  // 'XHTW'
        READ32(v);
        ExtraDataList_SetHeadTrackingWeight(((char*)this), *(float*)&v);
    readRds2: {
        READ32(v2);
        ExtraDataList_SetFavorCost(((char*)this), *(float*)&v2);
    } break;
    }
    case 0x53445258: {  // 'XRDS'
        READ32(v);
        ExtraDataList_SetRadius(((char*)this), *(float*)&v);
        break;
    }
    case 0x52575058:  // 'XPWR'
        if ((char)ctx->IsWater() == 0) {
            volatile unsigned v = 0;
            file->ReadData((void*)&v, 4);
            if (SW((char*)file)) v = BSWAP(v);
            unsigned id = v;
            TagScope tag2(0x61);
            char* x = (char*)BaseExtraList_GetExtraByType(((char*)this), 0x62);
            if (x == 0) {
                ExtraReflectorRefs* m = (ExtraReflectorRefs*)MMAlloc(0x28);
                x = 0;
                if (m != 0) x = (char*)m->Construct();
                ExtraDataList_Add(((char*)this), x);
            } else {
                int found = -1;
                unsigned n = *(unsigned*)&((Struct_14015b040_x*)x)->unk20;
                if (n != 0) {
                    unsigned i = 0;
                    do {
                        if (found != -1) goto doneXpwr;
                        found = i;
                        if ((*(unsigned**)&((Struct_14015b040_x*)x)->unk10)[i] != id) found = -1;
                        i++;
                    } while (i < *(unsigned*)&((Struct_14015b040_x*)x)->unk20);
                }
                if (found != -1) goto doneXpwr;
            }
            BSTArray_unsigned_int_Add((char*)&((Struct_14015b040_x*)x)->unk10, &id);
        }
    doneXpwr:
        break;
    case 0x53414358: {  // 'XCAS'
        READ32(v);
        ExtraDataList_SetAcousticSpace(((char*)this), v);
        break;
    }
    case 0x524d5258: {  // 'XRMR'
        unsigned* m = (unsigned*)MemoryManager_Allocate_0b9f0(0x38);
        unsigned* e = 0;
        if (m != 0) {
            m[0] = 0;
            m[2] = 0;
            m[3] = 0;
            m[4] = 0;
            m[6] = 0;
            m[7] = 0;
            ((Struct_14015b040_14015b040*)m)->unk20 = 0;
            m[10] = 0;
            m[11] = 0;
            m[12] = 0;
            m[13] = 0;
            e = m;
        }
        unsigned flagsWord = 0;
        unsigned payloadWord = 0;
        file->ReadData(&flagsWord, 4);
        if (SW((char*)file)) flagsWord = flagsWord >> 0x18 | (flagsWord & 0xff0000) >> 8 | (flagsWord & 0xff00) << 8;
        ((Struct_14015b040_e*)e)->unk20 = flagsWord >> 0x10;
        unsigned hiBits = flagsWord >> 8;
        unsigned count = flagsWord & 0x3fff;
        bool neg = (short)flagsWord < 0;
        if (neg) {
            file->NextChunk();
            file->ReadData(&payloadWord, 4);
            if (SW((char*)file)) payloadWord = BSWAP(payloadWord);
            ((Struct_14015b040_e*)e)->unk28 = payloadWord;
        }
        if (((unsigned char)hiBits >> 6 & 1) != 0) {
            file->NextChunk();
            file->ReadData(&payloadWord, 4);
            if (SW((char*)file)) payloadWord = BSWAP(payloadWord);
            ((Struct_14015b040_e*)e)->unk30 = payloadWord;
        }
        unsigned i = 0;
        if (count != 0) {
            do {
                int idx = i;
                file->NextChunk();
                if (file->GetCurrentSubRecordType() == 0x524d5258) {
                    idx--;
                } else {
                    file->ReadData(&payloadWord, 4);
                    if (SW((char*)file)) payloadWord = BSWAP(payloadWord);
                    unsigned vv = payloadWord;
                    if (vv != 0) {
                        if (e[4] != 0) {
                            unsigned* n = (unsigned*)MMAlloc(0x10);
                            unsigned* node = 0;
                            if (n != 0) {
                                n[0] = e[4];
                                n[2] = 0;
                                n[3] = 0;
                                node = n;
                            }
                            *(long long*)&((Struct_14015b040_14015b040_2*)node)->next = ((Struct_14015b040_e*)e)->unk18;
                            *(unsigned**)&((Struct_14015b040_e*)e)->unk18 = node;
                        }
                        e[4] = vv;
                    }
                }
                i = idx + 1;
            } while (i < count);
        }
        BaseExtraList_SetExtraRoomRefData(((char*)this), e);
        break;
    }
    case 0x524f4858: {  // 'XHOR'
        READ32(v);
        unsigned id = v;
        ExtraDataList_SetHorse(((char*)this), &id);
        break;
    }
    case 0x52504158: {  // 'XAPR'
        char* x = ActivateRefFor(((char*)this));
        unsigned* pr = (unsigned*)MemoryManager_Allocate_0b9f0(8);
        if (pr != 0) {
            pr[0] = 0;
            pr[0] = BSUntypedPointerHandle_16_10_hNull;
            pr[1] = 0;
        }
        file->ReadData(pr, 8);
        if (SW((char*)file)) {
            pr[0] = BSWAP(pr[0]);
            pr[1] = BSWAP(pr[1]);
        }
        if (pr != 0) {
            if (*(long long*)&((Struct_14015b040_x*)x)->unk10 != 0) {
                long long* n = (long long*)MMAlloc(0x10);
                long long* node = 0;
                if (n != 0) {
                    n[0] = *(long long*)&((Struct_14015b040_x*)x)->unk10;
                    ((Struct_14015b040_14015b040_2*)n)->next = 0;
                    ((Struct_14015b040_14015b040_2*)n)->unk0C = 0;
                    node = n;
                }
                *(long long*)&((Struct_14015b040_14015b040_2*)node)->next = ((Struct_14015b040_x*)x)->unk18;
                *(long long**)&((Struct_14015b040_x*)x)->unk18 = node;
            }
            *(unsigned**)&((Struct_14015b040_x*)x)->unk10 = pr;
        }
        break;
    }
    case 0x52544158: {  // 'XATR'
        READ32(v);
        unsigned id = v;
        ExtraDataList_SetAttachRef(((char*)this), &id);
        break;
    }
    default:
        break;
    }
}

// sub_140160c70  name: ExtraDataList::SetScale  // src: FO4_PDB (?SetScale@ExtraDataList@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 5.0)
// Sets/creates an ExtraScale record on self under the lock at self+0x18, with TLS tag 0x61 scoped around it.
long long ExtraDataList::SetScale(float scale /* src: GUESS (medium) */) {
    SKD_FN(140160c70);
    BaseExtraList* extraList /* src: GUESS (medium) */ = (BaseExtraList*)this;
    ExtraDataList* self = (ExtraDataList*)extraList;  // src: GUESS (high) (ExtraDataList at extraList)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread block for tag slot)
    TagScope_140160c70 tagScope((char*)tlsBase);  // src: GUESS (medium) (RAII restore of tag 0x61)
    char* lock = (char*)&self->_lock;  // src: GUESS (high) (BSReadWriteLock member at 0x18)
    BSReadWriteLock_LockForWrite(lock);
    Struct_140160c70_scaleRecord* scaleRecord = (Struct_140160c70_scaleRecord*)extraList->GetExtraByType(0x2F);  // src: GUESS (medium) (lookup of existing ExtraScale)
    if (scaleRecord) {
        if (scale == 1.0f) {
            ExtraDataList_RemoveExtra(self, scaleRecord, true);
        } else {
            scaleRecord->scale = scale;
        }
    } else if (scale != 1.0f) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ExtraScale* newRecord = (ExtraScale*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) (allocation for new record)
        if (newRecord) {
            newRecord->next = 0;
            *(void**)newRecord = ExtraScale_vftable;
            newRecord->scale = scale;
        }
        scaleRecord = (Struct_140160c70_scaleRecord*)self->Add(newRecord);
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
    return (long long)scaleRecord;
}

// sub_140163fd0  name: ExtraDataList::GetHeadTrackTargetExtra  // src: FO4_PDB (order: between 1401627a0 and 140164010; position, no other candidate close, 1 direct neighbour paired; FO4 size 54, here 55)
// sub_140163fd0: lookup sub_14017e840(a1, 0x45); store dword (+0x10 or fallback global) to *a2; return a2
unsigned int* ExtraDataList::GetHeadTrackTargetExtra(unsigned int* out /* src: GUESS (high) */) {
    SKD_FN(140163fd0);
    BaseExtraList* extraList /* src: GUESS (low) */ = (BaseExtraList*)this;
    ExtraHeadingTarget* record = (ExtraHeadingTarget*)extraList->GetExtraByType(0x45);  // src: GUESS (medium)
    if (record)
        *out = record->target;
    else
        *out = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    return out;  // src: GUESS (low)
}

// sub_140164230  name: ExtraDataList::RemoveOriginalReferenceExtra  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::RemoveOriginalReferenceExtra: takes ExtraOriginalReference (0x20) out under the write lock; stands behind SetOriginalReferenceExtra)
// sub_140164230: allocates a 0x20-byte block, locks this+0x18, calls sub_140156ea0(this, block, true), then unlocks this+0x18.
void ExtraDataList::RemoveOriginalReferenceExtra() {
    SKD_FN(140164230);
    char* self /* src: GUESS (high) */ = (char*)this;
    try {
        // 0x20-byte block passed to sub_140156ea0 as the extra data
        BSExtraData* block = ((BSExtraData * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)(self, 0x20);  // src: GUESS (medium) [retyped block -> BSExtraData: GUESS (confidence: low), read off the code]
        // BSReadWriteLock::LockForWrite on self+0x18
        BSReadWriteLock_LockForWrite((char*)&((ExtraDataList*)self)->_lock._writerThread);
        BaseExtraList_Remove((BaseExtraList*)self, block, true);
        char* lock = (char*)&((ExtraDataList*)self)->_lock._writerThread;  // src: GUESS (high)
        if (lock)
            // BSReadWriteLock::UnlockForWrite on self+0x18
            BSReadWriteLock_UnlockForWrite(lock);
    } catch (...) {
        throw;
    }
}

// sub_140164ae0  name: ExtraDataList::GetCreatureMovementSound  // src: FO4_PDB (?GetCreatureMovementSound@ExtraDataList@@QEBAXAEAVBSSoundHandle@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.1)
// Lookup via BaseExtraList::GetExtraByType (sub_14017e840) with key 0x86; copies id/flag/value into out-struct, or writes default (-1,0,0) on miss.
long long ExtraDataList::GetCreatureMovementSound(void* outValue__p) {
    SKD_FN(140164ae0);
    BaseExtraList* owner /* src: GUESS (low) */ = (BaseExtraList*)this;
    Struct_140164ae0_outValue* outValue /* src: GUESS (medium) */ = (Struct_140164ae0_outValue*)outValue__p;
    Struct_140164ae0_entry* entry = (Struct_140164ae0_entry*)owner->GetExtraByType(0x86);  // src: GUESS (medium) (lookup result record)
    if (entry) {
        outValue->soundID = entry->soundID;
        outValue->unk04 = entry->unk14;
        unsigned int value = entry->unk18;  // src: GUESS (medium) (copied field)
        outValue->unk08 = value;
        return value;
    }
    // Miss: write the default record (-1, 0, 0).
    outValue->soundID = -1;
    outValue->unk04 = 0;
    outValue->unk08 = 0;
    return 0;
}

// sub_140164c50  name: ExtraDataList::GetPackageStartLocation  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetPackageStartLocation: gives the location of ExtraPackageStartLocation (0x18), null without it)
// sub_140164c50 (SkyrimSE.exe 1.7.104.0): form-id field getter: lookup(id=0x18) -> &field @+0x10, else 0
char* ExtraDataList::GetPackageStartLocation() {
    SKD_FN(140164c50);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraPackageStartLocation* holder = (ExtraPackageStartLocation*)self->GetExtraByType(0x18);  // src: GUESS (low) (result of id 0x18 lookup)
    if (!holder) return 0;
    return (char*)&holder->worldLoc;
}

// sub_140164e50  name: ExtraDataList::GetPersistentCell  // src: FO4_PDB (ExtraDataList::GetPersistentCell, grow rv6 G1)
// sub_140164e50 (SkyrimSE.exe 1.7.104.0): form-id field getter: lookup(id=0xb) -> ptr @+0x10, else 0
TESObjectCELL* ExtraDataList::GetPersistentCell() {
    SKD_FN(140164e50);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraPersistentCell* entry = (ExtraPersistentCell*)((BSExtraData * (*)(void* self, unsigned long long id)) BaseExtraList_GetExtraByType)(self, 0xb);  // src: GUESS (low) (lookup result record, only shape known)
    if (entry) return entry->persistentCell;  // field at +0x10 of the lookup record
    return nullptr;
}

// sub_140164e80  name: ExtraDataList::GetRagDollData  // src: FO4_PDB (ExtraDataList::GetRagDollData, grow rv6 G3)
// sub_140164e80 (SkyrimSE.exe 1.7.104.0): form-id field getter: lookup(id=0x14) -> ptr @+0x10, else 0
void* ExtraDataList::GetRagDollData() {
    SKD_FN(140164e80);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraRagDollData* entry = (ExtraRagDollData*)((BSExtraData * (*)(void* self, unsigned long long id)) BaseExtraList_GetExtraByType)(self, 0x14);  // src: GUESS (low) (lookup result record)
    if (entry) return entry->ragDollData;
    return 0;
}

// sub_140164eb0  name: ExtraDataList::GetLastFinishedSequence  // src: FO4_PDB (ExtraDataList::GetLastFinishedSequence, grow rv6 G3)
// sub_140164eb0 (SkyrimSE.exe 1.7.104.0): form-id field getter: lookup(id=0x40) -> ptr @+0x10, else 0
void* ExtraDataList::GetLastFinishedSequence() {
    SKD_FN(140164eb0);
    TESObjectREFR* self /* src: GUESS (medium) */ = (TESObjectREFR*)this;
    ExtraLastFinishedSequence* entry = (ExtraLastFinishedSequence*)((BSExtraData * (*)(void* self, unsigned long long id)) BaseExtraList_GetExtraByType)(self, 0x40);  // src: GUESS (low) lookup result record
    if (entry) return entry->lastSequenceName.data;
    return 0;
}

// sub_140165ad0  name: ExtraDataList::RemoveEnableStateChild  // src: FO4_PDB (?RemoveEnableStateChild@ExtraDataList@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 3.3)
// Tagged-scope wrapper: locks this+0x18, conditionally dispatches via sub_14017e840/f180/fa30, releases lock.
void ExtraDataList::RemoveEnableStateChild(unsigned* requestFlags /* src: GUESS (low) */) {
    SKD_FN(140165ad0);
    ExtraDataList* self /* src: GUESS (high) */ = this;
    TagScope_140165ad0 tag(0x61);  // src: GUESS (medium) (scope tag value 0x61 set for the duration)
    BSReadWriteLock_LockForWrite(&self->_lock);
    if (*requestFlags) {
        Struct_140165ad0_found* found = (Struct_140165ad0_found*)((BSExtraData * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)(self, 0x37);  // src: GUESS (medium)
        if (found) {
            BSSimpleList_BSPointerHandle_TESObjectREFR_Remove((char*)&found->refHandles, requestFlags, 0, 0);
            if (!found->nextNode && !found->refHandles) {
                ExtraDataList_RemoveExtra(self, found, true);
            }
        }
    }
    char* lock = (char*)&self->_lock;  // src: GUESS (high) (same slot passed to sub_140ce32d0/sub_140ce3520)
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
}

// sub_1401664d0  name: ExtraDataList::RemoveDroppedItem  // src: FO4_PDB (order: between 140166140 and 1401669d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 283, here 274)
// sub_1401664d0: TLS-tagged lock section; releases a refcounted object from sub_14017ebe0 and runs sub_14017e840/f180/fa30 on it.
void ExtraDataList::RemoveDroppedItem(long long handleRef /* src: GUESS (low) */) {
    SKD_FN(1401664d0);
    ExtraDataList* self /* src: GUESS (medium) */ = this;
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* tagField = &tlsSlots[g_tls_index]->memContext;  // src: GUESS (low)
    TagScope_1401664d0 tagGuard(tagField);  // src: GUESS (low)
    LockGuard lockGuard;  // src: GUESS (low)
    lockGuard.l = (char*)&self->_lock;
    BSReadWriteLock_LockForWrite(lockGuard.l);  // src: GUESS (low)
    Struct_1401664d0_handleObj* handleObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)handleRef, &handleObj);
    if (handleObj) {
        // Drop the reference taken on handleObj; release it when the count hits a multiple of 0x400.
        char* handleBase = (char*)&handleObj->handleRefBase;  // src: GUESS (medium)
        long newRefCount = _InterlockedExchangeAdd((volatile long*)&handleObj->refCount, -1) - 1;  // src: GUESS (high)
        if ((newRefCount & 0x3ff) == 0)
            ((void (*)(char*))(*(const NiRefObject_vtbl**)handleBase)->DeleteThis)(handleBase);
    }
    if (handleObj) {
        Struct_1401664d0_entry* entry = (Struct_1401664d0_entry*)((BSExtraData * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)(self, 0x39);  // src: GUESS (low)
        if (entry) {
            ((void (*)(char* a, void* b, int c, Opaque_14017f180_callbackArg* d))BSSimpleList_BSPointerHandle_TESObjectREFR_Remove)((char*)&entry->droppedHandles, (void*)handleRef, 0, 0);
            if (!entry->nextNode && !entry->droppedHandles)
                ExtraDataList_RemoveExtra(self, entry, true);
        }
    }
}

// sub_14016af10  name: ExtraDataList::GetLinkedPlaneRef  // src: FO4_PDB (order: between 14016a640 and 14016b9c0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 76, here 79)
// sub_14016af10: zero *out, look up record 0x72, copy dword[idx] from its +0x10 table into *out; returns out.
int* ExtraDataList::GetLinkedPlaneRef(int* out /* src: GUESS (high) */, int index /* src: GUESS (medium) */) {
    SKD_FN(14016af10);
    BaseExtraList* owner /* src: GUESS (low) */ = (BaseExtraList*)this;
    *out = 0;
    long long idx = index;  // src: GUESS (medium)
    ExtraOcclusionPlaneRefData* record = (ExtraOcclusionPlaneRefData*)owner->GetExtraByType(0x72);  // src: GUESS (medium) // record 0x72 lookup result
    if (!record)
        return out;  // src: GUESS (low)
    char* table = (char*)record->data;  // src: GUESS (medium) // dword table at +0x10
    if (table)
        *out = *(int*)(table + idx * 4);
    return out;  // src: GUESS (low)
}

// sub_14016af70  name: ExtraDataList::SetLinkedPlaneRef  // src: FO4_PDB (order: between 14016a640 and 14016b9c0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 296, here 250)
unsigned long long ExtraDataList::SetLinkedPlaneRef(int* value /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    SKD_FN(14016af70);
    long long refr /* src: GUESS (medium) */ = (long long)this;
    TagScope_14016af70 tag((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));
    ExtraOcclusionPlaneRefData* slot = (ExtraOcclusionPlaneRefData*)((BSExtraData * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)((void*)refr, 0x72);  // src: GUESS (medium)
    if ((!slot || !slot->data) && *value) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14016af70_block* block = (Struct_14016af70_block*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
        if (block) {
            block->unk00 = 0;
            block->unk08 = 0;
        }
        ((void (*)(ExtraDataList* list, void* p2))ExtraDataList_SetOcclusionPlaneLinkedRefData)((ExtraDataList*)refr, block);
    }
    unsigned long long found = (unsigned long long)((BSExtraData * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)((void*)refr, 0x72);  // src: GUESS (medium)
    if (found) {
        int* slotBlock = (int*)((Struct_14016af70_found*)found)->data;  // src: GUESS (medium) [retyped slotBlock -> int*: GUESS (confidence: low), read off the code]
        if (slotBlock) {
            found = (unsigned int)*value;
            ((int*)slotBlock)[index] = found;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_14016b4d0  name: ExtraDataList::GetRoomLinkedRoomRefList  // src: FO4_PDB (?GetRoomLinkedRoomRefList@ExtraDataList@@QEAAPEAV?$BSSimpleList@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 5.5 above the next one)
// sub_14016b4d0: looks up record via sub_14017e840(a1, 0x77); returns field+0x10 or 0 when absent.
long long ExtraDataList::GetRoomLinkedRoomRefList() {
    SKD_FN(14016b4d0);
    BaseExtraList* ref /* src: GUESS (low) */ = (BaseExtraList*)this;
    ExtraRoomRefData* record = (ExtraRoomRefData*)ref->GetExtraByType(0x77);  // src: GUESS (medium)
    if (!record)
        return 0;
    Struct_14016b900* fieldValue = (Struct_14016b900*)record->data;  // src: GUESS (low)
    return fieldValue ? (long long)&fieldValue->linkedRoomHandle : 0;
}

// sub_14016b870  name: ExtraDataList::RemoveRoomLinkedPortalRef  // src: FO4_PDB (?RemoveRoomLinkedPortalRef@ExtraDataList@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 4.7 above the next one)
// sub_14016b870: sets TLS tag word to 0x61, calls sub_14017e840(a1,0x77), conditionally sub_14017f180 on result->[+0x10], restores tag.
long long ExtraDataList::RemoveRoomLinkedPortalRef(long long extra /* src: GUESS (low) */) {
    SKD_FN(14016b870);
    BaseExtraList* ref /* src: GUESS (low) */ = (BaseExtraList*)this;
    unsigned idx = (*(unsigned*)&g_tls_index);
    // per-thread tag word at +0x768 is set for the duration of the call
    int* tlsTagWord = (int*)(((char**)__readgsqword(0x58))[idx] + 0x768);  // src: GUESS (medium)
    TagScope_14016b870 scope(tlsTagWord, 0x61);  // src: GUESS (low)
    ExtraRoomRefData* found = (ExtraRoomRefData*)ref->GetExtraByType(0x77);  // src: GUESS (medium)
    long long ret = (long long)found;  // src: GUESS (medium)
    if (found) {
        long long target = (long long)found->data;  // src: GUESS (medium)
        if (target)
            ret = ((long long (*)(long long, long long, unsigned long long, unsigned long long))BSSimpleList_BSPointerHandle_TESObjectREFR_Remove)(target, extra, 0, 0);  // src: GUESS (low)
    }
    return ret;  // src: GUESS (low)
}

// sub_14016b9c0  name: ExtraDataList::GetRoomIsLinked  // src: FO4_PDB (order: between 14016a640 and 14016d000; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 71, here 81)
// Looks up a 0x77-typed record's list at +0x10 for a node whose dword key equals *a2; returns found.
bool ExtraDataList::GetRoomIsLinked(unsigned int* key /* src: GUESS (medium) */) {
    SKD_FN(14016b9c0);
    BaseExtraList* ref /* src: GUESS (low) */ = (BaseExtraList*)this;
    ExtraRoomRefData* record = (ExtraRoomRefData*)ref->GetExtraByType(0x77);  // src: GUESS (medium) record looked up by 0x77 type
    if (!record)
        return 0;
    Struct_14016b900* listHead = (Struct_14016b900*)record->data;  // src: GUESS (medium) list head stored at +0x10
    if (!listHead)
        return 0;
    Struct_14016b9c0_node* node = (Struct_14016b9c0_node*)&listHead->linkedRoomHandle;  // src: GUESS (medium) first node, key at +0x0, next at +0x8
    unsigned int wanted = *key;  // src: GUESS (medium) dword key to match
    while (node) {
        if (node->roomHandle == wanted)
            break;
        node = (Struct_14016b9c0_node*)node->next;
    }
    return node != 0;
}

// sub_14016ddf0  name: ExtraDataList::SetExtraSayToTopicDialogueItem  // src: FO4_PDB (?SetExtraSayToTopicDialogueItem@ExtraDataList@@QEAAXPEAVDialogueItem@@PEBVBGSSoundOutput@@PEBVBGSSoundCategory@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 4.4 above the next one)
// sub_14016ddf0 -- ExtraData set (type 0x71, 0x40-byte node): under alloc tag 0x61 and the list lock, null `extraValue`
// removes the node (sub_14016df10); otherwise addref extraValue (sub_1405ec750), update the existing node
// (sub_140186f70) or create+register one (ctor sub_140186e70(mem, extraValue)), then clear the byte at +0x18.
void ExtraDataList::SetExtraSayToTopicDialogueItem(DialogueItem* extraValue /* src: GUESS (medium) */) {
    SKD_FN(14016ddf0);
    ExtraDataList* self = this;
    TagScope_14016ddf0 tag(0x61);  // src: GUESS (high)  // alloc tag 0x61 for the duration of the set
    AutoLock lock((char*)&self->_lock);  // src: GUESS (high)  // list lock
    if (extraValue == 0) {
        ExtraDataList_RemoveExtraDataIfPresent(self);
    } else {
        DialogueItem_FirstResponse(extraValue);
        Struct_14016ddf0_node* node = (Struct_14016ddf0_node*)((BSExtraData * (*)(void* self, unsigned long long type)) BaseExtraList_GetExtraByType)(self, 0x71);  // existing type 0x71 node, if any  // src: GUESS (medium)
        if (node != 0) {
            sub_140186f70(node, extraValue);
        } else {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* volatile spill;  // src: GUESS (low)  // keeps mem live across the ctor call
            ExtraSayToTopicInfo* mem = (ExtraSayToTopicInfo*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // 0x40-byte node allocation  // src: GUESS (medium)
            spill = mem;
            if (mem != 0)
                node = (Struct_14016ddf0_node*)mem->Construct_140186e70((long long)extraValue);
            else
                node = 0;
            ((BSExtraData * (*)(void* self, BSExtraData* node)) ExtraDataList_Add)(self, (BSExtraData*)node);
        }
        node->unk18 = 0;
    }
}

// sub_14016e8a0  name: ExtraDataList::RemovePoison  // src: FO4_PDB (?RemovePoison@ExtraDataList@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 3.5)
// sub_14016e8a0: lock this+0x18, decrement refcount of sub_14017e840(this,0x3e) result, release lock on scope exit.
void ExtraDataList::RemovePoison() {
    SKD_FN(14016e8a0);
    long long self /* src: GUESS (high) */ = (long long)this;
    char* lock = (char*)(self + 0x18);  // src: GUESS (high)
    BSReadWriteLock_LockForWrite(lock);
    LockGuard_14016e8a0 guard = {lock};  // src: GUESS (medium)
    ExtraPoison* extraRef = (ExtraPoison*)((BSExtraData * (*)(void* refr /* src: GUESS (medium) */, unsigned long long extraType /* src: GUESS (medium) */)) BaseExtraList_GetExtraByType)((void*)self, 0x3e);  // src: GUESS (medium)
    if (extraRef) {
        // refcount lives at +0x18 of the result; the zero check guards the release path
        int refCount = extraRef->count;  // src: GUESS (medium)
        if (!refCount || (extraRef->count = refCount - 1) == 0)
            BaseExtraList_RemoveExtraByType((void*)self, 0x3e);
    }
}

// sub_14016ee20  name: ExtraDataList::ClearTrespassPackage  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::ClearTrespassPackage: clears the package of ExtraTresPassPackage (0x1a) only if it is the one given; the destructor of a trespass package takes itself out of the player's list with it)
long long* ExtraDataList::ClearTrespassPackage(TrespassPackage* expected /* src: GUESS (medium) */) {
    SKD_FN(14016ee20);
    BaseExtraList* owner /* src: GUESS (low) */ = (BaseExtraList*)this;
    ExtraTresPassPackage* found = (ExtraTresPassPackage*)owner->GetExtraByType(0x1a);  // src: GUESS (medium)
    if (found) {
        if ((long long)found->pack == (long long)expected)
            found->pack = 0;
    }
    return (long long*)found;  // src: GUESS (low)
}

// sub_140170500  name: ExtraDataList::GetStartingAngle  // src: LE_MAP (?GetStartingAngle@ExtraDataList@@QAE?AVNiPoint3@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Looks up a 3-dword record (fallback lookup on miss) and copies fields +0x1c/+0x20/+0x24 into out-array a2; returns a2.
int* ExtraDataList::GetStartingAngle(int* outFields /* src: GUESS (medium) */, TESObjectREFR* fallbackArg /* src: GUESS (low) */) {
    SKD_FN(140170500);
    long long handle /* src: GUESS (low) */ = (long long)this;
    int* record = (int*)((BSExtraData * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)((void*)handle, 0xE);  // src: GUESS (medium)
    if (!record)
        record = (int*)ExtraDataList_SetStartingPositionPtr((void*)handle, fallbackArg);  // fallback lookup on miss
    outFields[0] = record[7];
    outFields[1] = record[8];
    outFields[2] = record[9];
    return outFields;  // src: GUESS (low)
}

// sub_140172180  name: ExtraDataList::SetForcedLandingMarker  // src: FO4_PDB (ExtraDataList::SetForcedLandingMarker, vtref sim 0.63)
// sub_140172180: TLS tag scope + lock guard around a record create/update dispatch on a1 (size 0xA4).
void ExtraDataList::SetForcedLandingMarker(int* ahRef /* name src: FO4_PDB */) {
    SKD_FN(140172180);
    long long owner /* src: GUESS (medium) */ = (long long)this;
    TagScope_140172180 ts;  // src: GUESS (low)
    BSReadWriteLock_LockForWrite((void*)(owner + 0x18));
    LockGuard_140172180 lg = {(char*)(owner + 0x18)};  // src: GUESS (low)
    if (*ahRef == (*(int*)&BSUntypedPointerHandle_16_10_hNull)) {
        ((void (*)(void* param_1, unsigned long long param_2))BaseExtraList_RemoveExtraByType)((void*)owner, 0xA4);
    } else {
        ExtraForcedLandingMarker* record = (ExtraForcedLandingMarker*)((BSExtraData * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)((void*)owner, 0xA4);  // src: GUESS (medium)
        if (record) {
            record->landingMarker = *ahRef;
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ExtraForcedLandingMarker* newRecord = (ExtraForcedLandingMarker*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            if (newRecord) {
                int valueCopy = *ahRef;  // src: GUESS (low)
                newRecord->next = 0;
                *(void**)newRecord = ExtraForcedLandingMarker_vftable;
                newRecord->landingMarker = valueCopy;
                ((BSExtraData * (*)(void* self, BSExtraData* arg)) ExtraDataList_Add)((char*)owner, newRecord);
            } else {
                ((BSExtraData * (*)(void* self, BSExtraData* arg)) ExtraDataList_Add)((char*)owner, 0);
            }
        }
    }
}

// sub_140172b40  name: ExtraDataList::PrinttoDebugTextAliasInstancePackageLists  // src: FO4_PDB (order: between 1401722f0 and 140172d30; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 43, here 46)
// sub_140172b40: allocate 0x88-byte object via sub_14017e840; if non-null, tail-call sub_1401880b0(obj, a2). (src: GUESS (low))
long long ExtraDataList::PrinttoDebugTextAliasInstancePackageLists(long long initArg /* src: GUESS (low) */) {
    SKD_FN(140172b40);
    BaseExtraList* allocCtx /* src: GUESS (low) */ = (BaseExtraList*)this;
    ExtraDataList* obj = (ExtraDataList*)allocCtx->GetExtraByType(0x88);  // src: GUESS (medium) allocated object
    if (obj)
        return ExtraAliasInstanceArray_PrinttoDebugtxtPackageList((ExtraAliasInstanceArray*)obj, (IDebugText*)initArg);  // tail call initialises the new object (src: GUESS (low))
    return (long long)obj;  // src: GUESS (low)
}

// sub_1401734d0  name: ExtraDataList::GetGIDBuffer  // src: LE_MAP (?GetGIDBuffer@ExtraDataList@@QAE_NAAPAEAAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool ExtraDataList::GetGIDBuffer(u64* outQword /* src: GUESS (medium) */, unsigned int* outDword /* src: GUESS (medium) */) {
    SKD_FN(1401734d0);
    BaseExtraList* owner /* src: GUESS (low) */ = (BaseExtraList*)this;
    Struct_1401734d0_rec* rec = (Struct_1401734d0_rec*)owner->GetExtraByType(0xB2);  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    if (rec) {
        *outQword = rec->outQword;
        value = rec->count;
    } else {
        *outQword = 0;
        value = 0;
    }
    *outDword = value;
    return *outQword != 0 && value != 0;
}

// sub_1401736d0  name: ExtraDataList::SetAddGrassTask  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::SetAddGrassTask: stores a task in ExtraCellGrassData (0xa7) under the lock, which it makes first if needed; stands before GetAddGrassTask)
// sub_1401736d0: TLS-tagged lock section that swaps the refcounted pointer at obj+0x28 (returns old tag word)
unsigned int ExtraDataList::SetAddGrassTask(QueuedFile* newRef /* src: GUESS (medium) */) {
    SKD_FN(1401736d0);
    ExtraDataList* obj /* src: GUESS (medium) */ = this;
    TagScope_1401736d0 ts(0x22);  // src: GUESS (medium)
    char* lockPtr = (char*)&obj->_lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(lockPtr);
    ExtraCellGrassData* entry = (ExtraCellGrassData*)((BSExtraData * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)(obj, 0xA7);  // src: GUESS (low)
    if (!entry) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ExtraCellGrassData* mem = (ExtraCellGrassData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (low)
        if (mem)
            entry = (ExtraCellGrassData*)mem->Construct();
        else
            entry = 0;
        ((BSExtraData * (*)(void* self, BSExtraData* arg)) ExtraDataList_Add)(obj, entry);
    }
    AddCellGrassTask* oldRef = entry->addGrassTask;  // src: GUESS (medium)
    if ((long long)oldRef != (long long)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        *(long long*)&entry->addGrassTask = (long long)newRef;
        if (oldRef) {
            if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                (*(QueuedFile_vtbl**)oldRef)->__vecDelDtor(oldRef, 1);  // last ref: free (flag 1)
        }
    }
    if (lockPtr)
        BSReadWriteLock_UnlockForWrite(lockPtr);
    return ts.old;
}

// sub_1401c6f30  name: ExtraDataList::~ExtraDataList  // src: GUESS (confidence: medium) (recursively unlinks and destroys nested list nodes; bit-0 frees header; InventoryEntryData callers)
// sub_1401c6f30 -- list destructor (head node list[1], next at node+8): unlink every node, recursively
// destroying each (flag 1) as it is detached, clear list[0], and free the 0x10-byte list header when
// the deleting flag (bit 0) is set. Returns the list.
long long* ExtraDataList::Destruct_1401c6f30(unsigned flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1401c6f30);
    long long* list /* src: GUESS (high) */ = (long long*)this;
    long long node = *(long long*)&((ExtraDataList*)list)->_extraData.data;  // src: GUESS (medium)
    if (node != 0) {
        do {
            long long* nextLink = (long long*)(node + 8);  // src: GUESS (medium)
            node = *nextLink;
            *nextLink = 0;
            // Detached node's child list is destroyed recursively before reattaching the next node.
            if (*(long long*)&((ExtraDataList*)list)->_extraData.data != 0) ExtraDataList_dtor_c6f30((long long*)*(long long*)&((ExtraDataList*)list)->_extraData.data, 1);
            *(long long*)&((ExtraDataList*)list)->_extraData.data = node;
        } while (node != 0);
    }
    list[0] = 0;
    // Bit 0 means the list header itself was heap-allocated and must be freed.
    if (flags & 1) operator_delete_sized(list, 0x10);
    return list;
}
