// TESForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESForm.cpp.
#include "types/NiRefObject.h"
#include "types/TESWorldSpace.h"
#include "types/Struct_14036efb0.h"
#include "types/Struct_140310ea0.h"
#include "types/Struct_1401e6d60.h"
#include "types/TESDataHandler.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "mem_tag_rwlock_pair_guards.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include "types/TESObjectARMO.h"
#include "types/TESNPC.h"
#include "types/TESBoundObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "types/InventoryUtils__ItemFilter.h"
#include "types/InventoryChanges.h"
#include "types/InventoryEntryData.h"
#include "types/TESContainer.h"
#include "types/PlayerCharacter.h"
#include <math.h>
#include "types/Struct_1402a1b90.h"
#include <stddef.h>
#include "types/TESFile.h"
#include "skd_ints.h"
#include "types/Struct_1401806a0.h"
#include "types/Actor.h"
#include "types/MagicItem.h"
#include "types/Effect.h"
#include "types/BGSPerk.h"
#include "types/AIProcess.h"
#include "types/Character.h"
#include "global_names.h"  // global names
#include "types/FactionCrimeGoldRecord.h"
#include "types/TESFaction.h"
#include "types/SimpleListNode.h"
#include "types/TESTexture.h"
#include "types/TESValueForm.h"
#include "types/_enums.h"
#include "types/TESPackage.h"
#include <malloc.h>
#include <string.h>
#include "types/TESObjectLIGH.h"
#include "array_element.h"
namespace {
// Struct_EffectShaderData: the fields this code uses; src: SHAPE (class not known)
struct Struct_EffectShaderData {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x3];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    float unk94[3];                     // 94
    float unkA0[3];                     // A0
    unsigned int unkAC;                 // AC
    unsigned int unkB0;                 // B0
    unsigned int unkB4;                 // B4
    unsigned int unkB8;                 // B8
    unsigned int unkBC;                 // BC
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned int unkDC;                 // DC
    unsigned int unkE0;                 // E0
    unsigned int unkE4;                 // E4
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    unsigned int unkF0;                 // F0
    unsigned char _pad_F4[0x4];
    unsigned long long unkF8;           // F8
    unsigned int unk100;                // 100
    unsigned int unk104;                // 104
    unsigned int unk108;                // 108
    unsigned int unk10C;                // 10C
    unsigned int unk110;                // 110
    unsigned int unk114;                // 114
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned int unk134;                // 134
    unsigned int unk138;                // 138
    unsigned char _pad_13C[0x4];
    unsigned long long unk140;          // 140
    unsigned int unk148;                // 148
    unsigned int unk14C;                // 14C
    unsigned char _pad_150[0x18];
    unsigned int unk168;                // 168
    unsigned int unk16C;                // 16C
    unsigned int unk170;                // 170
    unsigned int unk174;                // 174
    unsigned int unk178;                // 178
    unsigned int unk17C;                // 17C
    unsigned int unk180;                // 180
    unsigned int unk184;                // 184
    unsigned int unk188;                // 188
    unsigned int unk18C;                // 18C
    unsigned int unk190;                // 190
    unsigned int unk194;                // 194
    unsigned int unk198;                // 198
    unsigned short unk19C;              // 19C
};
}
namespace {
// Struct_BookData: the fields this code uses; src: SHAPE (class not known)
struct Struct_BookData {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk08;  // 08
};
}
namespace {
// Struct_AmmoData: the fields this code uses; src: SHAPE (class not known)
struct Struct_AmmoData {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x3];
    unsigned int unk0C;  // 0C
};
}
namespace {
// Struct_ProjectileData: the fields this code uses; src: SHAPE (class not known)
struct Struct_ProjectileData {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
};
}
namespace {
// Struct_HazardData: the fields this code uses; src: SHAPE (class not known)
struct Struct_HazardData {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
}

namespace {
// Struct_1403ad770_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403ad770_slot {
    unsigned char _pad_0[0x12];
    signed char isDirty;  // 12  src: GUESS (low)
};
static_assert(sizeof(Struct_1403ad770_slot) == 0x13, "Struct_1403ad770_slot layout");
}

namespace {
// Struct_1401e7910_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e7910_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char form[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e7910_entries_2) == 0x10, "Struct_1401e7910_entries_2 layout");
}

namespace {
// Struct_1401e7910_sharedBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e7910_sharedBuf {
    unsigned char _pad_0[0x8];
    unsigned char formMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e7910_sharedBuf) == 0x10, "Struct_1401e7910_sharedBuf layout");
}

namespace {
// Struct_1401e7910_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e7910_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e7910_entries) == 0x18, "Struct_1401e7910_entries layout");
}

namespace {
// Struct_140312f10_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140312f10_listNode {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140312f10_listNode) == 0x18, "Struct_140312f10_listNode layout");
}
struct BGSSaveLoadGame;

// Opaque_140310d90_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140310d90_a2;

// Opaque_1401e5d60_none: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e5d60_none;

namespace {
// Struct_140312f10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140312f10_entry {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x14];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140312f10_entry) == 0x38, "Struct_140312f10_entry layout");
}

namespace {
// Struct_140312f10_subEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140312f10_subEntry {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140312f10_subEntry) == 0x10, "Struct_140312f10_subEntry layout");
}

namespace {
// Struct_140310d90_form: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140310d90_form {
    unsigned char _pad_0[0x88];
    void* persistentCell;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x12];
    unsigned char parentFlags;  // A2  src: GUESS (medium)
    unsigned char _pad_A3[0xB5];
    long long parentWorld;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140310d90_form) == 0x160, "Struct_140310d90_form layout");
}
extern "C" char* DAT_1421a3808;
extern "C" char DAT_1421a3c98[];
extern "C" char DAT_1421a3ca0[];
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void* DAT_14219ded8;
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
extern "C" void BSTHashMap_RemoveKey(void*, void*, void*);  // 1401e7fb0
extern "C" void BGSSaveLoadGame_RemoveChanges(void*, TESObjectREFR*);  // 140616ee0
extern "C" void TESDataHandler_RemoveIDFromDataHandler(void*, unsigned);  // 1401bd9f0
namespace {
__forceinline bool bit(unsigned v, int n) { return (v >> n) & 1; }
struct TagScope_1401e5d60 {
    unsigned old;
    __forceinline TagScope_1401e5d60(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1401e5d60() { core1_tlsAllocTag = old; }
};
struct WriteGuard {
    void* l;
    __forceinline WriteGuard(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    __forceinline ~WriteGuard() { BSReadWriteLock_UnlockForWrite(l); }
};
struct Entry {
    unsigned key;
    unsigned pad;
    char* val;
    Entry* next;
};
}
extern "C" void BSTHashMap_Insert_e73b0(void*, void*, void*, void*);  // 1401e73b0
extern "C" char vtbl_1417f9f80[];
extern "C" char DAT_1417df548[];
extern "C" int DAT_1421a3804;
extern "C" char* DAT_1421a3c60;
extern "C" void BSTHashMap_unsigned_int_TESForm_dtor(void*);  // 1401e7540
extern "C" void BSTHashMap_BSFixedString_TESForm_dtor(void*);  // 1401e7600
struct MemoryManager;
extern "C" void BSTScatterTableKernel_NoOpFunctor_e7cd0(void*, void*);  // 1401e7cd0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" unsigned int sub_1402c1720(TESObjectCELL* p, void* q);
extern "C" void TESRegionPoint_ctor(void*, float, float);  // 140259200
extern "C" char TESRegionPointList_IsInsideRegion(long long, void*);  // 14025ad80
extern "C" char TESObjectREFR_IsReferenceFormType(unsigned);  // 1402e3a80
extern "C" char TESDataHandler_IsFormIDCreated(void*, unsigned);  // 1401c3680
// sub_140199580 -- sub_140205510(DAT_14219e5b8); tail-call sub_140664950(sub_14019d810(), 0).
struct BGSDynamicPersistenceManager;
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" void BGSDynamicPersistenceManager_QueuePausedTasks(void* obj);  // 140205510
extern "C" void* GetMagicStaticSingleton(void);  // 14019d810
extern "C" void MemoryLevelManager_CheckMemoryLevel(void* obj, unsigned int flag);  // 140664950
namespace {
// Struct_1401d3690_srcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d3690_srcObj {
    unsigned char _pad_0[0xB8];
    long long unkB8;  // B8
};
static_assert(sizeof(Struct_1401d3690_srcObj) == 0xC0, "Struct_1401d3690_srcObj layout");
}
typedef float (*VFf)(void*, int);
namespace {
// Struct_1401e0ea0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e0ea0_entry {
    unsigned char _pad_0[0x8];
    void* item;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e0ea0_entry) == 0x10, "Struct_1401e0ea0_entry layout");
}
extern "C" void* RTDynamicCast_a97da(void* obj, long long zero, void* from, void* to, int flag);  // 1415a97da
extern "C" bool BGSBipedObjectForm_FillsBipedSlot(void* p, int v);  // 1401d2170
extern "C" float TESActorBase_GetDesirability(TESNPC* a, TESBoundObject* b);  // 1403aff20
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420dfe70[];
// sub_1401e2b20 (SkyrimSE.exe 1.7.104.0): for each live entry of the global array: f(e); free(e, 0x10); then if (array) { release(&array); count = 0 }
// Opaque_1401e2b20_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e2b20_entry;
extern "C" void sub_1401e2c50(void*);
extern "C" void MemoryManager_FreeBlock_0ba70(void*, unsigned long long);  // 14010ba70
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void* DAT_1421a37e8;
extern "C" unsigned int DAT_1421a37f8;
extern "C" char DAT_1421a3800;
extern "C" void* DAT_1421a3810[];
// Opaque_1401e50c0_attackDamageCast: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e50c0_attackDamageCast;
// Opaque_1401e50c0_healthCast: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e50c0_healthCast;
// Opaque_1401e50c0_valueCast: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e50c0_valueCast;
// Opaque_1401e50c0_weightCast: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e50c0_weightCast;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc470[];
extern "C" char DAT_1420dff60[];
extern "C" char DAT_1420dbbb0[];
extern "C" char DAT_1420dff08[];
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" void* PTR_DAT_142078218[];
extern "C" void* FormComponentCollection_ctor(void* p);  // 1401dbb40
extern "C" void FormComponentCollection_dtor();  // 1401dbb70
extern "C" void FormComponentCollection_CopyAllComponents(void** self, void** src);  // 1401dc120
extern "C" void FormComponentCollection_InitFormComponentArray(void* p, TESForm* a);  // 1401dbb80
namespace {
struct Obj5 {
    char d[0x138];
    Obj5() { FormComponentCollection_ctor(this); }
    ~Obj5() { ((void (*)(void*))FormComponentCollection_dtor)(this); }
};
struct Obj4 {
    char d[0x130];
    Obj4() { FormComponentCollection_ctor(this); }
    ~Obj4() { ((void (*)(void*))FormComponentCollection_dtor)(this); }
};
}
namespace {
// Struct_1401e6eb0_tbl2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401e6eb0_tbl2 {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 0C  src: GUESS (medium)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401e6eb0_tbl2) == 0x28, "Struct_1401e6eb0_tbl2 layout");
}
extern "C" unsigned long _tls_index;
extern "C" char DAT_142078f3c[];
extern "C" char DAT_142078f38[];
namespace {
__forceinline unsigned* tagSlot() {
    return (unsigned*)(*(char**)(__readgsqword(0x58) + 8ull * _tls_index) + 0x768);
}
struct TagScope_1401e6eb0 {
    unsigned old;
    __forceinline TagScope_1401e6eb0(unsigned v) {
        unsigned* s = tagSlot();
        old = *s;
        *s = v;
    }
    __forceinline ~TagScope_1401e6eb0() { *tagSlot() = old; }
};
struct Mem {
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
};
struct Obj : Mem {
    char body[0x30];
};
}
extern "C" long long sub_1402165f0(void);
extern "C" void NiTMap_RemoveAll_168f0(long long);  // 1402168f0
extern "C" int TESContainer_GetObjectCount(void*, void*);  // 1401e0b10
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void MersenneTwister_ctor(void*);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(void*, unsigned);  // 140ce44e0
extern "C" void crt_Init_thread_header(void*);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void*);  // 1415a7cac
extern "C" int crt_atexit(void (*)());  // 1415a7930
extern "C" void dtor_14173f640();
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
namespace {
// Struct_1402a17c0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a17c0_entries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a17c0_entries) == 0x18, "Struct_1402a17c0_entries layout");
}
// Opaque_1402a17c0_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a17c0_entries;
extern "C" long long DAT_1431a57b8;
extern "C" char DAT_14207b7a8[];
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p /* src: GUESS (low) */);  // 140ce3230
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t cap, const char* src);
namespace {
struct BSString {
    char* data;
    uint16_t len;
    uint16_t cap;
};

__forceinline void FreeOld(char* oldData) noexcept {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
}
}
namespace {
// Struct_1402ef690_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ef690_self {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1402ef690_self) == 0x78, "Struct_1402ef690_self layout");
}
extern "C" Struct_1401806a0* ExtraDataList_AddDismembermentExtra(char* list);  // 140171280
extern "C" void ExtraDismemberedLimbs_Dismember(Struct_1401806a0* self, long long* param_2, unsigned long long sinkId, unsigned long long flagByte);
namespace {
// Struct_1403aca50_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403aca50_result {
    unsigned char _pad_0[0x80];
    long long unk80;  // 80
    unsigned char _pad_88[0x8];
    unsigned int count;  // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_1403aca50_result) == 0x98, "Struct_1403aca50_result layout");
}
namespace {
// Struct_1403aca50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403aca50_entry {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0xD];
    unsigned char isDone;  // 29  src: GUESS (low)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1403aca50_entry) == 0x30, "Struct_1403aca50_entry layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
namespace {
// Struct_1403ad770_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ad770_table {
    unsigned char _pad_0[0x20];
    void* slots;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int slotCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x7C];
    char isActive;  // B0  src: GUESS (low)
    unsigned char _pad_B1[0x7];
};
static_assert(sizeof(Struct_1403ad770_table) == 0xB8, "Struct_1403ad770_table layout");
}
namespace {
// Struct_1403c6570_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c6570_self {
    unsigned char _pad_0[0x158];
    char* race;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c6570_self) == 0x160, "Struct_1403c6570_self layout");
}
extern "C" unsigned int TESActorBase_GetSex(void* self);  // 1403afeb0
extern "C" float DAT_141b5be28;
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char TESQuest_IsFormReserved(unsigned v);  // 1403d5810
extern "C" unsigned char TESObjectREFR_GetRefRespawns(char* self);  // 1402f3830
extern "C" unsigned Calendar_GetHoursPassed(void* p);  // 140646040
extern "C" unsigned char Actor_ShouldReset(char* self, unsigned a, char flag);  // 1406a0e40
extern "C" void* DAT_1421a05d0;
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" unsigned long long sub_14043d7f0(unsigned long long a, void* b);
namespace {
// Struct_14046c370_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046c370_link {
    void* actor;                        // 00  src: GUESS (medium)
    unsigned char skipDead;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14046c370_link) == 0x10, "Struct_14046c370_link layout");
}
namespace {
// Struct_14046c370_cand: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046c370_cand {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of Actor)
    unsigned char _pad_14[0x48];
    float threshold;                        // 5C  src: GUESS (low)
    long long parentCell;                    // 60  src: GUESS (low) (field of Actor)
    unsigned char _pad_68[0x80];
    unsigned int boolBits;  // E8  src: GUESS (low) (field of Actor)
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_14046c370_cand) == 0xF0, "Struct_14046c370_cand layout");
}
extern "C" unsigned char CombatController_IsTarget(char* a);  // 1405610d0
extern "C" unsigned char Actor_SwimsOnly(char* a);  // 140673ac0
extern "C" unsigned char Actor_DoesSwim(char* a);  // 140673b00
extern "C" unsigned char Actor_IsAllowedToSwim(long long* self);  // 140674540
extern "C" float TESObjectREFR_GetRelevantWaterHeight(char* a);  // 1402f5860
extern "C" long long DAT_1431df300;
extern "C" long long DAT_1431ec7b8;
struct Rec;
extern "C" Rec* Effect_Copy(Rec* self, Rec* src);  // 140148150
extern "C" void EffectItem_Copy(void* a, void* b);  // 140148530
extern "C" void sub_140148ad0(void* a, char*);
extern "C" void MagicItem_RemoveEffect(void* a, void* b);  // 140151230
extern "C" void TaskQueueInterface_TryQueueTask(char* self, void* arg);  // 14066bfc0
namespace {
struct Arg1406694 {
    int k;
    int pad0;
    int v;
    int pad1;
    void* p;
    int b;
    int pad2;  // c at +0x20 like retail (task 0x5f); it sat at +0x1c until 2026-11-11
    int c;
};

}
extern "C" unsigned long long sub_1406bce30(TESForm* self, unsigned long long* key, unsigned long long idx, unsigned long long cnt);
namespace {
// Struct_1406b82a0_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b82a0_unk20_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_1406b82a0_unk20_el) == 0xC, "Struct_1406b82a0_unk20_el layout");
}
namespace {
// Struct_1406b82a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b82a0_self {
    unsigned char _pad_0[0x12];
    unsigned short entryCount;  // 12  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b82a0_self) == 0x14, "Struct_1406b82a0_self layout");
}
namespace {
// Struct_1406b82a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406b82a0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406b82a0_unk20) == 0x10, "Struct_1406b82a0_unk20 layout");
}
namespace {
// Struct_1406b82a0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b82a0_ref {
    unsigned char _pad_0[0x20];
    Struct_1406b82a0_unk20* handleRefBase;      // 20  src: GUESS (medium)
    unsigned char refCount[0xD0];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* handler;                        // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b82a0_ref) == 0x100, "Struct_1406b82a0_ref layout");
}
namespace {
// Struct_1406b82a0_sourceFile: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b82a0_sourceFile {
    unsigned char _pad_0[0x20];
    Struct_1406b82a0_unk20_el* handles;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int handleCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1406b82a0_sourceFile) == 0x38, "Struct_1406b82a0_sourceFile layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void AIProcess_AddActorToDeadBodyArray(AIProcess* obj, int* arg);  // 140727c70
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
namespace {
// Struct_1406efd80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406efd80_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406efd80_self) == 0x30, "Struct_1406efd80_self layout");
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" long long sub_1406efce0(char* a, int* b);
extern "C" int DAT_14219e55c;
extern "C" void* DAT_143250798;
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" char DAT_1417eaaa0[];
// Opaque_1401e37d0_atk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e37d0_atk;
namespace {
// Struct_1401e37d0_health: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e37d0_health {
    unsigned char _pad_0[0x8];
    unsigned int healthOrWeight;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
}
extern "C" void sub_1401ceb70(void* reader, void* src, unsigned long long n);
extern "C" void TESFileChunkBuffer_dtor(void* reader);  // 1401cec10
extern "C" void TESFileChunkBuffer_ReadPoint3(void* reader, unsigned* dst);  // 1401cec70
extern "C" void TESAttackDamageForm_SetAttackDamage(void* atkForm, unsigned short v);  // 1401df190
extern "C" void* __RTDynamicCast(void*, long, void*, void*, int) noexcept(false);
namespace {
struct Rd {
    unsigned long long base;
    unsigned char* cur;
    unsigned long long len;
    unsigned char owned;
    unsigned char swap;
    Rd(void* src, unsigned long long n) { sub_1401ceb70(this, src, n); }
    ~Rd() { TESFileChunkBuffer_dtor(this); }
    bool has(unsigned n) const { return (unsigned long long)(cur + n) <= base + len; }
    void d32(char* a3, unsigned off) {
        if (has(4)) {
            unsigned* d = (unsigned*)(a3 + off);
            *d = *(unsigned*)cur;
            if (swap)
                *d = _byteswap_ulong(*d);
            cur += 4;
        }
    }
    void q32(char* a3, unsigned off) {
        if (has(4)) {
            unsigned v = *(unsigned*)cur;
            unsigned t = v;
            if (swap)
                t = _byteswap_ulong(t);
            *(unsigned long long*)(a3 + off) = t;
            cur += 4;
        }
    }
    void b8(char* a3, unsigned off) {
        if (has(1)) {
            *(unsigned char*)(a3 + off) = *cur;
            cur += 1;
        }
    }
    void w16(char* a3, unsigned off) {
        if (has(2)) {
            unsigned short* d = (unsigned short*)(a3 + off);
            *d = *(unsigned short*)cur;
            if (swap)
                *d = _rotr16(*d, 8);
            cur += 2;
        }
    }
    void skip1() {
        if (has(1))
            cur += 1;
    }
    void vec3(char* a3, unsigned off) { TESFileChunkBuffer_ReadPoint3(this, (unsigned*)(a3 + off)); }
};
}
#pragma optimize("t", on)
namespace {
// Struct_1401e5ae0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401e5ae0_list {
    void* files;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401e5ae0_list) == 0x10, "Struct_1401e5ae0_list layout");
}
extern "C" unsigned DAT_142078220[];
extern "C" unsigned DAT_1421a3ca8;
extern "C" unsigned DAT_1421a3cac;
// sub_1401e5ce0 -- four-character code to text: writes the four bytes of `id` (little-endian order, i.e.
// the signature as it reads in the file) plus a NUL into `out` when the buffer is non-null and holds at
// least 5 bytes. Cold diagnostic helper used by the TESFile partial-read error path.
namespace {
// Struct_1401e5ce0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e5ce0_out {
    unsigned char lowChar;                // 00  src: GUESS (medium)
    unsigned char midLowChar;                // 01  src: GUESS (medium)
    unsigned char midHighChar;                // 02  src: GUESS (medium)
    unsigned char highChar;                // 03  src: GUESS (medium)
    unsigned char terminator;                // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_1401e5ce0_out) == 0x8, "Struct_1401e5ce0_out layout");
}
namespace {
// Struct_1401e6190_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e6190_unk00 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401e6190_unk00) == 0x58, "Struct_1401e6190_unk00 layout");
}
namespace {
}
extern "C" unsigned DAT_142078250;
namespace {
// Struct_1401d8a50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d8a50_self {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x30];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x20];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x58];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkE8[0x10];          // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x18];          // F8  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x30];         // 110  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x98];         // 140  src: SHAPE (embedded object: address only)
    unsigned char unk1D8[0x8];          // 1D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401d8a50_self) == 0x1E0, "Struct_1401d8a50_self layout");
}

// sub_1401e5d60  name: TESForm::RemoveFromDataStructures  // src: FO4_PDB (order: between 1401e5d10 and 1401e5fd0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 404, here 371)
// sub_1401e5d60 -- (alloc tag 0x59) drop a form from the global form-ID map DAT_1421a3808: unless the form is
// flagged (bit 14) and not forced, under both global form-map write locks clear the map slot for its ID
// (sub_1401e7fb0 with a null value) when the slot is empty or still points at this form; if cleared, also
// remove it from the pending change-form table (sub_140616ee0) and the ID reservation set (sub_1401bd9f0).
// EH unwind map: TagScope sub_140147420, write-lock guard dtor sub_14017b5b0 (x2).
void TESForm::RemoveFromDataStructures(bool force /* src: GUESS (medium) */) {
    SKD_FN(1401e5d60);
    TESObjectREFR* self /* src: GUESS (high) */ = (TESObjectREFR*)this;
    TagScope_1401e5d60 ts(0x59);  // src: GUESS (medium) -- alloc tag scoped to this call
    if (!TESForm_pAllForms) return;
    if (bit(self->formFlags, 14) && !force) return;
    bool removed = false;  // src: GUESS (high) -- set only when the slot was cleared
    {
        Opaque_1401e5d60_none* none = 0;  // src: GUESS (medium) -- null value passed to sub_1401e7fb0
        WriteGuard g1(TESForm_AllFormsMapLock);  // src: GUESS (low) -- first form-map write lock
        WriteGuard g2(TESForm_AllFormsEditorIDMapLock);  // src: GUESS (low) -- second form-map write lock
        Struct_14036efb0* m = (Struct_14036efb0*)TESForm_pAllForms;  // src: GUESS (medium) -- form-ID map
        unsigned h;  // src: GUESS (medium) -- hash of the form ID
        BSCRC32_CRC_4Bytes(&h, self->formID);
        Entry* tbl = (Entry*)m->buckets;  // src: GUESS (medium) -- bucket array
        if (tbl) {
            Entry* e = &tbl[(m->bucketCount - 1) & h];  // src: GUESS (medium) -- bucket chain cursor
            if (e->next) {
                for (;;) {
                    if (e->key == self->formID) {
                        if (e->val && e->val != (char*)self) goto done;
                        break;
                    }
                    e = e->next;
                    if (e == (Entry*)m->unk18) break;
                }
            }
        }
        BSTHashMap_RemoveKey(TESForm_pAllForms, &self->formID, &none);
        removed = true;
    done:;
    }
    if (removed) {
        if (pSaveLoadGame) BGSSaveLoadGame_RemoveChanges(pSaveLoadGame, self);
        if (g_pTESDataHandler) TESDataHandler_RemoveIDFromDataHandler(g_pTESDataHandler, self->formID);
    }
}

// sub_1401e6bd0  name: TESForm::SetFormID  // src: COMMONLIB (vtable slot 0x38: virtual void SetFormID(FormID a_id, bool a_updateFile))
void TESForm::SetFormID(int newFormID /* src: GUESS (high) */, char updateFile /* src: GUESS (medium) */) {
    SKD_FN(1401e6bd0);
    TagScope tag(0x65);
    if (newFormID != (int)this->formID) {
        if (((this->formFlags >> 0xe) & 1) == 0) {
            // formID is keyed in a lookup map: unregister the old id, register the new one
            TESForm* mapKey = 0;  // src: GUESS (low)
            if ((int)this->formID != 0) {
                LockA lk(TESForm_AllFormsMapLock);
                BSTHashMap_RemoveKey(TESForm_pAllForms, &this->formID, &mapKey);
            }
            if (updateFile != 0 && this->formID != 0) TESDataHandler_RemoveIDFromDataHandler(g_pTESDataHandler, this->formID);
            this->formID = newFormID;
            if (newFormID != 0) {
                LockA lk(TESForm_AllFormsMapLock);
                mapKey = this;
                char keyBuf[16];  // src: GUESS (low)
                BSTHashMap_Insert_e73b0(TESForm_pAllForms + 8, &this->formID, &mapKey, keyBuf);
            }
        } else {
            this->formID = newFormID;
        }
    }
}

// sub_1401e7910  name: TESForm::~TESForm  // src: COMMONLIB (vtable slot 0x0: ~TESForm() override)
// sub_1401e7910: TESForm scalar deleting destructor: vtbl swap, alloc-tag guard, last-instance cache teardown, optional free (flag bit0).
TESForm* TESForm::DeletingDtor(int flags /* src: GUESS (medium) */) {
    SKD_FN(1401e7910);
    (*(void**)this) = vtbl_1417f9f80;
    unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x65;
    this->RemoveFromDataStructures(true);  // src: GUESS (low)
    if (--g_TESForm_int == 0) {
        core1_tlsAllocTag = 0x65;
        Struct_1401e7910_sharedBuf* sharedBuf = (Struct_1401e7910_sharedBuf*)(*(void**)&TESForm_pAllForms);  // src: GUESS (low)
        if (sharedBuf) {
            BSTHashMap_unsigned_int_TESForm_dtor(sharedBuf->formMap);
            operator_delete_sized(sharedBuf, 0x30);
            TESForm_pAllForms = nullptr;
        }
        Struct_1401e6d60* instance = (Struct_1401e6d60*)TESForm_pAllFormsByEditorID;  // src: GUESS (medium)
        if (instance) {
            Struct_1401e7910_entries* entries = (Struct_1401e7910_entries*)instance->entries;  // src: GUESS (medium)
            if (entries) {
                int count = instance->unk0C;  // src: GUESS (medium)
                if (count) {
                    do {
                        --count;
                        if (entries->next) {
                            BSTScatterTableKernel_NoOpFunctor_e7cd0(entries, ((Struct_1401e7910_entries_2*)entries)->form);
                            entries->next = 0;
                            BSFixedString_Release((clib::BSFixedString*)entries);
                        }
                        ++entries;
                    } while (count);
                    entries = (Struct_1401e7910_entries*)instance->entries;
                }
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(entries, false);
                instance->entries = 0;
            }
            instance->unk0C = 0;
            instance->unk10 = 0;
            BSTHashMap_BSFixedString_TESForm_dtor(((Struct_1401e7910_sharedBuf*)instance)->formMap);
            operator_delete_sized(instance, 0x30);
            TESForm_pAllFormsByEditorID = 0;
        }
    }
    core1_tlsAllocTag = savedTlsTag;
    (*(void**)this) = BaseFormComponent_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x20);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140310d90  name: TESWorldSpace::BuildMapMarkerList  // src: FO4_PDB (?BuildMapMarkerList@TESWorldSpace@@QEAAXAEAV?$BSTArray@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@VBSTArrayHeapAllocator@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 6.0)
// sub_140310d90: walks the parent chain of a1 (flag 0x4 at +0xA2), calls sub_1402c1720 on a1's +0x88 handle, then scans the global array at DAT_14219ded8 for objects whose chain resolves to a1.
__int64 TESForm::ReleaseRootHandleAndChildren(Opaque_140310d90_a2* visitor /* src: GUESS (low) */, unsigned char skipGlobalScan /* src: GUESS (low) */) {
    SKD_FN(140310d90);
    Struct_140310d90_form* form /* src: GUESS (medium) */ = (Struct_140310d90_form*)this;
    __int64 result;  // src: GUESS (high) returned at end
    for (;;) {
        result = form->parentWorld;
        if (!result || (form->parentFlags & 4) == 0 || skipGlobalScan)
            break;
        if ((form->parentFlags & 4) != 0) {
            form = (Struct_140310d90_form*)result;
            skipGlobalScan = 0;
        } else {
            form = 0;
        }
    }
    {
        TESObjectCELL* handle = (TESObjectCELL*)form->persistentCell;  // src: GUESS (medium) +0x88 handle
        if (handle)
            result = sub_1402c1720(handle, visitor);  // ForEachLocked on the root's handle
    }
    if (!skipGlobalScan) {
        TESDataHandler* holder = (TESDataHandler*)(*(char**)&g_pTESDataHandler);  // src: GUESS (low) global object owning the array
        char** cur;  // src: GUESS (medium) array iterator
        if (holder->formArrays[71].size)
            cur = (char**)holder->formArrays[71].data;
        else
            cur = 0;
        for (;;) {
            unsigned int count = holder->formArrays[71].size;  // src: GUESS (medium)
            result = count ? (__int64)holder->formArrays[71].data + 8 * (__int64)count : 0;
            if ((__int64)cur == result)
                break;
            Struct_140310ea0* other = (Struct_140310ea0*)*cur;  // src: GUESS (medium) candidate object
            if (other) {
                __int64 chainRoot = other->unk158;  // src: GUESS (medium)
                if (chainRoot && (other->parentUseFlags & 4) == 0)
                    chainRoot = 0;
                if (chainRoot == (__int64)form) {
                    TESObjectCELL* otherHandle = (TESObjectCELL*)other->unk88;  // src: GUESS (medium)
                    if (otherHandle)
                        sub_1402c1720(otherHandle, visitor);
                }
            }
            ++cur;
        }
    }
    return result;
}

static __forceinline bool TestBit1406204c0(unsigned value, unsigned bit) { return (value >> bit) & 1; }

// sub_1406204c0  name: BGSSaveLoadInitialData::GetInitialDataType  // src: GUESS (confidence: high) (form overload: result 1-6 is the switch type in SaveInitialData, passed to LoadInitialData)
// sub_1406204c0 -- classify a form flag word: kind=*(self+0x1a); if sub_1402e3a80(kind): 5 if sub_1401c3680(DAT_14219ded8, id), 6 if flags&0x2000008, 4 if flags&6;
// else if kind==0x3c and flags bit30: 1 if bit29, else (~(flags>>24)>>4 &1)|2. Default 0.
// body: MUDCRAB (unmapped/support/BGSChangeFlags_6204c0.cpp)
unsigned TESForm::GetInitialDataType(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(1406204c0);
    unsigned kind = this->formType;  // src: GUESS (medium)
    unsigned id = this->formID;  // src: GUESS (medium)
    if (TESObjectREFR_IsReferenceFormType(kind) != 0) {
        if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, id) != 0) return 5;
        if ((flags & 0x2000008) != 0) return 6;
        if ((flags & 6) != 0) return 4;
    } else {
        if (kind == 0x3c && TestBit1406204c0(flags, 30)) {
            if (TestBit1406204c0(flags, 29)) return 1;
            else if (TestBit1406204c0(flags, 28)) return 2;
            else return 3;
        }
    }
    return 0;
}

// sub_14018d680  name: TESForm::PointerArrayEquals  // src: GUESS (confidence: high) (two arrays {T** data; ...; u32 size at +0x10}: true when the sizes match and every pointer is equal)
// Retail 0x14018d680 (120 B, leaf).
bool TESForm::PointerArrayEquals(TESForm* rhs /* src: GUESS (high) */) {
    SKD_FN(14018d680);
    unsigned count = this->formFlags;  // src: GUESS (high) (size field at +0x10)
    if (rhs->formFlags != count) return false;
    bool result = true;  // src: GUESS (medium) (accumulates element equality)
    for (unsigned i = 0; i < count && result; ++i) {  // src: GUESS (medium) (element index)
        bool eq = false;  // src: GUESS (medium) (per-element equality)
        // data pointer at +0x0 of each array; compare element i of both
        if ((*(unsigned long long**)this)[i] == (*(unsigned long long**)rhs)[i]) eq = result;
        result = eq;
    }
    return result;
}

// sub_140199580  name: TESForm::ShutdownFormTables  // src: GUESS (confidence: low) (two teardown-style calls on a global object and the magic singleton with flag 0)
// sub_140199580 -- sub_140205510(DAT_14219e5b8); tail-call sub_140664950(sub_14019d810(), 0).
// static
void TESForm::ShutdownFormTables() {
    SKD_FN(140199580);
    BGSDynamicPersistenceManager_QueuePausedTasks(BGSDynamicPersistenceManager_pInstance);
    MemoryLevelManager_CheckMemoryLevel(GetMagicStaticSingleton(), 0);
}

// sub_1401e0ea0  name: TESForm::FindBestArmorInList  // src: GUESS (confidence: low) (scans list entries, RTDynamicCast to TESObjectARMO, filters, returns highest-scoring match)
// sub_1401e0ea0: scans a container for the highest-scoring TESObjectARMO-derived entry (score from sub_1403aff20) that passes sub_1401d2170 for a3; returns the best match or null.
TESObjectARMO* TESForm::FindBestArmorInList(TESNPC* scoreContext /* src: GUESS (low) */, int valueFilter /* src: GUESS (low) */) {
    SKD_FN(1401e0ea0);
    unsigned bestScoreBits = 0xFF7FFFFFu;  // -FLT_MAX as raw bits (src: GUESS (low))
    float bestScore = *(float*)&bestScoreBits;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    TESObjectARMO* best = 0;  // src: GUESS (medium)
    for (; index < this->formFlags; ++index) {
        Struct_1401e0ea0_entry* entry = (Struct_1401e0ea0_entry*)((void**)this->sourceFiles.array)[(size_t)index];  // src: GUESS (medium)
        if (!entry)
            continue;
        TESObjectARMO* armor = (TESObjectARMO*)RTDynamicCast_a97da(entry->item, 0, TESBoundObject_TypeDescriptor, TESObjectARMO_TypeDescriptor, 0);  // src: GUESS (medium)
        if (!armor)
            continue;
        if (valueFilter == -1)
            continue;
        if (!BGSBipedObjectForm_FillsBipedSlot((char*)armor + 0x1b0, valueFilter))
            continue;
        float score = TESActorBase_GetDesirability(scoreContext, armor);  // src: GUESS (medium)
        if (score > bestScore) {
            bestScore = score;
            best = armor;
        }
    }
    return best;  // src: GUESS (low)
}

// sub_1401e2b20  name: TESForm::ReleaseGlobalFormArray  // src: GUESS (confidence: low) (loops over a global array, destroys and frees each live entry, then releases the array and zeroes it)
// sub_1401e2b20 (SkyrimSE.exe 1.7.104.0): for each live entry of the global array: f(e); free(e, 0x10); then if (array) { release(&array); count = 0 }
// static
void TESForm::ReleaseGlobalFormArray() {
    SKD_FN(1401e2b20);
    unsigned int index = 0;  // src: GUESS (high)
    unsigned int count = g_TESForm_ReleaseGlobalFormArray_BSTArrayBase;  // src: GUESS (medium)
    if (count != 0) {
        do {
            Opaque_1401e2b20_entry* entry = (Opaque_1401e2b20_entry*)((void**)TESFileContainer_GetMaster_ArrayA)[index];  // src: GUESS (medium)
            if (entry != 0) {
                sub_1401e2c50(entry);
                operator_delete_sized(entry, 0x10);
                count = g_TESForm_ReleaseGlobalFormArray_BSTArrayBase;
            }
            index++;
        } while (index < count);
    }
    // release the array storage and reset the element count
    if (TESFileContainer_GetMaster_ArrayA != 0) {
        BSTArrayHeapAllocator_Deallocate(&TESFileContainer_GetMaster_ArrayA);
        g_TESForm_ReleaseGlobalFormArray_BSTArrayBase = 0;
    }
}

// sub_1401e2ea0  name: IFormFactory::VisitFormFactories  // src: FO4_PDB (?VisitFormFactories@IFormFactory@@SAXAEAVIFactoryVisitor@1@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.2, 6.2 above the next one)
// sub_1401e2ea0 (SkyrimSE.exe 1.7.104.0): if (flag) { r = 1; for i in 0..137: if (r != 1) return; if (tbl[i]) r = self->vtbl[1](self) }
void TESForm::RunGlobalTableCallbacks() {
    SKD_FN(1401e2ea0);
    typedef int (*fn_t)(void*);
    if (bFormFactoriesInitialized != 0) {
        int r = 1;  // src: GUESS (low) status flag, loop stops when it changes from 1
        unsigned int i = 0;  // src: GUESS (medium) table index
        do {
            if (r != 1) return;
            if (pFormFactoriesA[i] != 0) {
                // slot 1 of the vtable, called through a generic int-returning pointer
                r = ((int (*)(void*))(*(const TESForm_vtbl**)this)->InitializeDataComponent)(this);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            i++;
        } while (i < 0x8a);
    }
}

// sub_1401e50c0  name: TESForm::GetDataSizeAdded  // src: LE_MAP (?GetDataSizeAdded@TESForm@@QAEIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401e50c0: RTTI-probe TESForm subtypes (Value/Health/Weight/AttackDamage) and return a 4/2-weighted score.
unsigned int TESForm::GetDataSizeAdded() {
    SKD_FN(1401e50c0);
    unsigned int score = 0;  // src: GUESS (medium) weighted subtype score
    Opaque_1401e50c0_valueCast* valueCast = (Opaque_1401e50c0_valueCast*)((void* (*)(void*, long, void*, void*, int))RTDynamicCast_a97da)(this, 0, TESForm_TypeDescriptor, TESValueForm_TypeDescriptor, 0);  // src: GUESS (medium) RTTI result for Value
    Opaque_1401e50c0_healthCast* healthCast = (Opaque_1401e50c0_healthCast*)((void* (*)(void*, long, void*, void*, int))RTDynamicCast_a97da)(this, 0, TESForm_TypeDescriptor, TESHealthForm_TypeDescriptor, 0);  // src: GUESS (medium) RTTI result for Health
    Opaque_1401e50c0_weightCast* weightCast = (Opaque_1401e50c0_weightCast*)((void* (*)(void*, long, void*, void*, int))RTDynamicCast_a97da)(this, 0, TESForm_TypeDescriptor, TESWeightForm_TypeDescriptor, 0);  // src: GUESS (medium) RTTI result for Weight
    Opaque_1401e50c0_attackDamageCast* attackDamageCast = (Opaque_1401e50c0_attackDamageCast*)((void* (*)(void*, long, void*, void*, int))RTDynamicCast_a97da)(this, 0, TESForm_TypeDescriptor, TESAttackDamageForm_TypeDescriptor, 0);  // src: GUESS (medium) RTTI result for AttackDamage
    if (valueCast)
        score = 4;
    if (healthCast)
        score += 4;
    if (weightCast)
        score += 4;
    if (attackDamageCast)
        return score + 2;
    return score;  // src: GUESS (low)
}

// sub_1401e5c60  name: TESForm::GetFormTypeFromString  // src: FO4_PDB (TESForm::GetFormTypeFromString, obj order: same position between paired neighbours, sim 1.00)
// sub_1401e5c60 (SkyrimSE.exe 1.7.104.0): return index of first entry in the 0x8a-entry name table (stride 3 qwords) that matches s (_stricmp), else 0
unsigned int TESForm::GetFormTypeFromString() {
    SKD_FN(1401e5c60);
    const char* apFormTypeString /* name src: FO4_PDB */ = (const char*)this;
    unsigned int matchIndex = 0;  // src: GUESS (medium)
    if (apFormTypeString == 0) return 0;
    unsigned int entryIndex = 0;  // src: GUESS (medium)
    do {
        // stop at the first match; each entry is 3 pointers, name string in the first
        if (matchIndex != 0) return matchIndex;
        if (_stricmp(apFormTypeString, (const char*)PTR_DAT_142078218[entryIndex * 3]) == 0) matchIndex = entryIndex;
        entryIndex++;
    } while (entryIndex < 0x8a);
    return matchIndex;  // src: GUESS (low)
}

// sub_1401e6a10  name: TESForm::CopyAllComponents  // src: FO4_PDB (order: between 1401e6930 and 1401e6ab0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 129, here 146)
// sub_1401e6a10: builds two RAII locals (ctor sub_1401dbb40), initialises each via sub_1401dbb80, combines via sub_1401dc120, then destroys (sub_1401dbb70).
void TESForm::CopyAllComponents(TESForm* inB /* src: GUESS (low) */) {
    SKD_FN(1401e6a10);
    Obj5 buf5;  // src: GUESS (low) (0x138-byte RAII local, first combine operand)
    Obj4 buf4;  // src: GUESS (low) (0x130-byte RAII local, second combine operand)
    FormComponentCollection_InitFormComponentArray(&buf5, this);
    FormComponentCollection_InitFormComponentArray(&buf4, inB);
    FormComponentCollection_CopyAllComponents((void**)&buf5, (void**)&buf4);
}

// sub_1401e6eb0  name: TESForm::InitializeFormDataStructures  // src: FO4_PDB (?InitializeFormDataStructures@TESForm@@CAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 8.5)
// sub_1401e6eb0 -- under alloc-tag scope 0x65: lazily create two global hash-table objects
// (DAT_1421a3808 sized to a power of two < 0x40000, DAT_1421a3c60 sized < 0xfa1), each 0x30 bytes with a
// 24-byte-entry table allocated from the MemoryManager and every entry's next-link (+0x10) cleared.
// static
void TESForm::InitializeFormDataStructures() {
    SKD_FN(1401e6eb0);
    TagScope_1401e6eb0 tag(0x65);
    unsigned cap2 = 1;  // src: GUESS (medium) (power-of-two bucket count for second table)
    int shifts2 = 0x1f;  // src: GUESS (medium) (remaining doublings allowed)
    if (!TESForm_pAllForms) {
        char* table1Obj;  // src: GUESS (medium) (result stored to DAT_1421a3808)
        char* obj = (char*)new Obj;  // src: GUESS (medium) (freshly allocated 0x30-byte object)
        if (obj) {
            Struct_1401e6eb0_tbl2* tbl1 = (Struct_1401e6eb0_tbl2*)(obj + 8);  // src: GUESS (low) (hash-table header inside object)
            unsigned cap1 = 1;  // src: GUESS (medium) (power-of-two bucket count)
            int shifts1 = 0x1f;  // src: GUESS (medium) (remaining doublings allowed)
            do {
                if (!shifts1--) break;
                cap1 *= 2;
            } while (cap1 < 0x40000);
            tbl1->capacity = cap1;
            tbl1->freeCount = cap1;
            tbl1->lastFreeIndex = cap1;
            tbl1->sentinel = g_TESForm_InitializeFormDataStructures_data_2;
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            unsigned long long* entries = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * cap1, 0, 0);  // src: GUESS (medium) (24-byte entry table)
            tbl1->entries = entries;
            if (entries) {
                int remaining = tbl1->capacity;  // src: GUESS (medium) (entry count)
                if (remaining) {
                    entries += 2;
                    do {
                        *entries = 0;
                        entries += 3;
                        --remaining;
                    } while (remaining);
                }
            }
            table1Obj = obj;
        } else {
            table1Obj = 0;
        }
        TESForm_pAllForms = table1Obj;
    }
    if (!TESForm_pAllFormsByEditorID) {
        char* table2Obj;  // src: GUESS (medium) (result stored to DAT_1421a3c60)
        char* obj = (char*)new Obj;  // src: GUESS (medium) (freshly allocated 0x30-byte object)
        if (obj) {
            Struct_1401e6eb0_tbl2* tbl2 = (Struct_1401e6eb0_tbl2*)(obj + 8);  // src: GUESS (low) (hash-table header inside object)
            do {
                if (!shifts2--) break;
                cap2 *= 2;
            } while (cap2 < 0xfa1);
            tbl2->capacity = cap2;
            tbl2->freeCount = cap2;
            tbl2->lastFreeIndex = cap2;
            tbl2->sentinel = g_TESForm_InitializeFormDataStructures_data;
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            unsigned long long* entries = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * cap2, 0, 0);  // src: GUESS (medium) (24-byte entry table)
            tbl2->entries = entries;
            if (entries) {
                int remaining = tbl2->capacity;  // src: GUESS (medium) (entry count)
                if (remaining) {
                    entries += 2;
                    do {
                        *entries = 0;
                        entries += 3;
                        --remaining;
                    } while (remaining);
                }
            }
            table2Obj = obj;
        } else {
            table2Obj = 0;
        }
        TESForm_pAllFormsByEditorID = table2Obj;
    }
}

// sub_140213cd0  name: TESForm::RegisterFormTable  // src: GUESS (confidence: low) (thunk fetching lazy static table via sub_1402165f0, passing result to sub_1402168f0)
// sub_140213cd0 (SkyrimSE.exe 1.7.104.0): thunk: v = f(); g(v) -- tail-jumps to g
// static
void TESForm::RegisterFormTable() {
    SKD_FN(140213cd0);
    long long value = sub_1402165f0();  // src: GUESS (low) (returned value passed straight to sub_1402168f0)
    NiTMap_RemoveAll_168f0(value);
}

// sub_140240fe0  name: TESForm::ComputeFilteredMatchWeight  // src: GUESS (confidence: low) (abs of looked-up value, linked-list search by key, visitor vtable filter, adds match weight at +0x10)
// sub_140240fe0 -- compute |x| from a looked-up object, add a matching entry's weight if the visitor accepts it
int TESForm::ComputeFilteredMatchWeight(InventoryChanges* args /* src: GUESS (medium) */, InventoryUtils__ItemFilter* visitor /* src: GUESS (medium) */) {
    SKD_FN(140240fe0);
    int result;  // src: GUESS (medium)
    TESContainer* obj;  // src: GUESS (medium)
    if (args->owner && (obj = args->owner->GetContainer()) != 0) {
        int raw = TESContainer_GetObjectCount(obj, this);  // src: GUESS (low)
        int sign = raw >> 31;  // src: GUESS (medium)
        result = (raw ^ sign) - sign;  // absolute value of raw, branch-free
    } else {
        result = 0;
    }
    clib::BSSimpleList<InventoryEntryData*>* node = (clib::BSSimpleList<InventoryEntryData*>*)args->entryList;  // src: GUESS (medium)
    bool searching = true;  // src: GUESS (medium)
    // walk the list until an entry whose first field equals key
    for (;;) {
        if (!node) return result;
        if (!searching) break;
        InventoryEntryData* entry = node->item;  // src: GUESS (medium)
        if (entry && entry->object == (void*)this)
            searching = false;
        else
            node = node->next;  // src: GUESS (low)
    }
    InventoryEntryData* match = node->item;  // src: GUESS (medium)
    if (!match) return result;
    // visitor vtable slot 1 decides whether this match is accepted
    if (!((char (*)(void*, void*))(*(const InventoryUtils__ItemFilter_vtbl**)visitor)->operator__)(visitor, match)) return result;
    if (result == 0 && match->countDelta == 0) return 1;
    return result + match->countDelta;
}

// sub_14025e640  name: TESForm::ModPlayerItemCount  // src: GUESS (confidence: low) (singleton vfunc called with abscount and sign-selected add/remove; smithing caller suggests inventor)
// sub_14025e640: dispatches vfunc +0x2b0 on singleton DAT_143230778 with abs(a2)
int TESForm::ModPlayerItemCount(int signedCount /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(14025e640);
    PlayerCharacter* obj = g_pPlayer;  // src: GUESS (medium) singleton receiver, class unknown
    int count = signedCount < 0 ? -signedCount : signedCount;  // src: GUESS (medium) absolute value passed to vfunc
    obj->RemoveItem((unsigned int*)&flag, this, count, 0, (long long)nullptr, (long long)nullptr, (long long)nullptr, (long long)nullptr);
    return 1;
}

// sub_140273390  name: TESForm::GetNextAvailableID  // src: GUESS (confidence: low) (thread-safe static init of a singleton, then queried with -1 returning unsigned)
// sub_140273390 -- thread-safe lazy init of a function-local singleton (ctor sub_140ce4400, atexit dtor), then query it with -1.
// static
unsigned TESForm::GetNextAvailableID() {
    SKD_FN(140273390);
    // Per-thread epoch check: take the init lock only when this thread's epoch is stale.
    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor(g_MersenneTwister);
            crt_atexit(dtor_14173f640);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    return BSRandom_UnsignedInt(g_MersenneTwister, 0xffffffffu);
}

// sub_14028e2a0  name: TESForm::ResetSourceFiles  // src: GUESS (confidence: low) (tests sourceFiles.array, clears count at +0x18, then tail-calls a no-op)
// sub_14028e2a0: conditional scrap-array reset (clear count at +0x18, then tail-call nullsub_391).
void TESForm::ResetSourceFiles() {
    SKD_FN(14028e2a0);
    try {
        char* countSlot;  // src: GUESS (low)
        // clear the count only when the array has entries
        if (this->sourceFiles.array) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            countSlot = (char*)&this->inGameFormFlags;
            *(unsigned int*)&this->inGameFormFlags = 0;
        } else {
            countSlot = (char*)&this->inGameFormFlags;
        }
        BSTArrayBase_dtor_e0ca0(countSlot);
    } catch (...) {
        throw;
    }
}

// sub_1402a17c0  name: TESForm::InitGlobalFormTable  // src: GUESS (confidence: low) (lazy-init global guarded by a flag; allocates header plus pow2 capacity entry array, zeroes keys)
// Lazy init of global table: allocates 0x38 header + 24*N entry array (N = pow2 >= 0x20), zeroes entry keys.
// static
void TESForm::InitGlobalFormTable() {
    SKD_FN(1402a17c0);
    if (pExteriorCellLoader == 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap allocates the 0x38-byte table header
        Struct_1402a1b90* table = (Struct_1402a1b90*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (table) {
            BSReadWriteLock_ctor((unsigned int*)table);
            unsigned int capacity = 1;  // src: GUESS (medium)
            int shiftsLeft = 0x1F;  // src: GUESS (low)
            do {
                if (!shiftsLeft--)
                    break;
                capacity *= 2;
            } while (capacity < 0x20);
            table->capacity = capacity;
            table->unk18 = capacity;
            table->unk1C = capacity;
            table->unk20 = BSTScatterTableKernel_QTerminatorAddr_deadbeef_4;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1402a17c0_entries* entries = (Opaque_1402a17c0_entries*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18ULL * capacity, 0, false);  // src: GUESS (medium)
            table->entries = entries;
            if (entries) {
                int remaining = table->capacity;  // src: GUESS (medium)
                if (remaining) {
                    unsigned long long* entryKey = &((Struct_1402a17c0_entries*)entries)->next;  // src: GUESS (medium)
                    do {
                        *entryKey = 0;
                        entryKey += 3;
                        --remaining;
                    } while (remaining);
                }
            }
        } else {
            table = 0;
        }
        pExteriorCellLoader = (long long)table;
    }
}

// sub_1402c40c0  name: TESObjectCELL::GetLocalMapTexturePath  // src: FO4_PDB (?GetLocalMapTexturePath@TESObjectCELL@@QEAAXAEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 4.5 above the next one)
// Builds the ".\Data\Textures\Maps\<world>\" path and stores it into the BSString at a2.
void TESForm::BuildMapTexturePath(void* outPath__p) {
    SKD_FN(1402c40c0);
    BSString* outPath /* src: GUESS (medium) */ = (BSString*)outPath__p;
    char scratch[4];  // src: GUESS (low)
    char pathBuf[272];  // src: GUESS (medium)

    TESFile* srcFile = TESForm_GetFile(this, 0);  // src: GUESS (medium)
    u64 pathLen = ~0ULL;  // src: GUESS (medium)
    if (srcFile) {
        crt_sprintf_s_18990(pathBuf, 0x104, "%s%s", ".\\Data\\Textures\\Maps\\", srcFile->fileName);
        size_t idx = ~0ULL;  // src: GUESS (medium)
        do {
            ++idx;
        } while (pathBuf[idx] != 0);
        scratch[idx] = 0;
        strcat_s(pathBuf, 0x104, "\\");
    } else {
        crt_sprintf_s_18990(pathBuf, 0x104, ".\\Data\\Textures\\Maps\\");
    }

    do {
        ++pathLen;
    } while (pathBuf[pathLen] != 0);

    uint32_t needed = (uint32_t)pathLen + 1;  // src: GUESS (medium)
    char* oldData = outPath->data;  // src: GUESS (medium)
    uint32_t cap = outPath->cap;  // src: GUESS (medium)
    char* dst = oldData;  // src: GUESS (medium)
    uint16_t newLen = 0xFFFF;  // src: GUESS (medium)

    if (needed > cap) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        char* newData = (char*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, needed, 0, false);  // src: GUESS (medium)
        outPath->data = newData;
        uint32_t newCapRaw = newData ? needed : 0;  // src: GUESS (medium)
        uint16_t newCap = 0xFFFF;
        if (newCapRaw <= 0xFFFF)
            newCap = newCapRaw;
        outPath->cap = newCap;
        cap = newCap;
        if (newCap < needed)
            needed = newCap;
        dst = outPath->data;
    }

    uint32_t copyLen = needed - 1;  // src: GUESS (medium)
    if (needed > (uint32_t)pathLen)
        copyLen = pathLen;

    if (dst) {
        char* curData = dst;
        if ((uint16_t)cap >= 1) {
            if (dst > pathBuf && dst <= pathBuf + copyLen) {
                crt_memmove_s_0c1d0(dst, (uint16_t)cap, pathBuf, copyLen);
            } else if (dst != pathBuf) {
                crt_memcpy_s_0c240(dst, (uint16_t)cap, pathBuf, copyLen);
            }
            outPath->data[copyLen] = 0;
            if (copyLen <= 0xFFFF)
                newLen = copyLen;
            outPath->len = newLen;
            curData = outPath->data;
        } else {
            outPath->len = 0;
        }
        if (oldData != curData && oldData) {
            FreeOld(oldData);
        }
    }
}

// sub_1402ef690  name: TESObjectREFR::SetDismembered  // src: FO4_PDB (order: between 1402ef180 and 1402ef760; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 161, here 133)
// sub_1402ef690: allocate record via sub_140171280, optionally init it from sub_1401806a0, store fields, tail-call vtable slot 0x50.
long long TESForm::AddChangeRecord(int slot /* src: GUESS (low) */, long long value /* src: GUESS (low) */, int a4 /* src: GUESS (low) */, int fallback /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1402ef690);
    Struct_1401806a0* record = ExtraDataList_AddDismembermentExtra((char*)((Struct_1402ef690_self*)this)->extraList);  // src: GUESS (low)
    if (slot != -1)
        ExtraDismemberedLimbs_Dismember(record, (long long*)this, (unsigned long long)(unsigned int)slot, (unsigned long long)(unsigned char)flag);
    record->unk14 = a4;
    record->unk18 = value;
    if (slot == -1)
        slot = fallback;
    record->unk38 = slot;
    // vtable slot 0x50 is AddChange; flag 0x20000 marks the form as changed
    return ((long long (*)(char*, long long))(*(const TESForm_vtbl**)(this))->AddChange)((char*)this, 0x20000);
}

namespace {
// the entry whose masked form ID is the wanted one, or null
inline Struct_1403aca50_entry** FindEntry_1403aca50(Struct_1403aca50_result* result, unsigned int wanted) {
    const unsigned int count = result->count;  // src: GUESS (medium) container entry count
    for (unsigned int index = 0; index < count; ++index) {
        Struct_1403aca50_entry** entry = (Struct_1403aca50_entry**)result->unk80 + index;
        if (((*entry)->unk18 & 0x3fffffff) == wanted)
            return entry;
    }
    return nullptr;
}
}

// sub_1403aca50  name: `anonymous namespace'::SceneActionResultsCallBack::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of REFREventCallbacks::IEventCallback; the LE vtable of the same class and base has the same number of slots (5) and this function there)
// sub_1403aca50: find entry in result->array(+0x80, count +0x90) whose (dword +0x18 & 0x3fffffff) == a1->+0x14; set its +0x29 byte.
// body: MUDCRAB (skyrim_shared/quest/SceneActionResultsCallBack_3aca50.cpp)
void TESForm::MarkMatchingEntryFlag() {
    SKD_FN(1403aca50);
    const unsigned int wanted = this->formID;
    Struct_1403aca50_result* result = (Struct_1403aca50_result*)TESForm_GetFormByNumericID(this->formFlags);
    if (result) {
        Struct_1403aca50_entry** found = FindEntry_1403aca50(result, wanted);
        if (found && *found)
            (*found)->isDone = 1;
    }
}

// sub_1403ad770  name: `anonymous namespace'::ScenePhaseResultsCallBack::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of REFREventCallbacks::IEventCallback; the LE vtable of the same class and base has the same number of slots (5) and this function there)
// sub_1403ad770: look up table entry by key/index from a1 and set its flag byte at +0x12 to 1.
void* TESForm::MarkFormSlotDirty() {
    SKD_FN(1403ad770);
    unsigned formId = this->formID;  // src: GUESS (high)
    Struct_1403ad770_table* table = (Struct_1403ad770_table*)TESForm_GetFormByNumericID(this->formFlags);  // src: GUESS (medium) TESForm::LookupByID result used as table
    if (table && table->isActive && table->slotCount > formId) {
        table = (Struct_1403ad770_table*)table->slots;
        Struct_1403ad770_slot* slot = (Struct_1403ad770_slot*)((char**)table)[formId];  // src: GUESS (medium)
        if (slot)
            slot->isDirty = 1;
    }
    return table;  // src: GUESS (low)
}

// sub_1403c6570  name: TESNPC::GetRaceHeight  // src: FO4_PDB (order: between 1403c5b00 and 1403c6630; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 76, here 68)
// sub_1403c6570: returns a1->[0x158][idx] float (idx from sub_1403afeb0; 0.0 if idx>1; DAT_141b5be28 if no array).
float TESForm::GetIndexedFloatValue() {
    SKD_FN(1403c6570);
    char* floatArray = ((Struct_1403c6570_self*)this)->race;  // src: GUESS (medium)
    if (floatArray) {
        unsigned int idx = TESActorBase_GetSex(this);  // src: GUESS (medium)
        if (idx > 1)
            return 0.0f;
        int index = idx;  // src: GUESS (medium)
        // values start at +0xf8 inside the array block; stride is 4 bytes
        return *(float*)(floatArray + 4 * index + 0xf8);
    }
    return kFloat_1_copy10;
}

// sub_1403cbfd0  name: TESForm::AddSourceFile  // src: GUESS (confidence: low) (calls BSTArrayBase::ReserveSlot, then stores *value into the array slot; owner class is a guess)
// sub_1403cbfd0: reserve a slot via scrap-array allocator; if ok, store *value into data[slot].
unsigned TESForm::AddSourceFile(void** value /* src: GUESS (medium) */) {
    SKD_FN(1403cbfd0);
    try {
        void* allocCtx[4];  // src: GUESS (low) -- allocator context: [0]=vtable-like global, [1]=owner
        allocCtx[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocCtx[1] = this;
        unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&this->inGameFormFlags,  // src: GUESS (medium) -- same address as the 0x18 field
                                                      (IAllocatorFunctor*)allocCtx,
                                                      this->formFlags, 8);  // src: GUESS (low) -- formFlags used as capacity
        if (slot != 0xFFFFFFFFu)
            *(void**)((char*)this->sourceFiles.array + 8 * slot) = *value;
        return slot;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14043d670  name: BSFaceGenUtils::RemoveHeadPartOnActor  // src: FO4_PDB (order: between 14043d250 and 1404411f0; same size, bytes alike, no other candidate close; FO4 size 96, here 96)
// sub_14043d670: fetch two handles, and if both are non-null call sub_14043d7f0 with a {h1,h2,a2} record; else return the second handle.
unsigned long long TESForm::RegisterHeadPartOnNodes(u64 arg /* src: GUESS (low) */) {
    SKD_FN(14043d670);
    unsigned long long handle1 = Actor_GetActorBase((char*)this);  // src: GUESS (medium)
    unsigned long long handle2 = (unsigned long long)((TESObjectREFR*)this)->GetFaceNodeSkinned();  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    if (handle1) {
        if (handle2) {
            unsigned long long record[5];  // src: GUESS (medium) {handle1, handle2, arg} passed by pointer
            record[0] = handle1;
            record[1] = handle2;
            record[2] = arg;
            return sub_14043d7f0(handle2, record);  // src: GUESS (low)
        }
    }
    return handle2;  // src: GUESS (low)
}

// sub_14046c370  name: TESForm::ValidateStealTarget  // src: GUESS (confidence: low) (checks actor form type 0x3E, ownership and distance threshold, then stores the accepted candidate in)
// sub_14046c370: validates a candidate object pointer (flags, vtable checks, float threshold) and stores it in DAT_1431ec7b8 on success.
char TESForm::ValidateStealTarget(void* link__p) {
    SKD_FN(14046c370);
    Struct_14046c370_link* link /* src: GUESS (low) */ = (Struct_14046c370_link*)link__p;
    Actor* target;  // src: GUESS (medium) [retyped target -> Actor: GUESS (confidence: medium), read off the code]
    Struct_14046c370_cand* cand;  // src: GUESS (medium)
    unsigned char isOwned;  // src: GUESS (low)
    float threshold;  // src: GUESS (low)
    if (!this || !link)
        return 0;
    // vtable slot 0x4C8 gates the this when the link flag byte is set
    if (link->skipDead &&
        ((TESObjectREFR*)this)->IsDead(0))
        return 0;
    if (this->formFlags & 0x4820)
        return 0;
    target = (Actor*)link->actor;
    if (!target)
        return 0;
    cand = 0;
    // only form type 0x3E is a valid candidate
    if (this->formType == 0x3E)
        cand = (Struct_14046c370_cand*)this;
    isOwned = 0;
    if (!cand)
        return 0;
    if (((Actor*)cand)->IsInCombat()) {
        isOwned = 1;
    } else if (target->IsInCombat()) {
        isOwned = ((unsigned char (*)(char*, char*))CombatController_IsTarget)((char*)target->combatController, (char*)cand) != 0;
    }
    if ((char*)cand == (char*)target || (char*)target == (char*)TESObjectREFR_pPlayerRefr || isOwned ||
        (cand->formFlags & 0x800) ||
        (link->skipDead != isOwned &&
         ((TESObjectREFR*)cand)->IsDead(0)) ||
        (cand->formFlags & 0x20) ||
        !(cand->boolBits & 0x40000000))
        return 0;
    threshold = cand->threshold;
    // distance test: reject when too far (or too close, on the other branch)
    if (Actor_DoesSwim((char*)target) && Actor_IsAllowedToSwim((long long*)target)) {
        if (Actor_SwimsOnly((char*)target)) {
            if (cand->parentCell) {
                float dist = TESObjectREFR_GetRelevantWaterHeight((char*)cand);  // src: GUESS (low)
                if (dist < threshold)
                    return 0;
            }
        }
    } else if (cand->parentCell) {
        float dist = TESObjectREFR_GetRelevantWaterHeight((char*)cand);  // src: GUESS (low)
        if (dist > threshold)
            return 0;
    }
    g_Actor_FindNearestValidTarget_pTESObjectREFR = (long long)cand;
    return 1;
}

// sub_1406b75e0  name: TESForm::FindQwordKeyIndex  // src: GUESS (confidence: low) (linear scan of a qword array at +8 with count at +0x18, returns matching index or -1, else tail-call)
// Linear search of qword array (count at +0x18, data at +8) for *key; returns index or 0xFFFFFFFF, else tail-calls sub_1406bce30.
unsigned long long TESForm::FindQwordKeyIndex(u64* key /* src: GUESS (medium) */, unsigned long long idx /* src: GUESS (medium) */) {
    SKD_FN(1406b75e0);
    unsigned count = *(unsigned int*)&this->inGameFormFlags;  // src: GUESS (medium) element count at +0x18 (overlaps inGameFormFlags, read as 32-bit here)
    unsigned i = 0;  // src: GUESS (high) loop index
    unsigned result = 0xFFFFFFFFu;  // src: GUESS (high) found index or -1
    if (count) {
        do {
            if (result != 0xFFFFFFFFu)
                break;
            result = i;
            idx = i;
            i++;
            if (((unsigned long long*)this->sourceFiles.array)[idx] != *key)
                result = 0xFFFFFFFFu;
        } while (i < count);
    }
    if (result == 0xFFFFFFFFu)
        return sub_1406bce30(this, key, idx, i);
    return result;
}

// sub_1406b82a0  name: CombatManager::ForEachCombatant<<lambda_c1df2447e0e8268714a8725947c980a7> >  // src: FO4_PDB (??$ForEachCombatant@V<lambda_c1df2447e0e8268714a8725947c980a7>@@@CombatManager@@QEBA?AW4ForEachResult@BSContainer@@AEBV<lambda_c1df2447e0e8268714a8725947c980a7>@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 16.1, 5.7 above the next one)
// sub_1406b82a0: iterate slot table, resolve handles, dispatch *actionCode to handler, release refs
__int64 TESForm::DispatchActionToReferences(int* actionCode /* src: GUESS (low) */) {
    SKD_FN(1406b82a0);
    unsigned sourceIndex = 0;  // src: GUESS (medium)
    __int64 slotCount = 0;  // src: GUESS (medium)
    if (((Struct_1406b82a0_self*)this)->entryCount) {
        do {
            Struct_1406b82a0_sourceFile* sourceFile = (Struct_1406b82a0_sourceFile*)((char**)this->sourceFiles.array)[(__int64)sourceIndex];  // src: GUESS (low)
            if (sourceFile) {
                unsigned handleIndex = 0;  // src: GUESS (medium)
                if (sourceFile->handleCount > 0) {
                    do {
                        unsigned handle = sourceFile->handles[(__int64)handleIndex].unk00;  // src: GUESS (medium)
                        Struct_1406b82a0_ref* resolvedRef = 0;  // src: GUESS (medium)
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&resolvedRef);
                        Struct_1406b82a0_ref* ref = resolvedRef;  // src: GUESS (medium)
                        if (ref) {
                            if ((char*)ref != ((char*)TESObjectREFR_pPlayerRefr)) {
                                AIProcess* handler = (AIProcess*)(ref->handler);  // src: GUESS (medium)
                                if (handler) {
                                    int actionArg = *actionCode;  // src: GUESS (medium)
                                    AIProcess_AddActorToDeadBodyArray(handler, &actionArg);
                                }
                            }
                        }
                        if (ref) {
                            long oldRefCount = _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1);  // src: GUESS (medium)
                            if (((oldRefCount - 1) & 0x3FF) == 0)
                                ((NiRefObject*)&ref->handleRefBase)->DeleteThis();
                        }
                        ++handleIndex;
                    } while (handleIndex < sourceFile->handleCount);
                }
            }
            ++sourceIndex;
            slotCount = ((Struct_1406b82a0_self*)this)->entryCount;
        } while (sourceIndex < (unsigned)slotCount);
    }
    return slotCount;  // src: GUESS (low)
}

// sub_1406baa70  name: TESForm::ResetRecord  // src: GUESS (confidence: low) (conditionally calls sub_140ce2900 on the form, clears formFlags, then calls sub_140ce0ca0)
// sub_1406baa70: conditional reset of record at +0x10 (via sub_140ce2900), then sub_140ce0ca0(a1+0x10)
void TESForm::ResetRecord() {
    SKD_FN(1406baa70);
    try {
        // Pick the source-file list head, or the inline container address when the high bit is clear.
        __int64 fileList = (__int64)this + 8;  // src: GUESS (low)
        if (*(int*)this >= 0)
            fileList = (long long)this->sourceFiles.array;
        if (fileList) {
            BSTSmallArrayHeapAllocatorCore_Deallocate((int*)this);
            this->formFlags = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    } catch (...) {
        throw;
    }
}

// sub_1406efd80  name: `anonymous namespace'::AddIf_Helper  // src: LE_MAP (?AddIf_Helper@?A0xe93ff110@@YAXPAUEvaluateForAcquire_Results@@PAVTESBoundObject@@PAVTESObjectREFR@@PAVExtraDataList@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 10.5)
// Conditional dispatch: validates a1 against a2/a3, fills a 0x50-byte record and forwards to sub_1406efce0.
long long TESForm::ConditionalDispatch(TESBoundObject* keyData /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, s64 extra /* src: GUESS (low) */) {
    SKD_FN(1406efd80);
    long long cachedKey;  // src: GUESS (low)
    unsigned flags = this->formFlags;  // src: GUESS (medium)
    if ((flags && TESPackage::FormMatchesPackageObjectType(keyData, flags)) || ((cachedKey = *(long long*)&this->inGameFormFlags) != 0 && cachedKey == (long long)keyData) || (!this->formFlags && !cachedKey)) {
        TESWorldSpace* refrBase = refr->GetSpace();  // src: GUESS (low)
        cachedKey = (long long)((TESObjectREFR*)*(char**)this)->GetSpace();  // src: GUESS (low)
        if ((long long)refrBase == cachedKey) {
            // retail record at rsp+0x20 (0x28 bytes), passed by address to sub_1406efce0
            struct Rec {
                int handle;             // +0x00  src: GUESS (low)
                s64 key;                // +0x08  src: GUESS (low)
                int count;              // +0x10  src: GUESS (low)
                int maxCount;           // +0x14  src: GUESS (low)
                s64 extraPtr;           // +0x18  src: GUESS (low)
                int mode;               // +0x20  src: GUESS (low)
                short flags;            // +0x24  src: GUESS (low)
            } r;  // src: GUESS (low)
            int handleValue;  // src: GUESS (low)
            r.maxCount = 0x7fffffff;
            r.flags = 0;
            r.key = (long long)keyData;
            if (!refr || (refr->_refCount & 0x3ff) != 0) {
                unsigned refHandle;  // src: GUESS (low)
                CreateRefHandle(&refHandle, refr);
                handleValue = refHandle;
            } else {
                handleValue = BSUntypedPointerHandle_16_10_hNull;
            }
            r.handle = handleValue;
            r.mode = 2;
            r.count = 1;
            if (refr->GetContainer()) {
                InventoryChanges* ownerHandle = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)refr);  // src: GUESS (low)
                if (ownerHandle)
                    r.count = ownerHandle->GetObjectCount(keyData);
            }
            r.extraPtr = extra;
            return sub_1406efce0((char*)((Struct_1406efd80_self*)this)->unk28, &r.handle);
        }
    }
    return cachedKey;  // src: GUESS (low)
}

// sub_1407bafd0  name: FleePackage::EvaluateReferenceforGuardorFriend  // src: FO4_PDB (order: between 1407b9a00 and 1407bb690; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 421, here 349)
// sub_1407bafd0: validity/target check for a pair of objects; on success stores the chosen object into DAT_143250798 and returns 1.
unsigned char TESForm::CombatTarget_TrySelect(Actor* second /* src: GUESS (low) */) {
    SKD_FN(1407bafd0);
    if (!this)
        return 0;
    if (((TESObjectREFR*)this)->IsDead(0))
        return 0;
    if (this->formFlags & 0x4820)
        return 0;
    if (!second)
        return 0;
    Character* chosen = ((char)this->formType == 0x3e) ? (Character*)this : 0;  // src: GUESS (low) [retyped chosen -> Character: GUESS (confidence: medium), read off the code]
    if (!chosen)
        return 0;
    unsigned char inCombatWith;  // src: GUESS (low)
    if (((Actor*)chosen)->IsInCombat()) {
        inCombatWith = 1;
    } else {
        if (second->IsInCombat())
            inCombatWith = ((unsigned char (*)(char* combatController, void* actor))CombatController_IsTarget)((char*)second->combatController, chosen) != 0;
        else
            inCombatWith = 0;
    }
    if ((char*)chosen == (char*)second)
        return 0;
    if ((void*)second == ((void*)TESObjectREFR_pPlayerRefr))
        return 0;
    if (inCombatWith)
        return 0;
    if (chosen->formFlags & 0x800)
        return 0;
    if (((TESObjectREFR*)chosen)->IsDead(0))
        return 0;
    if (chosen->formFlags & 0x20)
        return 0;
    if (!(chosen->boolBits & 0x40000000))
        return 0;
    float threshold = chosen->data.location.z;  // src: GUESS (low)
    if (Actor_DoesSwim((char*)second) && ((unsigned char (*)(Actor* self))Actor_IsAllowedToSwim)(second)) {
        if (Actor_SwimsOnly((char*)second)) {
            if (chosen->parentCell) {
                float dist = chosen->GetRelevantWaterHeight();  // src: GUESS (low)
                if (dist < threshold)
                    return 0;
            }
        }
    } else if (chosen->parentCell) {
        float dist = chosen->GetRelevantWaterHeight();  // src: GUESS (low)
        if (dist > threshold)
            return 0;
    }
    pstaticActor = chosen;
    return 1;
}

// sub_1401e34d0  name: TESForm::GetFormTypeName  // src: FO4_PDB (TESForm::GetFormTypeName, Diaphora partial match (Same rare constant, ratio 0.855), agrees with candidate rank 1)
// static
const char* TESForm::GetFormTypeName(unsigned char index /* src: GUESS (medium) */) {
    SKD_FN(1401e34d0);
    if (!bFormFactoriesInitialized) {
        crt_memset(pFormFactoriesA, 0, 0x450);
        bFormFactoriesInitialized = 1;
    }
    if (index < 0x8a) {
        void* entry = ((void**)pFormFactoriesA)[index];  // src: GUESS (medium)
        if (entry) return (*(const char* (**)(void*))(*(char**)entry + 0x10))(entry);
    }
    return str_UNKNOWN;
}

// sub_1401e37d0  name: TESForm::LoadData  // src: LE_MAP (?LoadData@TESForm@@QAEXPAVTESFile@@PAXG@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void TESForm::LoadData(TESFile* rec /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, unsigned short dstMax /* src: GUESS (medium) */) {
    SKD_FN(1401e37d0);
    TESFaction* self = (TESFaction*)this;
    unsigned short size = rec->actualChunkSize;  // src: GUESS (medium) record payload size
    unsigned used = dstMax;  // src: GUESS (medium) offset past the type specific part
    u64 asz = (unsigned long long)size + 0xf;  // src: GUESS (low) rounded alloca size
    if (!(asz > size)) asz = 0xffffffffffffff0ULL;
    asz &= ~0xfULL;
    unsigned char* buf = (unsigned char*)_alloca(asz);  // src: GUESS (medium) decoded payload copy
    rec->ReadData(buf, size);
    switch (self->formType) {
    case FormType::kBook: {
        used = 8;
        unsigned long long n = size < 8 ? size : 8;  // src: GUESS (low) bytes available to the reader
        Rd r(buf, n);  // src: GUESS (medium) stream reader
        r.b8(dst, offsetof(Struct_BookData, unk00));
        r.skip1();
        r.skip1();
        r.skip1();
        r.q32(dst, offsetof(Struct_BookData, unk08));
        break;
    }
    case FormType::kAmmo: {
        used = 0xC;
        unsigned long long n = size < 0xC ? size : 0xC;  // src: GUESS (low) bytes available to the reader
        Rd r(buf, n);  // src: GUESS (medium) stream reader
        r.q32(dst, offsetof(Struct_AmmoData, unk00));
        r.b8(dst, offsetof(Struct_AmmoData, unk08));
        r.skip1();
        r.skip1();
        r.skip1();
        r.d32(dst, offsetof(Struct_AmmoData, unk0C));
        break;
    }
    case FormType::kProjectile: {
        used = 0x5C;
        unsigned long long n = size < 0x5C ? size : 0x5C;  // src: GUESS (low) bytes available to the reader
        Rd r(buf, n);  // src: GUESS (medium) stream reader
        r.d32(dst, offsetof(Struct_ProjectileData, unk00));
        r.d32(dst, offsetof(Struct_ProjectileData, unk04));
        r.d32(dst, offsetof(Struct_ProjectileData, unk08));
        r.d32(dst, offsetof(Struct_ProjectileData, unk0C));
        r.q32(dst, offsetof(Struct_ProjectileData, unk10));
        r.q32(dst, offsetof(Struct_ProjectileData, unk18));
        r.d32(dst, offsetof(Struct_ProjectileData, unk20));
        r.d32(dst, offsetof(Struct_ProjectileData, unk24));
        r.d32(dst, offsetof(Struct_ProjectileData, unk28));
        r.q32(dst, offsetof(Struct_ProjectileData, unk30));
        r.q32(dst, offsetof(Struct_ProjectileData, unk38));
        r.d32(dst, offsetof(Struct_ProjectileData, unk40));
        r.d32(dst, offsetof(Struct_ProjectileData, unk44));
        r.d32(dst, offsetof(Struct_ProjectileData, unk48));
        r.q32(dst, offsetof(Struct_ProjectileData, unk50));
        r.q32(dst, offsetof(Struct_ProjectileData, unk58));
        r.q32(dst, offsetof(Struct_ProjectileData, unk60));
        r.d32(dst, offsetof(Struct_ProjectileData, unk68));
        r.d32(dst, offsetof(Struct_ProjectileData, unk6C));
        r.d32(dst, offsetof(Struct_ProjectileData, unk70));
        r.d32(dst, offsetof(Struct_ProjectileData, unk74));
        r.q32(dst, offsetof(Struct_ProjectileData, unk78));
        r.q32(dst, offsetof(Struct_ProjectileData, unk80));
        break;
    }
    case FormType::kHazard: {
        used = 0x28;
        unsigned long long n = size < 0x28 ? size : 0x28;  // src: GUESS (low) bytes available to the reader
        Rd r(buf, n);  // src: GUESS (medium) stream reader
        r.d32(dst, offsetof(Struct_HazardData, unk00));
        r.d32(dst, offsetof(Struct_HazardData, unk04));
        r.d32(dst, offsetof(Struct_HazardData, unk08));
        r.d32(dst, offsetof(Struct_HazardData, unk0C));
        r.d32(dst, offsetof(Struct_HazardData, unk10));
        r.d32(dst, offsetof(Struct_HazardData, unk14));
        r.q32(dst, offsetof(Struct_HazardData, unk18));
        r.q32(dst, offsetof(Struct_HazardData, unk20));
        r.q32(dst, offsetof(Struct_HazardData, unk28));
        r.q32(dst, offsetof(Struct_HazardData, unk30));
        break;
    }
    case FormType::kEffectShader: {
        used = 0x190;
        unsigned long long n = size < 0x190 ? size : 0x190;  // src: GUESS (low) bytes available to the reader
        Rd r(buf, n);  // src: GUESS (medium) stream reader
        r.b8(dst, offsetof(Struct_EffectShaderData, unk00));
        r.skip1();
        r.skip1();
        r.skip1();
        r.d32(dst, offsetof(Struct_EffectShaderData, unk04));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk08));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk0C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk10));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk14));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk18));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk1C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk20));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk24));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk28));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk2C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk30));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk34));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk38));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk3C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk40));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk44));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk48));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk4C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk50));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk54));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk58));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk5C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk60));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk64));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk68));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk6C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk70));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk74));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk78));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk7C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk80));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk84));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk88));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk8C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk90));
        r.vec3(dst, offsetof(Struct_EffectShaderData, unk94));
        r.vec3(dst, offsetof(Struct_EffectShaderData, unkA0));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkAC));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkB0));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkB4));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkB8));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkBC));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkC0));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkC4));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkC8));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkCC));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkD0));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkD4));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkD8));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkDC));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkE0));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkE4));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkE8));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkEC));
        r.d32(dst, offsetof(Struct_EffectShaderData, unkF0));
        r.q32(dst, offsetof(Struct_EffectShaderData, unkF8));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk100));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk104));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk108));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk10C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk110));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk114));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk118));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk11C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk120));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk124));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk128));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk12C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk130));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk134));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk138));
        r.q32(dst, offsetof(Struct_EffectShaderData, unk140));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk148));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk14C));
        for (int k = 0; k < 3; ++k) r.d32(dst, 0x150 + 4 * k);
        for (int k = 0; k < 3; ++k) r.d32(dst, 0x15C + 4 * k);
        r.d32(dst, offsetof(Struct_EffectShaderData, unk168));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk16C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk170));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk174));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk178));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk17C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk180));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk184));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk188));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk18C));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk190));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk194));
        r.d32(dst, offsetof(Struct_EffectShaderData, unk198));
        r.w16(dst, offsetof(Struct_EffectShaderData, unk19C));
        r.skip1();
        r.skip1();
        break;
    }
    default: {
        unsigned short n = dstMax;  // src: GUESS (medium) copy length
        if (size < n) n = size;
        memcpy(dst, buf, n);
        break;
    }
    }
    TESValueForm* value = (TESValueForm*)__RTDynamicCast(self, 0, TESForm_TypeDescriptor, TESValueForm_TypeDescriptor, 0);  // src: GUESS (high) TESValueForm mix-in
    Struct_1401e37d0_health* health = (Struct_1401e37d0_health*)__RTDynamicCast(self, 0, TESForm_TypeDescriptor, TESHealthForm_TypeDescriptor, 0);  // src: GUESS (high) TESHealthForm mix-in
    Struct_1401e37d0_health* weight = (Struct_1401e37d0_health*)__RTDynamicCast(self, 0, TESForm_TypeDescriptor, TESWeightForm_TypeDescriptor, 0);  // src: GUESS (high) TESWeightForm mix-in
    Opaque_1401e37d0_atk* atk = (Opaque_1401e37d0_atk*)__RTDynamicCast(self, 0, TESForm_TypeDescriptor, TESAttackDamageForm_TypeDescriptor, 0);  // src: GUESS (high) TESAttackDamageForm mix-in
    if (rec->currentform.formVersion < 0x11 && self->formType == FormType::kAmmo)
        used -= 4;
    if (value) {
        if (used >= size)
            goto L576;
        unsigned v = *(unsigned*)(buf + used);  // src: GUESS (medium) big-endian dword from payload
        used += 4;
        if (*(unsigned char*)&rec->isBigEndian)
            v = _byteswap_ulong(v);
        value->SetFormValue(v);
    }
    if (used < size) {
        if (health) {
            unsigned v = *(unsigned*)(buf + used);  // src: GUESS (medium) big-endian dword from payload
            used += 4;
            if (*(unsigned char*)&rec->isBigEndian)
                v = _byteswap_ulong(v);
            health->healthOrWeight = v;
        } else if (rec->currentform.formVersion < 0x11) {
            unsigned char t = self->formType;  // src: GUESS (medium) form type for the old-record skip
            if (t == 0x29 || t == 0x1a)
                used += 4;
        }
    }
L576:
    if (weight && used < size) {
        unsigned v = *(unsigned*)(buf + used);  // src: GUESS (medium) big-endian dword from payload
        used += 4;
        if (*(unsigned char*)&rec->isBigEndian)
            v = _byteswap_ulong(v);
        weight->healthOrWeight = v;
    }
    if (atk && used < size) {
        unsigned short w = *(unsigned short*)(buf + used);  // src: GUESS (medium) big-endian word from payload
        if (*(unsigned char*)&rec->isBigEndian)
            w = _rotr16(w, 8);
        TESAttackDamageForm_SetAttackDamage(atk, w);
    }
}

// sub_1401466a0  name: TESForm::GetDangerous  // src: FO4_PDB (order: between 140145e10 and 140146870; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 9, here 9)
bool TESForm::GetDangerous() {
    SKD_FN(1401466a0);
    return ((this->formFlags >> 17) & 1) != 0;
}

// sub_140146750  name: TESForm::GetKnown  // src: FO4_PDB (order: between 140145e10 and 140146870; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 9, here 9)
bool TESForm::GetKnown() {
    SKD_FN(140146750);
    return ((this->formFlags >> 6) & 1) != 0;
}

// sub_140146790  name: TESForm::GetMustUpdate  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x20 of TESForm; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
bool TESForm::GetMustUpdate() {
    SKD_FN(140146790);
    return ((this->formFlags >> 8) & 1) != 0;
}

// sub_1401467d0  name: TESForm::GetObstacle  // src: FO4_PDB (order: between 140145e10 and 140146870; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 9, here 9)
bool TESForm::GetObstacle() {
    SKD_FN(1401467d0);
    return ((this->formFlags >> 25) & 1) != 0;
}

// sub_140146800  name: TESForm::GetRandomAnim  // src: FO4_PDB (order: between 140145e10 and 140146870; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 7, here 7)
bool TESForm::GetRandomAnim() {
    SKD_FN(140146800);
    return (this->formFlags & 0x10000) != 0;
}

// sub_140146820  name: TESForm::GetSavedFormType  // src: FO4_PDB (order: between 140145e10 and 140146870; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
unsigned int TESForm::GetSavedFormType_140146820() {
    SKD_FN(140146820);
    return this->formType;
}

// sub_140146a10  name: TESForm::QHasCurrents  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of TESForm; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
bool TESForm::QHasCurrents() {
    SKD_FN(140146a10);
    return ((this->formFlags >> 19) & 1) != 0;
}

// sub_1401e5ae0  name: TESForm::GetFile  // src: FO4_PDB (TESForm::GetFile, exact hash of the masked bytes, unique on both sides)
// sub_1401e5ae0 -- TESForm: get the n-th entry of the form's source-file list (form+8 -> {entries*, _, count@+8});
// an out-of-range or negative index yields the last entry; empty/absent list -> null.
TESFile* TESForm::GetFile(int n /* src: GUESS (medium) */) {
    SKD_FN(1401e5ae0);
    Struct_1401e5ae0_list* list = (Struct_1401e5ae0_list*)*(char**)&this->sourceFiles.array;  // src: GUESS (medium) -- entry list header
    if (!list)
        return nullptr;
    int count = list->count;  // src: GUESS (medium) -- entry count at +8
    if (count <= 0)
        return nullptr;
    if (n < 0 || n >= count)
        n = count - 1;  // out-of-range index clamps to the last entry
    return (TESFile*)((((void**)list->files))[(unsigned)n]);
}

// sub_1401e5c10  name: TESForm::GetFormTypeFromFormString  // src: FO4_PDB (TESForm::GetFormTypeFromFormString, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.771), agrees with candidate rank 1)
// sub_1401e5c10 -- record signature (4cc) -> index into the 0x8A-entry, 24-byte-stride record
// type table (sig column at 0x142078220); returns 0 if absent. One-entry cache (sig, index).
// static
unsigned TESForm::GetFormTypeFromFormString(unsigned sig /* src: GUESS (high) */) {
    SKD_FN(1401e5c10);
    if (sig == g_TESForm_GetFormTypeFromFormString_int_2)
        return g_TESForm_GetFormTypeFromFormString_int;
    unsigned index = 0;  // src: GUESS (high) (loop counter, also the returned index)
    for (const unsigned* entry = g_TESForm_data; *entry != sig; entry += 6) {  // src: GUESS (medium) (entry = current table row)
        index++;
        if (index >= 0x8A)
            return 0;
    }
    g_TESForm_GetFormTypeFromFormString_int = index;
    g_TESForm_GetFormTypeFromFormString_int_2 = sig;
    return index;  // src: GUESS (low)
}

// sub_1401e5ce0  name: TESForm::ChunkIDToString  // src: FO4_PDB (TESForm::ChunkIDToString, Diaphora partial match (Local affinity, ratio 0.947), agrees with candidate rank 1)
// sub_1401e5ce0 -- four-character code to text: writes the four bytes of `id` (little-endian order, i.e.
// the signature as it reads in the file) plus a NUL into `out` when the buffer is non-null and holds at
// least 5 bytes. Cold diagnostic helper used by the TESFile partial-read error path.
// static
void TESForm::ChunkIDToString(unsigned id /* src: GUESS (high) */, void* out__p, unsigned cap /* src: GUESS (high) */) {
    SKD_FN(1401e5ce0);
    Struct_1401e5ce0_out* out /* src: GUESS (high) */ = (Struct_1401e5ce0_out*)out__p;
    if (out) {
        if (cap >= 5) {
            out->lowChar = (unsigned char)id;
            out->midLowChar = (unsigned char)(id >> 8);
            out->midHighChar = (unsigned char)(id >> 16);
            out->highChar = (unsigned char)(id >> 24);
            out->terminator = 0;
        }
    }
}

// sub_1401e5f10  name: TESForm::SetHasSpokenFlag  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESForm::SetHasSpokenFlag: sets bit 6 of the form flags and marks the change; SetDialogueWithPlayer and the goodbye greeting set it for the actor)
// sub_1401e5f10: updates bit 6 (0x40) of the flags dword at +0x10 and notifies vfunc +0x50 on change.
void TESForm::SetHasSpokenFlag(bool enable) {
    SKD_FN(1401e5f10);
    unsigned int flags = this->formFlags;
    bool cur = (flags & 0x40) != 0;
    if (cur != enable) {
        if (enable)
            flags |= 0x40u;
        else
            flags &= ~0x40u;
        this->formFlags = flags;
        this->AddChange(1);
    }
}

// sub_1401e5f50  name: TESForm::SetHavokDeath  // src: FO4_PDB (?SetHavokDeath@TESForm@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 3.3)
// sub_1401e5f50: set bit 16 of flags at +0x10 and call vfunc +0x50(this, 1) on change
void TESForm::SetHavokDeath(bool isDead /* src: GUESS (medium) */) {
    SKD_FN(1401e5f50);
    unsigned int flags = this->formFlags;
    if ((bool)((flags >> 16) & 1) != isDead) {
        this->formFlags = isDead ? (flags | 0x10000u) : (flags & ~0x10000u);
        this->AddChange(1);
    }
}

// sub_1401e5fd0  name: TESForm::SetOnLocalMap  // src: COMMONLIB (vtable slot 0x21: virtual void SetOnLocalMap(bool a_set))
// sub_1401e5fd0: toggles bit 9 (0x200) of the dword at +0x10 (clears if a2 is true, sets if false)
void TESForm::SetOnLocalMap(bool show /* src: GUESS (medium) */) {
    SKD_FN(1401e5fd0);  // src: GUESS (confidence: medium) (read off the code: a1 -> TESForm)
    uint32_t* p = &this->formFlags;
    if (show)
        *p &= ~0x200u;
    else
        *p |= 0x200u;
}

// sub_1401e6070  name: TESForm::SetDelete  // src: COMMONLIB (vtable slot 0x23: virtual void SetDelete(bool a_set))
// sub_1401e6070 -- TESForm: set or clear formFlags bit 5 (0x20); when the bit actually changes, notify
// through vtbl slot 10 (+0x50, MarkChanged(1)).
bool TESForm::SetDelete_1401e6070(bool set) {
    SKD_FN(1401e6070);
    bool cur = (this->formFlags & 0x20) != 0;
    if (cur != set) {
        unsigned v = this->formFlags | 0x20;
        if (!set)
            v = this->formFlags & 0xFFFFFFDFu;
        this->formFlags = v;
        typedef bool (*Fn)(char*, unsigned);
        return this->AddChange(1);
    }
    return cur;
}

// sub_1401e60d0  name: TESForm::SetAltered  // src: COMMONLIB (vtable slot 0x24: virtual void SetAltered(bool a_set))
// sub_1401e60d0 -- TESForm::SetAltered(flag) (vtbl slot 36): set/clear formFlags bit 1 (0x2) under allocation
// tag 0x59, restoring the previous tag. Returns the previous tag.
unsigned TESForm::SetAltered_1401e60d0(bool set) {
    SKD_FN(1401e60d0);
    unsigned old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x59;
    unsigned f = this->formFlags;
    unsigned v = f & 0xFFFFFFFDu;
    if (set)
        v = f | 2;
    this->formFlags = v;
    core1_tlsAllocTag = old;
    return old;
}

// sub_1401e6190  name: TESForm::SetUnlockedFlag  // src: FO4_PDB (?SetUnlockedFlag@TESForm@@QEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.0, 2.1 above the next one)
// sub_1401e6190: set / clear bit 16 of the form flags (+0x10) and report change 1 through vfunc 0x50
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
void TESForm::SetUnlockedFlag(bool set /* src: GUESS (high) */) {
    SKD_FN(1401e6190);
    TESForm* self /* src: GUESS (high) form */ = this;
    unsigned flags = self->formFlags;  // src: GUESS (high)
    if ((unsigned char)((flags >> 16) & 1) == (unsigned char)set)
        return;
    self->formFlags = set ? (flags | 0x10000u) : (flags & ~0x10000u);
    ((TESForm*)self)->AddChange(1);
}

// sub_1401e6520  name: TESForm::SetDestroyed  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESForm::SetDestroyed: sets or clears bit 23 of the form flags and marks the change; the console function SetDestroyed and DamageObject call it)
// sub_1401e6520: sets or clears bit 23 at +0x10 and notifies via vfunc +0x50 when changed.
void TESForm::SetDestroyed(bool enable) {
    SKD_FN(1401e6520);
    TESObjectREFR* self = (TESObjectREFR*)this;
    uint32_t flags = self->formFlags;
    if (static_cast<bool>((flags >> 23) & 1) != enable) {
        if (enable)
            flags |= (1u << 23);
        else
            flags &= ~(1u << 23);
        self->formFlags = flags;
        self->AddChange(1);
    }
}

// sub_1401e6590  name: TESForm::SetVATSTargetOverride  // src: FO4_PDB (?SetVATSTargetOverride@TESForm@@QEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 7.3 above the next one)
// sub_1401e6590: sets/clears bit 26 of dword at +0x10 and notifies via vfunc +0x50 if changed.
void TESForm::SetVATSTargetOverride(bool enable) {
    SKD_FN(1401e6590);
    TESObjectREFR* self = (TESObjectREFR*)this;
    unsigned int flags = self->formFlags;
    if (((unsigned char)(flags >> 26) & 1) != enable) {
        if (enable)
            flags |= (1u << 26);
        else
            flags &= ~(1u << 26);
        self->formFlags = flags;
        self->AddChange(1);
    }
}

// sub_1401e6ab0  name: TESForm::BelongsInGroup  // src: COMMONLIB (vtable slot 0x30: virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly))
// sub_1401e6ab0 -- TESForm GRUP-label test (vtbl+0x180 helper): true when the record header `hdr` is a GRUP
// (signature == GRUP) of group type 0 (+0xC) whose label (+8) equals this form's record signature
// (signature table entry for the form's FormType byte at +0x1A).
unsigned int TESForm::BelongsInGroup_1401e6ab0(unsigned* recordHeader /* src: GUESS (high) */) {
    SKD_FN(1401e6ab0);
    bool labelMatches = false;  // src: GUESS (medium)
    if (recordHeader && recordHeader[0] == g_TESObjectCELL_CreateGroupData_int && !recordHeader[3])
        labelMatches = recordHeader[2] == g_TESForm_data[6 * (unsigned char)((char*)this)[0x1A]];
    return (unsigned int)(bool)(labelMatches);
}

// sub_1401e6b60  name: TESForm::SetInGameFormFlags  // src: FO4_PDB (TESForm::SetInGameFormFlags, Diaphora partial match (Local affinity, ratio 0.726), agrees with candidate rank 1)
// sub_1401e6b60 -- TESForm: set or clear bits of the 16-bit in-game flag word at +0x18, then
// notify through vtable slot 10 (+0x50, MarkChanged-style hook) with argument 1 and return
// whatever that returns.
long long TESForm::SetInGameFormFlags(unsigned short mask, bool set) {
    SKD_FN(1401e6b60);
    unsigned short flags = this->inGameFormFlags;  // src: GUESS (medium) in-game flag word
    if (set)
        this->inGameFormFlags = mask | flags;
    else
        this->inGameFormFlags = ~mask & flags;
    // Cast kept: slot 0x0A returns bool, but the caller reads the full long long return value.
    return ((long long (*)(void*, int))(*(const TESForm_vtbl**)(this))->AddChange)(this, 1);
}

// sub_1401aa120  name: TES::GetLODMult  // src: FO4_PDB (TES::GetLODMult, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.87; callees same 0, other 0)
// Returns how many models an object of this type can need: one more for things that lie in the world and in an inventory,
// three for an NPC.
long long TESForm::GetNumModelSlots() {
    SKD_FN(1401aa120);
    TESBoundObject* form = (TESBoundObject*)this;
    const unsigned kLightCanBeCarried = 1 << 1;
    switch (form->formType) {
    case FormType::kScroll:
    case FormType::kArmor:
    case FormType::kBook:
    case FormType::kIngredient:
    case FormType::kMisc:
    case FormType::kWeapon:
    case FormType::kAmmo:
    case FormType::kKeyMaster:
    case FormType::kAlchemyItem:
    case FormType::kHazard:
    case FormType::kSoulGem:
        return 2;
    case FormType::kLight:
        return ((TESObjectLIGH*)form)->data_E0.flags & kLightCanBeCarried ? 2 : 1;
    case FormType::kNPC:
        return 3;
    default:
        return 1;
    }
}

// sub_1401d8a50  name: TESForm::GetDescription  // src: GUESS (confidence: high) (switches on form type byte at +0x1A, returns embedded TESDescription offset per type)
// Returns the embedded TESDescription pointer for a TESForm by form type.
void* TESForm::GetDescription() {
    SKD_FN(1401d8a50);
    TESBoundObject* self = (TESBoundObject*)this;
    char* description = nullptr;  // src: GUESS (medium)
    if (!self)
        return description;  // src: GUESS (low)

    switch (static_cast<uint8_t>(self->formType)) {
    case 0x0E:
        description = (char*)((Struct_1401d8a50_self*)self)->unk70;
        break;
    case 0x12:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x1E:
    case 0x2E:
        description = (char*)((Struct_1401d8a50_self*)self)->unk40;
        break;
    case 0x18:
    case 0x19:
    case 0x27:
    case 0x28:
        description = (char*)((Struct_1401d8a50_self*)self)->unk90;
        break;
    case 0x1A:
        description = (char*)((Struct_1401d8a50_self*)self)->unk1D8;
        break;
    case 0x1B:
    case 0x2A:
        description = (char*)((Struct_1401d8a50_self*)self)->unkF8;
        break;
    case 0x20:
    case 0x21:
    case 0x2D:
    case 0x34:
        description = (char*)((Struct_1401d8a50_self*)self)->unkE8;
        break;
    case 0x29:
        description = (char*)((Struct_1401d8a50_self*)self)->unk140;
        break;
    case 0x2B:
        description = (char*)((Struct_1401d8a50_self*)self)->unk110;
        break;
    case 0x68:
        description = (char*)((Struct_1401d8a50_self*)self)->unk30;
        break;
    default:
        break;
    }

    return description;  // src: GUESS (low)
}
