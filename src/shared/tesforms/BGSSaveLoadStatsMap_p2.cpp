// BGSSaveLoadStatsMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadStatsMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSaveLoadStatsMap.cpp.
#include "types/TESDataHandler.h"
#include "crt_bounded_copy.h"
#include "scatter_table_erase.h"
#include "types/BGSSaveLoadGame.h"
#include "types/BGSSaveLoadStatsMap.h"
#include "types/MemoryManager.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/_nested.h"
#include "types/TESRace.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "types/Actor.h"
#include "types/_enums.h"
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "types/Struct_1406397e0.h"
#include "types/FormSaveRecord.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
struct ScrapHeap;
struct TESDataHandler;
struct TESObjectREFR;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned char DAT_1420b56a0[];
extern "C" unsigned int DAT_1420788c8;
extern "C" TESForm* DAT_1421a3678;
extern "C" const unsigned int DAT_1420b55c0[];
extern "C" const char* const DAT_1420b52e0[];
extern "C" const char* const DAT_1420b5330[];
extern "C" const char* const DAT_1420b53a8[];
extern "C" __declspec(thread) unsigned char bsa2_tlsFlag5d8;
extern "C" void* BGSSaveFormBuffer_ctor(void* self);  // 140639590
extern "C" void BGSSaveGameBuffer_dtor(void* self);  // 140639920
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSCRC32_CRC_4Bytes(unsigned int* hash, unsigned int key);  // 140ce2570
extern "C" TESFile* TESDataHandler_GetCompiledFile(TESDataHandler* self, unsigned int index);  // 1401c35d0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int formID);  // 1401e5860
extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* self, unsigned int formID);  // 1401c3680
extern "C" int BGSSaveLoadInitialData_GetInitialDataType(unsigned int formID, unsigned int changeType, unsigned int changeFlags);  // 1406205b0
extern "C" bool BGSSaveLoadGlobalData_SaveGlobalData_1b9a0(unsigned int globalDataType, void* buffer);  // 14061b9a0
// BGSSaveLoadGlobalData::SaveGlobalData
namespace {
const unsigned int kDuplicateBuffer = 0x4000;
const unsigned int kLoadingFromFile = 2;  // src: GUESS (confidence: medium) (BGSSaveLoadGame::globalFlags)
const unsigned int kFirstGlobalData = 0;
const unsigned int kGlobalDataCount = 9;
const unsigned int kFirstLateGlobalData = 1000;
const unsigned int kLateGlobalDataCount = 6;

// BGSSaveLoadStatsMap; src: SHAPE
struct Struct_140633c40_stats {
    unsigned char unk00[0x38];
    unsigned int flags;  // 38  // src: GUESS (confidence: medium) (1: the changed forms as they are, 2: measured from the file)
};
static_assert(sizeof(Struct_140633c40_stats) == 0x3C, "Struct_140633c40_stats layout");

struct ChangeForm {  // src: GUESS (confidence: medium) (what the map of changed forms keeps per form)
    unsigned int changeFlags;  // 00
    unsigned int _pad_04;
    const unsigned char* data;  // 08  the first byte has the form type
};

typedef scatter::Entry<unsigned int, ChangeForm> Entry;  // key at 0, value at 8, next at 18
static_assert(sizeof(Entry) == 0x20, "Entry layout");

// BGSSaveFormBuffer; src: SHAPE
struct SaveBuffer {
    unsigned char unk00[0x14];
    unsigned int position;  // 14
    unsigned char unk18[0x18];

    __forceinline SaveBuffer() { BGSSaveFormBuffer_ctor(this); }
    __forceinline ~SaveBuffer() { BGSSaveGameBuffer_dtor(this); }
};
static_assert(sizeof(SaveBuffer) == 0x30, "SaveBuffer layout");

// BGSSaveLoadInitialData::ReferenceInitialData; src: SHAPE
struct Struct_140633c40_initialData {
    unsigned char unk00[0x14];
    unsigned int unk14[6] = {};
    unsigned int unk2C;
};
static_assert(sizeof(Struct_140633c40_initialData) == 0x30, "Struct_140633c40_initialData layout");

extern "C" void BGSSaveLoadGameUtil_BuildStatsFunctor_call(clib::BSTScatterTableBody* changes, void* context);  // 140636260: measures each changed form
extern "C" bool BSTScatterTable_InsertOrAssign_36460(clib::BSTScatterTableBody* self, const unsigned int* key, const ChangeForm* value);  // 140636460: BSTScatterTable::insert
extern "C" void BSScrapArray_ClearAndFree(clib::BSTScatterTableBody* self);  // 140636910: frees the entries
extern "C" void BGSSaveLoadStatsMap_AddMiscSaveStat(Struct_140633c40_stats* self, const char* name, unsigned int bytes, unsigned int unk3);  // 140635bb0: adds a line, sorted by size
extern "C" void BGSSaveLoadStatsMap_AddUnloadedForm(Struct_140633c40_stats* self, TESForm* form, const ChangeForm* change);  // 1406339a0: measures one form
extern "C" void BGSSaveLoadInitialData_LoadInitialDataStruct_208f0(const unsigned char* const* data, int kind, Struct_140633c40_initialData* result);  // 1406208f0: reads the start of a change form
extern "C" TESObjectREFR* BGSSaveLoadInitialData_CreateReference(unsigned int formID, Struct_140633c40_initialData* data, TESObjectREFR* reference);  // 1406218e0: BGSSaveLoadInitialData::CreateReference

// BSTHashMap<FormID, ChangeForm> on the scrap heap
struct ScrapMap : clib::BSTScatterTableBody {
    __forceinline ScrapMap() {
        capacity = 0;
        free = 0;
        good = 0;
        sentinel = g_BGSSaveLoadStatsMap_BuildStatsMap_data;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        allocPad = (unsigned long long)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        entries = nullptr;
    }
    __forceinline ~ScrapMap() { BSScrapArray_ClearAndFree(this); }

    __forceinline Entry* Begin() const { return Next((Entry*)entries); }
    __forceinline Entry* End() const { return entries ? (Entry*)entries + capacity : nullptr; }
    __forceinline Entry* Next(Entry* entry) const {
        for (Entry* last = End(); entry < last; ++entry)
            if (entry->next)
                return entry;
        return entry;
    }
};

__forceinline const clib::BSTScatterTable& Changes() { return *(const clib::BSTScatterTable*)pSaveLoadGame->changesMap; }

// Only changes with data are copied.
__forceinline void CopyChanges(ScrapMap& copy) {
    const clib::BSTScatterTable& changes = Changes();
    Entry* entry = (Entry*)changes.entries;
    if (!entry)
        return;
    Entry* last = entry + changes.capacity;
    while (entry < last && !entry->next)
        ++entry;
    while (entry != last) {
        const unsigned int key = entry->key;
        if (entry->value.data)
            BSTScatterTable_InsertOrAssign_36460(&copy, &key, &entry->value);
        do
            ++entry;
        while (entry < last && !entry->next);
    }
}

__forceinline Entry* Find(const ScrapMap& map, unsigned int formID) {
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, formID);
    return scatter::Find<Entry>(&map, hash, [formID](const Entry& entry) { return entry.key == formID; }).entry;
}

__forceinline void Erase(ScrapMap& map, unsigned int formID) {
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, formID);
    scatter::Erase<Entry>(&map, hash, [formID](const Entry& entry) { return entry.key == formID; }, [](Entry&) {});
}

// The form is loaded again from the file, as when the game starts.
__forceinline void MeasureFromFile(Struct_140633c40_stats* self, TESFile* file, unsigned int formID, const ChangeForm& changed) {
    alignas(16) ChangeForm change = changed;  // src: GUESS (high)
    g_pTESDataHandler->ConstructObject(file, true, nullptr, true);
    TESForm* form = TESForm_GetFormByNumericID(formID);
    pSaveLoadGame->globalFlags |= kLoadingFromFile;
    form->InitItemImpl();
    pSaveLoadGame->globalFlags &= ~kLoadingFromFile;
    BGSSaveLoadStatsMap_AddUnloadedForm(self, form, &change);
}

// Forms of the master file are measured as the file has them.
__forceinline void MeasureFormsOfMaster(Struct_140633c40_stats* self, ScrapMap& copy) {
    bsa2_tlsFlag5d8 = true;
    TESFile* file = TESDataHandler_GetCompiledFile(g_pTESDataHandler, 0)->GetThreadSafeFile(kDuplicateBuffer);  // src: GUESS (high)
    file->TESRewind(true);
    pLastLoadedWorld = nullptr;
    while (file->SeekNextForm(true, false)) {
        const unsigned int formID = file->currentform.formID;  // src: GUESS (high)
        if (Entry* entry = Find(copy, formID)) {
            MeasureFromFile(self, file, formID, entry->value);
            Erase(copy, formID);
        } else if (file->currentform.form == g_TESDataHandler_RunCellEditorIDLookUp_int) {
            pLastLoadedWorld = TESForm_GetFormByNumericID(file->currentform.formID);
        }
    }
    bsa2_tlsFlag5d8 = false;
}

// An entry is read as a copy; a missing one reads as nothing.
__forceinline unsigned int FormIDOf(const Entry* entry) { return entry ? entry->key : 0; }
__forceinline ChangeForm ChangeOf(const Entry* entry) { return entry ? entry->value : ChangeForm{0, 0, nullptr}; }

// What is left are references that the game made: they are made again from the start of their data.
__forceinline void MeasureCreatedReferences(Struct_140633c40_stats* self, const ScrapMap& copy) {
    for (Entry* entry = copy.Begin(); entry != copy.End(); entry = copy.Next(entry + 1)) {
        const unsigned int formID = FormIDOf(entry);  // src: GUESS (high)
        alignas(16) ChangeForm change = ChangeOf(entry);  // src: GUESS (high)
        if (!TESDataHandler_IsFormIDCreated(g_pTESDataHandler, formID))
            continue;
        const int kind = BGSSaveLoadInitialData_GetInitialDataType(formID, cSaveGameFormTypes[*change.data & 0x3F], change.changeFlags);
        Struct_140633c40_initialData data;  // src: GUESS (high)
        BGSSaveLoadInitialData_LoadInitialDataStruct_208f0(&change.data, kind, &data);
        if (TESObjectREFR* reference = BGSSaveLoadInitialData_CreateReference(formID, &data, nullptr))
            BGSSaveLoadStatsMap_AddUnloadedForm(self, (TESForm*)reference, &change);
    }
}

__forceinline const char* GlobalDataName(unsigned int type) {
    if (type >= 1000)
        return g_pszTempEffects[type - 1000];
    if (type >= 100)
        return g_pszProcessLists[type - 100];
    return BGSSaveLoadGlobalData_pGlobalDataInitialNames[type];
}

__forceinline void MeasureGlobalData(Struct_140633c40_stats* self, SaveBuffer& buffer, unsigned int first, unsigned int count) {
    for (unsigned int type = first; type < first + count; ++type) {
        buffer.position = 0;
        if (BGSSaveLoadGlobalData_SaveGlobalData_1b9a0(type, &buffer))
            BGSSaveLoadStatsMap_AddMiscSaveStat(self, GlobalDataName(type), buffer.position, 0);
    }
}
}
namespace {
// Struct_1406339a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406339a0_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406339a0_obj) == 0x10, "Struct_1406339a0_obj layout");
}
namespace {
// Struct_1406339a0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406339a0_ptr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1406339a0_ptr) == 0xC, "Struct_1406339a0_ptr layout");
}
// Opaque_1406339a0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406339a0_a1;
struct BGSSaveLoadManager;
struct Container;
struct BGSSaveGameBuffer;
struct BGSSaveLoadGame;
extern "C" void ExtraDataList_SetPersistentCell(char* self, TESObjectCELL* x);  // 140161ed0
extern "C" TESRace* TESDataHandler_GetFormOfTypeAtIndex(Container* container, uint8_t slotIndex, uint32_t entryIndex);  // 1401ba840
extern "C" unsigned TESForm_SetPersistentFlag(TESForm* form, bool set);  // 1401e6450
extern "C" unsigned long long TESWorldSpace_GetPersistentCell(char* a);  // 140310820
extern "C" void BGSSaveLoadGame_InitForms(BGSSaveLoadGame* self, bool flag);  // 140615af0
extern "C" unsigned char BGSSaveLoadGame_LoadForm_160b0(BGSSaveLoadGame* formRef, TESObjectREFR* target);  // 1406160b0
extern "C" void BGSSaveLoadInitialData_SaveInitialData(void* buf, void* form, unsigned int a3);  // 140620bf0
extern "C" unsigned int BGSSaveLoadManager_GetMinorVersion(void* self);  // 140623460
extern "C" void BGSSaveLoadStatsMap_AddForm(void* a1, unsigned int formId, TESForm* form, unsigned int formType, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8, unsigned int a9, unsigned char a10, bool a11);  // 140633630
extern "C" unsigned int BGSSaveLoadStatsMap_GetCompressedSize(void* a1, char* a2);  // 140635910
extern "C" void BGSSaveFormBuffer_SetHeader(char* self, void* unused, unsigned a, unsigned b, unsigned char c);  // 1406397e0
extern "C" unsigned int BGSSaveFormBuffer_GetOverhead(char* a1);  // 140639890
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" uint32_t DAT_1421a426c;
extern "C" uint32_t DAT_1421a4270;
extern "C" volatile unsigned long DAT_1421a4278;
extern "C" char DAT_1421a4280[];
extern "C" BGSSaveLoadManager* DAT_143223e60;
namespace {

struct SaveFormBuffer {
    char pad00[0x14];
    uint32_t unk14;
    char pad18[0x08];
    uint8_t unk20;
    char pad21[0x07];
    void* form28;

    __forceinline SaveFormBuffer() {
        ((void* (*)(char* self))BGSSaveFormBuffer_ctor)((char*)this);
    }
    __forceinline ~SaveFormBuffer() {
        ((void (*)(BGSSaveGameBuffer* self))BGSSaveGameBuffer_dtor)((BGSSaveGameBuffer*)this);
    }
};

struct SpinLockGuard {
    volatile unsigned long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~SpinLockGuard() {
        BSReadWriteLock_UnlockForWrite((char*)lock);
    }
};

struct HandleEntry {
    uint32_t bits;
    uint32_t pad;
    char* ptr;
};

}
namespace {
// Struct_140634210_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140634210_unk20 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_140634210_unk20) == 0x48, "Struct_140634210_unk20 layout");
}
namespace {
// Struct_140634210_curEntry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140634210_curEntry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140634210_curEntry_2) == 0x10, "Struct_140634210_curEntry_2 layout");
}
namespace {
// Struct_140634210_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140634210_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140634210_data_el) == 0xC, "Struct_140634210_data_el layout");
}
namespace {
// Struct_140634210_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140634210_data_el_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140634210_data_el_2) == 0x18, "Struct_140634210_data_el_2 layout");
}
namespace {
// Struct_140634210_f3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140634210_f3 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x5];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140634210_f3) == 0x28, "Struct_140634210_f3 layout");
}
namespace {
// Struct_140634210_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140634210_unk00 {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140634210_unk00) == 0x198, "Struct_140634210_unk00 layout");
}
namespace {
// Struct_140634210_curEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140634210_curEntry {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140634210_curEntry) == 0x28, "Struct_140634210_curEntry layout");
}
namespace {
struct Struct_140634210_slotPtr;
}
// Opaque_140634210_subObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140634210_subObj;
namespace {
// Struct_140634210_inner_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140634210_inner::unk00; class not known)
struct Struct_140634210_inner_unk00 {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140634210_inner_unk00) == 0x198, "Struct_140634210_inner_unk00 layout");
}
namespace {
// Struct_140634210_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140634210_inner {
    Struct_140634210_inner_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140634210_inner) == 0x8, "Struct_140634210_inner layout");
}
namespace {
// Struct_140634210_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140634210_slotPtr {
    void* unk00;                        // 00
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    Struct_140634210_slotPtr* unk20;    // 20
};
static_assert(sizeof(Struct_140634210_slotPtr) == 0x28, "Struct_140634210_slotPtr layout");
}
namespace {
// Struct_140634210_curGroup: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140634210_curGroup {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140634210_curGroup) == 0x18, "Struct_140634210_curGroup layout");
}
namespace {
// Struct_140634210_curItemNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140634210_curItemNode {
    void* unk00;                          // 00
    Struct_140634210_curItemNode* unk08;  // 08
};
static_assert(sizeof(Struct_140634210_curItemNode) == 0x10, "Struct_140634210_curItemNode layout");
}
namespace {
// Struct_140634210_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140634210_elem {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140634210_elem) == 0x10, "Struct_140634210_elem layout");
}
namespace {
// Struct_140634210_miscItem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140634210_miscItem {
    unsigned char _pad_0[0x104];
    int unk104;                         // 104
    int unk108;                         // 108
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_140634210_miscItem) == 0x110, "Struct_140634210_miscItem layout");
}
namespace {
// Struct_140634210_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140634210_item {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    int unk14;                          // 14
    Struct_140634210_f3* unk18;         // 18
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140634210_item) == 0x28, "Struct_140634210_item layout");
}
struct IAllocatorFunctor;
struct ScrapArray;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460
extern "C" void TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" TESForm* TESObjectREFR_GetOriginalObjectReference(char* self);  // 1402f0b40
extern "C" const char* BGSChangeFlags_GetFlagName(unsigned int flag, unsigned int type, unsigned char a3);  // 140612130
extern "C" void BSTArray_ChangeFlagStats_QuickSort(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 140635ff0
extern "C" void BSScrapArray_BaseObjectStats_QuickSort(void* arr, void* cmp, unsigned int lo, unsigned int hi);  // 140636120
extern "C" char BSTScatterTable_Insert_36610(char* a1, unsigned long long* a2, char* a3, void* a4);  // 140636610
extern "C" void Clear_369a0(char* self);  // 1406369a0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned n);  // 140ce0f40
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" void* vtbl_1417efb40;
extern "C" char DAT_1420b56a4[];
extern "C" const char* DAT_142078218[];
namespace {

struct BGSSaveFormBuffer {
    char pad00[0x14];
    int size14;
    char pad18[0x10];
    void* form28;
    char pad30[0x08];
    BGSSaveFormBuffer() { ((void* (*)(char* self))BGSSaveFormBuffer_ctor)((char*)this); }
    ~BGSSaveFormBuffer() { ((void (*)(BGSSaveGameBuffer* self))BGSSaveGameBuffer_dtor)((BGSSaveGameBuffer*)this); }
};
// the file's own view: ::BGSSaveFormBuffer (TESForm.h) would make the name ambiguous outside this namespace
using LocalSaveFormBuffer = BGSSaveFormBuffer;

struct HeapArray {
    void* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;
};

struct ScrapArrayLocal {
    void* scrap;
    Struct_140634210_data_el_2* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;
};

struct ScatterTable {
    unsigned int pad00;
    unsigned int cap;
    unsigned int free;
    unsigned int good;
    void* sentinel;
    void* pad18;
    char* entries;
};

struct BaseEntry {
    void* key;
    unsigned int count;
    unsigned int size;
    unsigned int flags;
    unsigned int pad14;
};

static __forceinline void WriteStream(void* stream, const char* buf, unsigned int len, int* outFlag) {
    *outFlag = 1;
    typedef int(__fastcall * WriteFn)(void*, const char*, unsigned int, int*, int);
    WriteFn fn = *(WriteFn*)((char*)stream + 0x18);
    *(int*)((char*)stream + 8) += fn(stream, buf, len, outFlag, 1);
}

static __forceinline void WriteStreamStr(void* stream, const char* buf, int* outFlag) {
    if (stream) {
        size_t len = strlen(buf);
        WriteStream(stream, buf, len, outFlag);
    }
}

}
struct TESForm;
// Opaque_140635870_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140635870_unused;
typedef unsigned long long u64;
extern "C" char DAT_1420b5690;
extern "C" int deflate(void* z, int flush);  // 140a985b0
extern "C" int deflateEnd(void* self);  // 140a99250
extern "C" int deflateInit(void* strm, int level, const char* version, int size);  // 140a996f0
extern "C" void SaveLoadInflateArenaAlloc();  // 140636c40
extern "C" void EmptyFunction_36c80();  // 140636c80
// 140636c80
namespace {
struct ZStr {
    char* next_in;                      // +0x00
    unsigned avail_in;                  // +0x08
    unsigned pad0;                      // +0x0c
    char* next_out;                     // +0x10
    unsigned avail_out;                 // +0x18
    unsigned pad1;                      // +0x1c
    u64 total;                          // +0x20
    u64 zero28;                         // +0x28
    void* zalloc;                       // +0x30
    void* zfree;                        // +0x38
    void* opaque;                       // +0x40
    char rest[0x10];                    // +0x48
};
}
namespace {
struct Struct_140635b60_target;
}
namespace {
// Struct_140635b60_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSSaveLoadStatsMap by the code it comes from or goes to, field names from there)
struct Struct_140635b60_self {
    unsigned char _pad_0[0x30];
    Struct_140635b60_target* file;  // 30
};
static_assert(sizeof(Struct_140635b60_self) == 0x38, "Struct_140635b60_self layout");
}
namespace {
// Struct_140635b60_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140635b60_target {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140635b60_target) == 0x20, "Struct_140635b60_target layout");
}
struct MemoryManager;
namespace {
// Struct_140635bb0_owner: a record only this function uses, as far as it is known; src: SHAPE (used as BGSSaveLoadStatsMap by the code it comes from or goes to, field names from there)
struct Struct_140635bb0_owner {
    unsigned char _pad_0[0x20];
    unsigned char miscSaveStats[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140635bb0_owner) == 0x28, "Struct_140635bb0_owner layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {
struct Entry_140635bb0 {
    char name[0x104];
    unsigned int a;
    unsigned int b;
};

struct ListNode {
    Entry_140635bb0* item;
    ListNode* next;

    static void* operator new(size_t n) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListNode(Entry_140635bb0* e) : item(e), next(nullptr) {}
};
}

// sub_140633c40  name: BGSSaveLoadStatsMap::BuildStatsMap  // src: FO4_PDB (BGSSaveLoadStatsMap::BuildStatsMap; checked: the caller is OutputSaveLoadStats)
// sub_140633c40: measures how many bytes each changed form and each block of global data takes in a save, for the debug list of save sizes.
// Forms from the master file are loaded again from it first, so that the measure starts from the form as the file has it.
void BGSSaveLoadStatsMap::BuildStatsMap() {
    SKD_FN(140633c40);
    Struct_140633c40_stats* self /* src: GUESS (high) */ = (Struct_140633c40_stats*)this;
    SaveBuffer buffer;  // src: GUESS (high)
    if (self->flags & 1) {
        struct {
            Struct_140633c40_stats* stats;
            SaveBuffer* buffer;
        } context = {self, &buffer};  // src: GUESS (high)
        BGSSaveLoadGameUtil_BuildStatsFunctor_call((clib::BSTScatterTableBody*)&Changes().pad08, &context);
    }
    if (self->flags & 2) {
        ScrapMap copy;  // src: GUESS (high)
        CopyChanges(copy);
        MeasureFormsOfMaster(self, copy);
        MeasureCreatedReferences(self, copy);
    }
    MeasureGlobalData(self, buffer, kFirstGlobalData, kGlobalDataCount);
    MeasureGlobalData(self, buffer, kFirstLateGlobalData, kLateGlobalDataCount);
}

// sub_1406339a0  name: BGSSaveLoadStatsMap::AddUnloadedForm  // src: FO4_PDB (order: between 140633600 and 140634210; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 424, here 651)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406339a0: serialises a form into a BGSSaveFormBuffer, logs the save entry, and releases its temporary ref handle if temporary.
void BGSSaveLoadStatsMap::AddUnloadedForm(TESForm* form, unsigned int* saveFlags /* src: GUESS (medium) */) {
    SKD_FN(1406339a0);
    TESObjectREFR* refr = (*(const TESForm_vtbl**)(form))->AsReference2(form);
    if (refr) {
        TESForm_SetPersistentFlag(refr, true);
        TESRace* nthForm = TESDataHandler_GetFormOfTypeAtIndex((*(Container**)&g_pTESDataHandler), 0x47, 0);
        TESObjectCELL* cell = (TESObjectCELL*)TESWorldSpace_GetPersistentCell((char*)nthForm);
        ExtraDataList_SetPersistentCell((char*)&refr->extraList, cell);
    }

    BGSSaveLoadGame_LoadForm_160b0((BGSSaveLoadGame*)pSaveLoadGame, (TESObjectREFR*)form);
    BGSSaveLoadGame_InitForms(pSaveLoadGame, false);

    SaveFormBuffer buf;
    unsigned int saveKind = *saveFlags;
    buf.unk14 = 0;
    unsigned int formType = form->formType;
    unsigned int formID = form->formID;
    unsigned char minorVersion = BGSSaveLoadManager_GetMinorVersion(pSaveLoadManager);
    BGSSaveFormBuffer_SetHeader((char*)&buf, (void*)(uintptr_t)formID, saveKind, formType, minorVersion);
    buf.form28 = form;
    BGSSaveLoadInitialData_SaveInitialData(&buf, form, saveKind);
    (*(const TESForm_vtbl**)(form))->SaveGame(form, &buf);
    unsigned int compressedSize = BGSSaveLoadStatsMap_GetCompressedSize(((Opaque_1406339a0_a1*)this), (char*)&buf);
    unsigned char unk20 = buf.unk20;
    unsigned int unk14 = buf.unk14;
    unsigned int reloadedFormType = form->formType;
    unsigned int reloadedFormID = form->formID;
    unsigned int overhead = BGSSaveFormBuffer_GetOverhead((char*)&buf);
    BGSSaveLoadStatsMap_AddForm(((Opaque_1406339a0_a1*)this), reloadedFormID, form, reloadedFormType, *saveFlags, unk14, compressedSize, overhead, 0, unk20, true);

    if (refr) {
        _InterlockedIncrement((volatile long*)&refr->_refCount);
        unsigned int handleTmp;
        unsigned int* pHandle = refr->GetHandle(&handleTmp);
        if (*pHandle) {
            SpinLockGuard guard(&BSPointerHandleManager_5_HandleManagerLock);
            uint32_t h = *pHandle;
            uint32_t idx = h & 0xFFFFFu;
            uint32_t tag = h & 0x3F00000u;
            HandleEntry* base = (HandleEntry*)BSPointerHandleManager_5_HandleEntries;
            HandleEntry* entry = &base[idx];
            uint32_t ecx = entry->bits;
            if (_bittest((const long*)&ecx, 26) && (ecx & 0x3F00000u) == tag) {
                _bittestandreset((long*)&ecx, 26);
                entry->bits = ecx;
                ((Struct_1406339a0_ptr*)entry->ptr)->unk08 &= 0x3FFu;
                Struct_1406339a0_obj* obj = (Struct_1406339a0_obj*)entry->ptr;
                if (obj) {
                    entry->ptr = nullptr;
                    if (((_InterlockedExchangeAdd((volatile long*)&obj->unk08, -1) - 1) & 0x3FF) == 0) {
                        (*(void(__fastcall**)(char*))(*(uintptr_t*)obj + 8))((char*)obj);
                    }
                }
                uint32_t maskedIdx;
                if (g_BSPointerHandleManager_GetHandle_int_2 == 0xFFFFFFFFu) {
                    g_BSPointerHandleManager_GetHandle_int = idx;
                    maskedIdx = idx & 0xFFFFFu;
                } else {
                    HandleEntry* prev = &base[g_BSPointerHandleManager_GetHandle_int_2];
                    maskedIdx = idx & 0xFFFFFu;
                    prev->bits = (prev->bits & 0xFFF00000u) | maskedIdx;
                }
                entry->bits = (entry->bits & 0xFFF00000u) | maskedIdx;
                g_BSPointerHandleManager_GetHandle_int_2 = idx;
            }
        }
    }
}

// sub_140634210  name: BGSSaveLoadStatsMap::OutputStats  // src: LE_MAP (?OutputStats@BGSSaveLoadStatsMap@@IAEXXZ, matched by unique string "Mid High")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140634210: dumps savegame form, change-flag, base-object, misc, and history statistics
void BGSSaveLoadStatsMap::OutputStats() {
    SKD_FN(140634210);
    LocalSaveFormBuffer saveBuf;

    int totalCount = 0;
    int totalData1 = 0;
    int totalData2 = 0;
    int totalOverhead = 0;
    int totalDebug = 0;
    unsigned int minMiscSize = 0xFFFFFFFF;
    unsigned int minFormSize = 0xFFFFFFFF;
    unsigned int maxFormSize = 0;

    char Buffer[1008];
    char Destination[1008];
    char unloadedBuf[272];
    char changesBuf[1008];
    char flagEntryBuf[1008];
    char flagFmtBuf[1008];

    int outFlag1 = 0;
    void* historyMgr = nullptr;
    int outFlag2 = 0;

    crt_sprintf_s_18990(
        Buffer,
        0x3E8u,
        "  %-8s %-11s %-8s %3s %-40s  %s\r\n\r\n",
        "Form ID",
        "Size",
        "Flags",
        "Ver",
        "Name",
        "Changes");

    WriteStreamStr(this->file, Buffer, &outFlag1);

    unsigned int bucketIdx = 0;
    unsigned int bucketCap = this->bucketCount;
    char** buckets = (char**)this->buckets;
    Struct_140634210_curGroup* curGroup = nullptr;

    if (bucketCap) {
        while (bucketIdx < bucketCap) {
            curGroup = (Struct_140634210_curGroup*)buckets[bucketIdx];
            if (curGroup)
                break;
            ++bucketIdx;
        }
    }

    if (curGroup) {
        unsigned int zeroHigh = 0;
        while (curGroup) {
            int grpCount = 0;
            int grpData1 = 0;
            int grpData2 = 0;
            int grpOverhead = 0;
            int grpDebug = 0;
            unsigned int grpMin = 0xFFFFFFFF;
            unsigned int grpMax = 0;

            unsigned int grpType = curGroup->unk08;
            Struct_140634210_curItemNode* curItemNode = (Struct_140634210_curItemNode*)curGroup->unk10;
            char* nextGroup = (char*)curGroup->unk00;

            if (!nextGroup) {
                typedef unsigned int(__fastcall * HashFn)(char*, unsigned int);
                unsigned int h = (*(HashFn*)((char*)(*(void**)this) + 8))((char*)this, grpType) + 1;
                unsigned int cap = this->bucketCount;
                if (h < cap) {
                    char** b = (char**)this->buckets;
                    while (h < cap) {
                        nextGroup = b[h];
                        if (nextGroup)
                            break;
                        ++h;
                    }
                }
            }

            size_t typeNameIdx = 3ULL * grpType;
            crt_sprintf_s_18990(Buffer, 0x3E8u, "%ss:\r\n\r\n", g_pszNONE[typeNameIdx]);
            WriteStreamStr(this->file, Buffer, &outFlag2);

            HeapArray flagStats;
            BSTArrayHeapAllocator_ctor((char*)&flagStats.data);
            BSTArrayBase_ctor((char*)&flagStats.size);
            {
                AllocFunctor fn = {&vtbl_1417e16e8, &flagStats.data};
                BSTArrayBase_InitialReserve(&flagStats.size, (void***)&fn, 0x21, 0xC);
                fn.vtbl = &vtbl_1417e1408;
            }

            unsigned int bitIdx = 0;
            unsigned int bitMask = 1;
            do {
                unsigned int flagVal = bitIdx ? _rotr(bitMask, 1) : 0;
                u64 packedInit = (uint64_t)flagVal | ((uint64_t)zeroHigh << 32);
                AllocFunctor fn = {&vtbl_1417e16e8, &flagStats.data};
                unsigned int slot = BSTArrayBase_AddUninitialized(&flagStats.size, (IAllocatorFunctor*)&fn, flagStats.cap, 0xC);
                fn.vtbl = &vtbl_1417e1408;
                Struct_140634210_elem* elem = (Struct_140634210_elem*)((Struct_140634210_data_el*)flagStats.data)[slot].unk00;
                elem->unk00 = packedInit;
                elem->unk08 = 0;
                ++bitIdx;
                bitMask = _rotl(bitMask, 1);
            } while (bitIdx < 0x21);

            ScatterTable baseTable;
            baseTable.pad00 = 0;
            baseTable.cap = 0;
            baseTable.free = 0;
            baseTable.good = 0;
            baseTable.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_12;
            baseTable.pad18 = nullptr;
            baseTable.entries = nullptr;

            while (curItemNode) {
                Struct_140634210_item* item = (Struct_140634210_item*)curItemNode->unk00;
                if (item) {
                    crt_memset(changesBuf, 0, 0x3E8u);
                    int baseSize = 0;
                    TESForm* form = (TESForm*)item->unk18;
                    if (form) {
                        saveBuf.size14 = 0;
                        unsigned int fType = form->formType;
                        unsigned int fId = form->formID;
                        unsigned char unkFlag = BGSSaveLoadManager_GetMinorVersion(pSaveLoadManager);
                        ((void (*)(char* self, unsigned int a, unsigned int b, unsigned int c, unsigned char d))BGSSaveFormBuffer_SetHeader)((char*)&saveBuf, fId, 0, fType, unkFlag);
                        saveBuf.form28 = form;
                        BGSSaveLoadInitialData_SaveInitialData(&saveBuf, form, 0);
                        typedef void(__fastcall * VFn70)(char*, void*);
                        ((VFn70)(*(const TESForm_vtbl**)((char*)form))->SaveGame)((char*)form, &saveBuf);  // class: GUESS (confidence: medium) (read, not recorded)
                        baseSize = saveBuf.size14;

                        char* formAgain = (char*)item->unk18;
                        typedef char*(__fastcall * VFn160)(char*);
                        TESForm* extraData = (TESForm*)((*(VFn160*)(*(char**)formAgain + 0x160))(formAgain));

                        if (baseSize) {
                            strcpy_s(Destination, 0x3E8u, "Base");
                            if (extraData) {
                                Actor* refObj = (Actor*)((extraData->formType == FormType::kActorCharacter) ? ((char*)extraData) : nullptr);
                                if (refObj) {
                                    int lvl = refObj->GetProcessLevel();
                                    const char* lvlStr = nullptr;
                                    switch (lvl) {
                                    case -1: lvlStr = "None"; break;
                                    case 0: lvlStr = "High"; break;
                                    case 1: lvlStr = "Mid High"; break;
                                    case 2: lvlStr = "Mid Low"; break;
                                    case 3: lvlStr = "Low"; break;
                                    }
                                    if (lvlStr)
                                        strcpy_s(Destination, 0x3E8u, lvlStr);
                                }
                            }
                            unsigned int* stat0 = (unsigned int*)flagStats.data;
                            ++stat0[1];
                            stat0[2] += baseSize;
                            crt_sprintf_s_18990(flagEntryBuf, 0x3E8u, "%s(%i)", Destination, baseSize);
                            crt_sprintf_s_18990(flagFmtBuf, 0x3E8u, "%-25s", flagEntryBuf);
                            strcat_s(changesBuf, 0x3E8u, flagFmtBuf);
                        }

                        if (extraData) {
                            TESForm* baseForm = TESObjectREFR_GetOriginalObjectReference((char*)extraData);
                            BaseEntry entry;
                            entry.key = baseForm;
                            entry.count = 0;
                            entry.size = 0;
                            entry.flags = 0;
                            entry.pad14 = 0;

                            unsigned int hashOut = 0;
                            BSCRC32_CRC_8Bytes(&hashOut, (unsigned long long)baseForm);
                            if (baseTable.entries) {
                                Struct_140634210_slotPtr* slotPtr = (Struct_140634210_slotPtr*)(baseTable.entries + 0x28ULL * (hashOut & (baseTable.cap - 1)));
                                if (slotPtr->unk20) {
                                    while (slotPtr->unk00 != (void*)baseForm) {
                                        slotPtr = slotPtr->unk20;
                                        if ((void*)slotPtr == baseTable.sentinel)
                                            goto insert_base;
                                    }
                                    memcpy(&entry, &slotPtr->unk08, 0x18);
                                }
                            }
                        insert_base:
                            entry.count += 1;
                            entry.size += (unsigned int)item->unk08;
                            entry.flags |= item->unk04;
                            BSTScatterTable_Insert_36610((char*)&baseTable, (unsigned long long*)&entry, (char*)&entry, &outFlag2);
                        }
                    }

                    unsigned int fBitIdx = 0;
                    unsigned int fMask = 1;
                    do {
                        if (item->unk04 & fMask) {
                            const char* fName = BGSChangeFlags_GetFlagName(fMask, grpType, 1);
                            strcpy_s(Destination, 0x3E8u, fName);
                            TESForm* fObj = (TESForm*)item->unk18;
                            if (fObj) {
                                saveBuf.size14 = 0;
                                unsigned int fType = fObj->formType;
                                unsigned int fId = fObj->formID;
                                unsigned char unkFlag = BGSSaveLoadManager_GetMinorVersion(pSaveLoadManager);
                                ((void (*)(char* self, unsigned int a, unsigned int b, unsigned int c, unsigned char d))BGSSaveFormBuffer_SetHeader)((char*)&saveBuf, fId, fMask, fType, unkFlag);
                                saveBuf.form28 = fObj;
                                BGSSaveLoadInitialData_SaveInitialData(&saveBuf, fObj, fMask);
                                typedef void(__fastcall * VFn70)(char*, void*);
                                ((VFn70)(*(const TESForm_vtbl**)((char*)fObj))->SaveGame)((char*)fObj, &saveBuf);  // class: GUESS (confidence: medium) (read, not recorded)
                                int diff = saveBuf.size14 - baseSize;
                                crt_sprintf_s_18990(flagEntryBuf, 0x3E8u, "%s(%i)", Destination, diff);
                                unsigned int* statSlot = (unsigned int*)((Struct_140634210_data_el*)flagStats.data)[fBitIdx + 1].unk00;
                                ++statSlot[1];
                                statSlot[2] += saveBuf.size14 - baseSize;
                            } else {
                                crt_sprintf_s_18990(flagEntryBuf, 0x3E8u, "%s", Destination);
                            }
                            crt_sprintf_s_18990(flagFmtBuf, 0x3E8u, "%-25s", flagEntryBuf);
                            strcat_s(changesBuf, 0x3E8u, flagFmtBuf);
                        }
                        ++fBitIdx;
                        fMask = _rotl(fMask, 1);
                    } while (fBitIdx < 0x20);

                    strcpy_s(Destination, 0x3E8u, "");
                    char* itemForm = (char*)item->unk18;
                    const char* finalName = nullptr;
                    if (itemForm) {
                        typedef char*(__fastcall * VFn160)(char*);
                        Opaque_140634210_subObj* subObj = (Opaque_140634210_subObj*)(*(VFn160*)(*(char**)itemForm + 0x160))(itemForm);
                        const char* nameStr;
                        if (subObj) {
                            typedef const char* (*FnB30)(char*);
                            nameStr = ((FnB30)TESObjectREFR_GetBaseFullName)((char*)subObj);
                        } else {
                            nameStr = TESForm_GetFullName(item->unk18);
                        }
                        strcpy_s(Destination, 0x3E8u, nameStr);
                        if (!strlen(Destination)) {
                            char* itemRecord = (char*)item->unk18;
                            typedef const char*(__fastcall * VFn190)(char*);
                            const char* edid = (*(VFn190*)(*(char**)itemRecord + 0x190))(itemRecord);
                            strcpy_s(Destination, 0x3E8u, edid);
                        }
                        if (!strlen(Destination)) {
                            Struct_140634210_f3* recordBase = item->unk18;
                            if (recordBase->unk1A == 0x4C) {
                                Struct_140634210_inner* inner = (Struct_140634210_inner*)((Struct_140634210_unk20*)recordBase->unk20)->unk40;
                                typedef const char*(__fastcall * VFn190)(char*);
                                const char* innerEdid = (*(VFn190*)((Struct_140634210_unk00*)inner->unk00)->unk190)((char*)inner);
                                strcpy_s(Destination, 0x3E8u, innerEdid);
                            }
                        }
                        if (item->unk21) {
                            memcpy(unloadedBuf, "UNLOADED - ", 12);
                            crt_memset(unloadedBuf + 12, 0, 0xF8u);
                            strcat_s(unloadedBuf, 0x104u, Destination);
                            finalName = unloadedBuf;
                            strcpy_s(Destination, 0x3E8u, finalName);
                        }
                    } else {
                        strcpy_s(Destination, 0x3E8u, "UNLOADED");
                    }

                    int overAndDbg = item->unk10 + item->unk14;
                    crt_sprintf_s_18990(
                        Buffer,
                        0x3E8u,
                        "  %08X %5i/%-5i %08X %3i %-40s- %s\r\n",
                        item->unk00,
                        overAndDbg + item->unk0C,
                        overAndDbg + item->unk08,
                        item->unk04,
                        item->unk20,
                        Destination,
                        changesBuf);

                    WriteStreamStr(this->file, Buffer, &outFlag2);
                }

                int dDebug = item->unk14;
                int dOver = item->unk10;
                int dData2 = item->unk0C;
                int dData1 = item->unk08;

                ++grpCount;
                grpData1 += dData1;
                grpData2 += dData2;
                grpOverhead += dOver;
                grpDebug += dDebug;
                unsigned int itemTotal = dData2 + dOver + dDebug;
                if (itemTotal < grpMin)
                    grpMin = itemTotal;
                if (itemTotal > grpMax)
                    grpMax = itemTotal;

                ++totalCount;
                totalData1 += dData1;
                totalData2 += dData2;
                totalOverhead += dOver;
                totalDebug += dDebug;
                unsigned int itemTotal2 = dOver + dDebug + dData2;
                if (itemTotal2 < minFormSize)
                    minFormSize = itemTotal2;
                if (itemTotal2 > maxFormSize)
                    maxFormSize = itemTotal2;

                curItemNode = curItemNode->unk08;
            }

            crt_sprintf_s_18990(
                Buffer,
                0x3E8u,
                "\r\nTotal %s Count: %i  Total %s Size: %i/%i - Data: %i/%i Overhead: %i Debug: %i Min %s Size: %i  Max %s Size: %i  Average %s Size: %.2f\r\n\r\n",
                g_pszNONE[typeNameIdx],
                grpCount,
                g_pszNONE[typeNameIdx],
                grpOverhead + grpData2 + grpDebug,
                grpData1 + grpOverhead + grpDebug,
                grpData2,
                grpData1,
                grpOverhead,
                grpDebug,
                g_pszNONE[typeNameIdx],
                grpMin,
                g_pszNONE[typeNameIdx],
                grpMax,
                g_pszNONE[typeNameIdx],
                (double)((float)(unsigned int)(grpData1 + grpOverhead + grpDebug) / (float)(unsigned int)grpCount));

            WriteStreamStr(this->file, Buffer, &outFlag2);

            if (flagStats.size > 1) {
                unsigned int hi = flagStats.size - 1;
                unsigned int i = 0;
                unsigned int j = hi;
                unsigned int* arr = (unsigned int*)flagStats.data;
                for (;;) {
                    unsigned int pivot = arr[2];
                    while (pivot > arr[3 * j + 2]) {
                        --j;
                        if (i >= j)
                            goto partition_done_1;
                    }
                    while (pivot <= arr[3 * i + 2]) {
                        ++i;
                        if (i >= j)
                            goto partition_done_1;
                    }
                    char swapTmp1[16];
                    MemSwapViaTemp(&arr[3 * i], &arr[3 * j], swapTmp1, 0xCu);
                    arr = (unsigned int*)flagStats.data;
                }
            partition_done_1:
                char swapTmp2[16];
                MemSwapViaTemp(arr, &arr[3 * j], swapTmp2, 0xCu);
                if (j)
                    BSTArray_ChangeFlagStats_QuickSort(&flagStats.data, &outFlag1, 0, j - 1);
                if (j < flagStats.size - 1)
                    BSTArray_ChangeFlagStats_QuickSort(&flagStats.data, &outFlag1, j + 1, hi);
            }

            crt_sprintf_s_18990(Buffer, 0x3E8u, "%s Change Flag Data:\r\n\r\n", g_pszNONE[typeNameIdx]);
            WriteStreamStr(this->file, Buffer, &outFlag2);

            for (unsigned int k = 0; k < 0x21; ++k) {
                unsigned int* slot = (unsigned int*)((Struct_140634210_data_el*)flagStats.data)[k].unk00;
                if (slot[1]) {
                    const char* fName = slot[0] ? BGSChangeFlags_GetFlagName(slot[0], grpType, 0) : "BASE";
                    crt_sprintf_s_18990(
                        Buffer,
                        0x3E8u,
                        "%-60s %10i %8i %8.2f\r\n",
                        fName,
                        slot[2],
                        slot[1],
                        (double)((float)(unsigned int)slot[2] / (float)(unsigned int)slot[1]));
                    WriteStreamStr(this->file, Buffer, &outFlag2);
                }
            }

            if (this->file)
                WriteStream(this->file, "\r\n\r\n", 4, &outFlag2);

            unsigned int usedBase = baseTable.cap - baseTable.free;
            if (usedBase != 0 && ((unsigned int)this->outputStats & 4) != 0) {
                ScrapArrayLocal baseArr;
                baseArr.scrap = nullptr;
                baseArr.data = nullptr;
                baseArr.cap = 0;
                BSTArrayBase_ctor((char*)&baseArr.size);
                {
                    AllocFunctor fn = {&vtbl_1417efb40, &baseArr.scrap};
                    BSTArrayBase_InitialReserve(&baseArr.size, (void***)&fn, usedBase, 0x18);
                    fn.vtbl = &vtbl_1417e1408;
                }

                Struct_140634210_curEntry* curEntry = nullptr;
                char* endEntry = nullptr;
                if (baseTable.entries) {
                    endEntry = baseTable.entries + 0x28ULL * baseTable.cap;
                    curEntry = (Struct_140634210_curEntry*)baseTable.entries;
                    while ((char*)curEntry < endEntry && !curEntry->unk20)
                        ++curEntry;
                }

                for (;;) {
                    char* stopEntry = baseTable.entries ? (baseTable.entries + 0x28ULL * baseTable.cap) : nullptr;
                    if ((char*)curEntry == stopEntry)
                        break;

                    BaseEntry tmpEntry = {nullptr, 0, 0, 0, 0};
                    if (curEntry)
                        memcpy(&tmpEntry, ((Struct_140634210_curEntry_2*)curEntry)->unk08, 0x18);

                    AllocFunctor fn = {&vtbl_1417efb40, &baseArr.scrap};
                    unsigned int idx = BSTArrayBase_AddUninitialized(&baseArr.size, (IAllocatorFunctor*)&fn, baseArr.cap, 0x18);
                    fn.vtbl = &vtbl_1417e1408;
                    if (idx != 0xFFFFFFFF) {
                        memcpy((baseArr.data)[idx].unk00, &tmpEntry, 0x18);
                    }

                    do {
                        ++curEntry;
                    } while ((char*)curEntry < endEntry && !curEntry->unk20);
                }

                if (baseArr.size > 1) {
                    unsigned int hi = baseArr.size - 1;
                    unsigned int i = 0;
                    unsigned int j = hi;
                    unsigned int* arr = (unsigned int*)baseArr.data;
                    for (;;) {
                        unsigned int pivot = arr[3];
                        while (pivot > arr[6 * j + 3]) {
                            --j;
                            if (i >= j)
                                goto partition_done_2;
                        }
                        while (pivot <= arr[6 * i + 3]) {
                            ++i;
                            if (i >= j)
                                goto partition_done_2;
                        }
                        char swapTmp3[24];
                        MemSwapViaTemp(&arr[6 * i], &arr[6 * j], swapTmp3, 0x18u);
                        arr = (unsigned int*)baseArr.data;
                    }
                partition_done_2:
                    BaseEntry swapTmp4;
                    MemSwapViaTemp(arr, &arr[6 * j], &swapTmp4, 0x18u);
                    if (j)
                        BSScrapArray_BaseObjectStats_QuickSort(&baseArr.scrap, &historyMgr, 0, j - 1);
                    if (j < baseArr.size - 1)
                        BSScrapArray_BaseObjectStats_QuickSort(&baseArr.scrap, &historyMgr, j + 1, hi);
                }

                crt_sprintf_s_18990(Buffer, 0x3E8u, "%s Base Object Data:\r\n\r\n", g_pszNONE[typeNameIdx]);
                WriteStreamStr(this->file, Buffer, &outFlag2);

                for (unsigned int i = 0; i < baseArr.size; ++i) {
                    BaseEntry* be = (BaseEntry*)(baseArr.data)[i].unk00;
                    TESForm* bf = (TESForm*)be->key;
                    unsigned int bfId = bf->formID;
                    typedef const char*(__fastcall * VFn190)(char*);
                    const char* bfEdid = ((VFn190)(*(const TESForm_vtbl**)((char*)bf))->GetFormEditorID)((char*)bf);  // class: GUESS (confidence: medium) (read, not recorded)
                    crt_sprintf_s_18990(changesBuf, 0x3E8u, "%s(%08X)", bfEdid, bfId);
                    crt_sprintf_s_18990(
                        Buffer,
                        0x3E8u,
                        "%-60s %10i %8i %8.2f - ",
                        changesBuf,
                        be->size,
                        be->count,
                        (double)((float)(unsigned int)be->size / (float)(unsigned int)be->count));

                    unsigned int mask = 1;
                    for (int b = 0; b < 0x20; ++b) {
                        if (be->flags & mask) {
                            const char* fn = BGSChangeFlags_GetFlagName(mask, grpType, 1);
                            crt_sprintf_s_18990(changesBuf, 0x3E8u, "%-20s", fn);
                            strcat_s(Buffer, 0x3E8u, changesBuf);
                        }
                        mask = _rotl(mask, 1);
                    }
                    strcat_s(Buffer, 0x3E8u, "\r\n");
                    WriteStreamStr(this->file, Buffer, &outFlag2);
                }

                if (this->file)
                    WriteStream(this->file, "\r\n\r\n", 4, &outFlag2);

                if (baseArr.data) {
                    BSScrapArrayAllocator_Deallocate((ScrapArray*)&baseArr.scrap);
                    baseArr.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&baseArr.size);
            }

            Clear_369a0((char*)&baseTable);
            if (flagStats.data) {
                BSTArrayHeapAllocator_Deallocate(&flagStats.data);
                flagStats.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&flagStats.size);
            BSTArrayHeapAllocator_dtor(&flagStats.data);

            curGroup = (Struct_140634210_curGroup*)nextGroup;
        }
    }

    crt_sprintf_s_18990(
        Buffer,
        0x3E8u,
        "\r\nTotal Form Count: %i  Total Form Size: %i/%i - Data: %i/%i Overhead: %i Debug: %i  Min Form Size: %i  Max Form Size: %i  Average Form Size: %.2f\r\n\r\n",
        totalCount,
        totalData2 + totalOverhead + totalDebug,
        totalData1 + totalOverhead + totalDebug,
        totalData2,
        totalData1,
        totalOverhead,
        totalDebug,
        minFormSize,
        maxFormSize,
        (double)((float)(unsigned int)(totalData1 + totalOverhead + totalDebug) / (float)(unsigned int)totalCount));

    WriteStreamStr(this->file, Buffer, &outFlag1);

    int miscCount = 0;
    int miscData = 0;
    int miscDebug = 0;
    unsigned int maxMiscSize = 0;

    if (this->file)
        WriteStream(this->file, "\r\nMisc Stats:\r\n\r\n", 0x11, &outFlag1);

    Struct_140634210_curItemNode* miscNode = (Struct_140634210_curItemNode*)&this->miscSaveStats;
    while (miscNode) {
        Struct_140634210_miscItem* miscItem = (Struct_140634210_miscItem*)miscNode->unk00;
        if (miscItem) {
            crt_sprintf_s_18990(
                Buffer,
                0x3E8u,
                "  %8i      %s\r\n",
                miscItem->unk104 + miscItem->unk108,
                (char*)miscItem);
            WriteStreamStr(this->file, Buffer, &outFlag1);

            unsigned int mDbg = miscItem->unk108;
            ++miscCount;
            miscData += miscItem->unk104;
            miscDebug += mDbg;
            if (mDbg < minMiscSize)
                minMiscSize = mDbg;
            if (mDbg > maxMiscSize)
                maxMiscSize = mDbg;
        }
        miscNode = miscNode->unk08;
    }

    crt_sprintf_s_18990(
        Buffer,
        0x3E8u,
        "\r\nTotal Misc Count: %i  Total Misc Size: %i - Data: %i Overhead: %i Debug: %i  Min Misc Size: %i  Max Misc Size: %i  Average Misc Size: %.2f\r\n\r\n",
        miscCount,
        miscData + miscDebug,
        miscData,
        0,
        miscDebug,
        minMiscSize,
        maxMiscSize,
        (double)((float)(unsigned int)(miscData + miscDebug) / (float)(unsigned int)miscCount));

    WriteStreamStr(this->file, Buffer, &outFlag1);

    BGSSaveLoadGame* histObj = (BGSSaveLoadGame*)pSaveLoadGame;
    historyMgr = histObj;
    unsigned int histCount = histObj->history.notes.size;
    int indent = 0;
    if (histCount) {
        if (this->file)
            WriteStream(this->file, "\r\n\r\nSave Game History:\r\n\r\n", 0x1A, &outFlag1);

        for (unsigned int i = 0; i < histCount; ++i) {
            const char* entryStr = ((const char**)(histObj->history.notes.data))[i];
            int kind = 0;
            if (!_strnicmp(entryStr, "***", 3u)) {
                kind = 1;
            } else if (!_strnicmp(entryStr, "---", 3u)) {
                kind = -1;
                --indent;
            }
            for (int k = 0; k < indent; ++k) {
                if (this->file)
                    WriteStream(this->file, "  ", 2, &outFlag1);
            }
            const char* printStr = kind ? (entryStr + 3) : entryStr;
            WriteStreamStr(this->file, printStr, &outFlag1);
            if (this->file)
                WriteStream(this->file, "\r\n", 2, &outFlag1);
            if (kind == 1)
                ++indent;
        }
    }
}

// sub_140635870  name: BGSSaveLoadStatsMap::SaveForm  // src: FO4_PDB (order: between 140634210 and 140636b20; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 136, here 139)
// sub_140635870: init out-record a4 from request a2, dispatch a2's vfunc +0x70 tail-call.
long long BGSSaveLoadStatsMap::SaveForm(TESForm* request /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Struct_1406397e0* outRecord /* src: GUESS (medium) */) {
    SKD_FN(140635870);
    Opaque_140635870_unused* unused /* src: GUESS (low) */ = (Opaque_140635870_unused*)this;
    (void)*(char* volatile*)&pSaveLoadManager;
    outRecord->unk14 = 0;
    int formType = request->formType;  // src: GUESS (medium)
    int formId = request->formID;  // src: GUESS (low)
    unsigned char flag = ((unsigned int (*)())BGSSaveLoadManager_GetMinorVersion)();  // src: GUESS (low)
    ((void (*)(BGSSaveGameBuffer* self, void* unused, unsigned int a, unsigned int b, unsigned char c))BGSSaveFormBuffer_SetHeader)((BGSSaveGameBuffer*)outRecord, (void*)(uintptr_t)formId, flags, formType, flag);  // src: GUESS (low)
    outRecord->unk28 = request;
    ((unsigned int (*)(void* self, TESForm* a2, unsigned int a3))BGSSaveLoadInitialData_SaveInitialData)(outRecord, request, flags);
    // vfunc +0x70 is TESForm_vtbl::SaveGame; cast keeps the original long long return
    return ((long long (*)(void*, void*))(*(const TESForm_vtbl**)(request))->SaveGame)(request, outRecord);
}

// sub_140635910  name: BGSSaveLoadStatsMap::GetCompressedSize  // src: FO4_PDB (?GetCompressedSize@BGSSaveLoadStatsMap@@IEAAIAEBVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 11.1)
// Deflate-compresses a2's input buffer (Z_FINISH) into a stack/heap buffer; returns compressed size.
unsigned int BGSSaveLoadStatsMap::GetCompressedSize(FormSaveRecord* in /* src: GUESS (medium) */) {
    SKD_FN(140635910);
    void* unused /* src: GUESS (high) */ = (void*)this;
    ZStr strm;  // src: GUESS (medium)
    u64 zWork[2];  // src: GUESS (medium)
    char stackBuf[0x1000];  // src: GUESS (medium)
    char* inBuf;  // src: GUESS (medium)
    char* outBuf;  // src: GUESS (medium)
    char* outBase;  // src: GUESS (medium)
    unsigned inSize;  // src: GUESS (medium)
    unsigned outSize;  // src: GUESS (high)
    unsigned outCap;  // src: GUESS (medium)
    ScrapHeap* heap;  // src: GUESS (medium)
    (void)unused;

    try {
        inBuf = (char*)in->serializedData;
        inSize = in->serializedSize;
        if (inSize <= 0x1000) {
            outBuf = stackBuf;
            outBase = stackBuf;
        } else {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
            outBuf = (char*)heap->Allocate(inSize, 8);
            outBase = outBuf;
        }

        outSize = 0;
        if (!bCompressBuffer_SaveGame || inSize < 0x20) goto LABEL_16;

        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
        zWork[0] = (u64)heap->Allocate(0x41720, 8);
        zWork[1] = 0x41720;
        strm.zalloc = (void*)SaveLoadInflateArenaAlloc;
        strm.zfree = (void*)EmptyFunction_36c80;
        strm.opaque = zWork;
        strm.zero28 = 0;

        outCap = inSize - 1;
        if (inSize < outCap) outCap = inSize;

        if (!deflateInit(&strm, -1, "1.2.7", 0x58)) {
            strm.avail_in = inSize;
            strm.next_in = inBuf;
            strm.avail_out = outCap;
            strm.next_out = outBuf;
            if (deflate(&strm, 4) == 1)
                outSize = outCap - strm.avail_out;
        }
        deflateEnd(&strm);

        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
        heap->Deallocate(zWork[0]);

        outBuf = outBase;
        if (!outSize)
        LABEL_16:
            outSize = in->serializedSize;

        if (outBuf != stackBuf) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
            heap->Deallocate((u64)outBase);
        }
    } catch (...) {
        throw;
    }
    return outSize;  // src: GUESS (low)
}

// sub_140635b60  name: BGSSaveLoadStatsMap::WriteFile  // src: FO4_PDB (?WriteFile@BGSSaveLoadStatsMap@@IEAAXPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 5.2)
void BGSSaveLoadStatsMap::WriteFile_140635b60(const char* s) {
    SKD_FN(140635b60);
    Struct_140635b60_self* self = (Struct_140635b60_self*)this;
    Struct_140635b60_target* target = self->file;  // src: GUESS (low) (object at self+0x30, no header shown)
    if (target) {
        u64 len = -1;  // src: GUESS (medium) (strlen loop, unsigned counter) [retyped len -> u64: GUESS (confidence: low), read off the code]
        do
            ++len;
        while (s[len]);
        int flag = 1;  // src: GUESS (low) (passed by pointer to callee, value 1)
        target->unk08 += (((int (*)(char*, const char*, unsigned int, int*, int))target->unk18))((char*)target, s, len, &flag, 1);
    }
}

// sub_140635bb0  name: BGSSaveLoadStatsMap::AddMiscSaveStat  // src: FO4_PDB (?AddMiscSaveStat@BGSSaveLoadStatsMap@@IEAAXPEBDII@Z, matched within its source file (tools: small pool), confidence: medium: score 19.1, gap 10.6)
// Inserts an allocated 0x10C-byte entry into the sorted list at a1 + 0x20.
void BGSSaveLoadStatsMap::AddMiscSaveStat(const char* name /* src: GUESS (high) */, unsigned int valueA /* src: GUESS (medium) */, unsigned int valueB /* src: GUESS (medium) */) {
    SKD_FN(140635bb0);
    Struct_140635bb0_owner* owner /* src: GUESS (medium) */ = (Struct_140635bb0_owner*)this;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Entry_140635bb0* entry = (Entry_140635bb0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10C, 0, false);  // src: GUESS (medium)
    strcpy_s(entry->name, 0x104, name);
    entry->a = valueA;
    entry->b = valueB;

    bool done = false;  // src: GUESS (high)
    ListNode* head = (ListNode*)&owner->miscSaveStats;  // src: GUESS (high)
    ListNode* cur = head;  // src: GUESS (high)
    ListNode* prev = nullptr;  // src: GUESS (high)
    while (cur && !done) {
        Entry_140635bb0* curItem = cur->item;  // src: GUESS (high)
        if (!curItem) {
            cur->item = entry;
            done = true;
        } else if (entry->a + entry->b >= curItem->a + curItem->b) {
            if (!prev) {
                if (head->item) {
                    ListNode* n = new ListNode(head->item);  // src: GUESS (medium)
                    n->next = head->next;
                    head->next = n;
                }
                head->item = entry;
            } else {
                ListNode* n = new ListNode(entry);  // src: GUESS (medium)
                prev->next = n;
                n->next = cur;
            }
            done = true;
        } else if (!cur->next) {
            cur->next = new ListNode(entry);
            done = true;
        }
        prev = cur;
        cur = cur->next;
    }
}
