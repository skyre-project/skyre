// InstalledContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InstalledContent.h
#include "types/Struct_14060a410.h"
#include "types/InstalledContent.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/BSGameDataSystemUtility.h"
#include "types/Struct_1401f2c80.h"
#include "types/TESFile.h"
#include <string.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140608d30_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140608d30_target_2 {
    unsigned char _pad_0[0x10];
    unsigned int entryCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140608d30_target_2) == 0x14, "Struct_140608d30_target_2 layout");
}

namespace {
// Struct_140607f40_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140607f40_elem {
    char* name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int contentId;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140607f40_elem) == 0x18, "Struct_140607f40_elem layout");
}

namespace {
// Struct_140608580_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140608580_record {
    unsigned char _pad_0[0x8];
    unsigned char valueString[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140608580_record) == 0x18, "Struct_140608580_record layout");
}

namespace {
// Struct_140608d30_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140608d30_target {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140608d30_target) == 0xC, "Struct_140608d30_target layout");
}

// Opaque_1406081b0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406081b0_found;
struct BSStr {
    const char* data;
    unsigned int lenAndCap;
};
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" void* GetCreationClubContentId(void* self, const char* path);  // 1406041b0
extern "C" void BSPlatform_PopulateContentIDsAndResolve_Thunk(__int64 aw1);  // 14060b760
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char DAT_141b58020;
namespace {
struct StrGuard : BSStr {
    __forceinline StrGuard(const char* s) {
        data = nullptr;
        lenAndCap = 0;
        BSString_Set_0d710(this, s ? s : &str_Empty_19, 0);
    }
};

struct ItemData {
    int f0;
    int f4;
    StrGuard s1;
    StrGuard s2;

    __forceinline ItemData(const ItemData& o)
        : f0(o.f0), f4(o.f4), s1(o.s1.data), s2(o.s2.data) {}

    __forceinline ~ItemData() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct RawItemData {
    int f0;
    int f4;
    BSStr s1;
    BSStr s2;

    __forceinline RawItemData(const char* key) {
        GetCreationClubContentId(this, key);
    }
    __forceinline ~RawItemData() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1417e16e8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
namespace {
struct Rec_140608d30 {
    char data[0x28];
};

struct InputArray {
    char** data;
    uint64_t unk08;
    uint32_t size;
};

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};
}
extern "C" char* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" unsigned long long TESFile_CheckMastersPresent(char* self);  // 1401cc4e0
extern "C" void TESFile_AddToDataHandler(char* self);  // 1401cc730
extern "C" void TESFile_StartGroup(char* self, int a2);  // 1401cc840
extern "C" unsigned int TESFile_SetChecked(char* a, char* b);  // 1401ce4e0
extern "C" bool IsPluginFileExtension(const char* filename);  // 14060ba90
extern "C" bool BSPlatform_IsCreationClubFile(const char* p);  // 14060bb10
extern "C" long long sub_140a683f0(char* self, void* a2, unsigned char useAltPath, unsigned char a4);
extern "C" unsigned int sub_140a68fd0(char* self, Rec_140608d30* rec);
extern "C" __int64 IsContentEnabled(char* self, char* rec);  // 140a69070
extern "C" void sub_140a6a3a0(void* a1, const Rec_140608d30* a2, const Rec_140608d30* a3, void* a4, InputArray* list, char a6);
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" void* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" char* crt_strrchr_a97fe(const char* str, int c);  // 1415a97fe
extern "C" void* vtbl_1417e16e8;
extern "C" char* DAT_14219ded8;
extern "C" char* DAT_1421a36f8;
namespace {
struct Arg4Guard {
    char* p;
    __forceinline ~Arg4Guard() {
        FreeBlockAndNull_Member08(p);
    }
};

struct TempStr {
    char* p;
    __forceinline TempStr(const char* s) {
        BSFixedString_ctor_b0f90(&p, s);
    }
    __forceinline ~TempStr() {
        BSFixedString_Release((clib::BSFixedString*)&p);
    }
};

struct TempRec {
    Rec_140608d30 r;
    __forceinline TempRec(const Rec_140608d30* src) {
        ((Rec_140608d30 * (*)(Rec_140608d30 * dst, const Rec_140608d30* src)) BSPlatform_ContentId_ContentId_Copy)(&r, src);
    }
    __forceinline ~TempRec() {
        BSPlatform_ContentId_dtor((char*)&r);
    }
};

struct Entry56 {
    char* s0;
    char* s1;
    int rec[10];

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) {
        operator_delete_sized((__int64)p);
    }

    __forceinline Entry56(const char* a, const char* b) {
        BSFixedString_ctor_b0f90(&s0, a);
        BSFixedString_ctor_b0f90(&s1, b);
        BSPlatform_ContentId_ctor_5ac80(rec);
    }
    __forceinline ~Entry56() {
        BSPlatform_ContentId_dtor((char*)rec);
        BSFixedString_Release((clib::BSFixedString*)&s1);
        BSFixedString_Release((clib::BSFixedString*)&s0);
    }
};
}
extern "C" void BSPlatform_InitContentCatalog_Thunk();  // 140a68060
extern "C" void InstalledContent_Reset(InstalledContent*);  // 140609580
extern "C" void InstalledContent_ScanDataFolder(void*);  // 14060b770
extern "C" long long sub_140a68250(void*, void*, void*);
namespace {
// Struct_140609580_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140609580_entry {
    unsigned char _pad_0[0x8];
    unsigned char directory[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140609580_entry) == 0x18, "Struct_140609580_entry layout");
}
namespace {
// Struct_140609580_entry2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140609580_entry2 {
    unsigned char _pad_0[0x8];
    unsigned char directory[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140609580_entry2) == 0x18, "Struct_140609580_entry2 layout");
}
struct BSStringPool__Entry;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" bool sub_14060ba70(void*);
namespace {
// Struct_14060a120_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060a120_entry {
    unsigned char _pad_0[0x8];
    unsigned char valueString[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060a120_entry) == 0x18, "Struct_14060a120_entry layout");
}
struct InstalledContent;
extern "C" long long LoadBSAWithTextures(InstalledContent* owner, void* entry);  // 14060a720
extern "C" void InstalledContent_RemoveNamedEntry(InstalledContent* self, void* a2);  // 14060a120
extern "C" __int64 sub_140a68370(void* self, void* a2);

// sub_140607f40  name: InstalledContent::UpdateItemEntries  // src: GUESS (confidence: medium) (iterates self's list at unk40 by unk50 count; copies each entry's key into an item and assigns into )
// sub_140607f40: updates entries in a list from lookup records
void InstalledContent::UpdateItemEntries() {
    SKD_FN(140607f40);
    BSPlatform_PopulateContentIDsAndResolve_Thunk((long long)this->dataFolderContent);
    unsigned int i = 0;  // src: GUESS (medium) loop index over unk50 entries
    if ((unsigned int)(*(int32_t*)&this->registeredPluginEntries.size) > 0) {
        do {
            // each list entry is a pointer to a record whose key string is read below
            Struct_140607f40_elem* elem = (Struct_140607f40_elem*)((char**)(*(void**)&this->registeredPluginEntries))[i];  // src: GUESS (medium) list entry record
            RawItemData rawKey((const char*)elem->name);  // src: GUESS (medium)
            ItemData item(*(const ItemData*)&rawKey);  // src: GUESS (medium)
            BSPlatform_ContentId_assign(&elem->contentId, &item.f0);
            ++i;
        } while (i < (unsigned int)(*(int32_t*)&this->registeredPluginEntries.size));
    }
}

// sub_1406081b0  name: InstalledContent::HasEntry  // src: GUESS (confidence: medium) (Calls named InstalledContent::FindEntry on self and returns whether the result is non-null)
// sub_1406081b0: calls sub_140584b00 into a 48-byte local, tests sub_140609e40 != 0, then calls sub_14125ad10(a2); returns that bool.
unsigned char InstalledContent::HasEntry(char* rec /* src: GUESS (low) */) {
    SKD_FN(1406081b0);
    try {
        char copy[48];  // src: GUESS (medium) 48-byte local copied from rec
        Opaque_1406081b0_found* found = (Opaque_1406081b0_found*)BSPlatform_ContentId_ContentId_Copy((Rec*)copy, (const Rec*)rec);  // src: GUESS (low)
        unsigned char hasMatch = this->FindEntry((char*)found) != 0;  // src: GUESS (low)
        BSPlatform_ContentId_dtor(rec);
        return hasMatch;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140608580  name: BSPlatform_AddNameValueEntry  // src: GUESS (confidence: medium) (allocates 0x38 record, fills name/value fixed strings, appends to owner+0x28 array)
// Allocates a 0x38 record, fills two string slots, and appends it to the array at owner+0x28.
void* InstalledContent::BSPlatform_AddNameValueEntry(const char* name /* src: GUESS (low) */, const char* value /* src: GUESS (low) */) {
    SKD_FN(140608580);
    Struct_140608580_record* record;  // src: GUESS (medium)
    void* entryArgs[4];  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* alloc = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
    record = (Struct_140608580_record*)alloc;
    if (alloc) {
        BSFixedString_ctor_b0f90((char**)alloc, name);
        BSFixedString_ctor_b0f90((char**)&record->valueString, value);
        BSPlatform_ContentId_ctor_5ac80(&record->contentId);
    } else {
        record = 0;
    }
    entryArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    entryArgs[1] = &this->pluginEntries;
    unsigned index = BSTArrayBase_AddUninitialized(&this->pluginEntries.size, entryArgs, this->pluginEntries.capacity, 8);  // src: GUESS (medium)
    void** slots = (void**)this->pluginEntries.data;  // src: GUESS (medium)
    slots[index] = record;
    return slots;  // src: GUESS (low)
}

// sub_140608d30  name: InstalledContent::AddEntry  // src: GUESS (confidence: medium) (Calls InstalledContent::FindEntry on self; removes same-name entries from two lists, opens a TESFile)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140608d30: processes plugin/archive file list, opens stream if needed, updates arrays and notifies manager
unsigned int InstalledContent::AddEntry(void* inputs__p, void* srcRec__p, char* extra /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140608d30);
    InputArray* inputs /* src: GUESS (medium) */ = (InputArray*)inputs__p;
    const Rec_140608d30* srcRec /* src: GUESS (low) */ = (const Rec_140608d30*)srcRec__p;
    Arg4Guard g4{extra};
    unsigned int status = 0;

    // strip any directory part from each input path
    for (unsigned int i = 0; i < inputs->size; ++i) {
        Struct_1401f2c80* slash = (Struct_1401f2c80*)crt_strrchr_a97fe(inputs->data[i], '/');
        if ((&slash->textAfterSeparator)) {
            TempStr ts((char*)&slash->textAfterSeparator);
            BSFixedString_MoveAssign((char*)&inputs->data[i], (char*)&ts.p);
        }
    }

    bool hasObj;
    {
        TempRec tempRecord(srcRec);
        Rec_140608d30 contentIdCopy;
        Rec_140608d30* contentIdPtr = ((Rec_140608d30 * (*)(Rec_140608d30 * dst, const Rec_140608d30* src)) BSPlatform_ContentId_ContentId_Copy)(&contentIdCopy, &tempRecord.r);
        Struct_14060a410* res = (Struct_14060a410*)this->FindEntry((char*)contentIdPtr);
        hasObj = (res != 0);
    }

    unsigned int val16 = 0;
    if (hasObj) {
        Rec_140608d30 tr;
        IsContentEnabled(g_Main_Init_ptr, (char*)((Rec_140608d30 * (*)(Rec_140608d30 * dst, const Rec_140608d30* src)) BSPlatform_ContentId_ContentId_Copy)(&tr, srcRec));
        sub_140a68fd0(g_Main_Init_ptr, ((Rec_140608d30 * (*)(Rec_140608d30 * dst, const Rec_140608d30* src)) BSPlatform_ContentId_ContentId_Copy)(&tr, srcRec));
        val16 = sub_140a68fd0(g_Main_Init_ptr, ((Rec_140608d30 * (*)(Rec_140608d30 * dst, const Rec_140608d30* src)) BSPlatform_ContentId_ContentId_Copy)(&tr, srcRec));
    }

    const BSGameDataSystemUtility* baseStr = (BSGameDataSystemUtility*)((const char*)BSGameDataSystemUtility_QInstance() + 0x454);
    unsigned int idx = 0;
    if (inputs->size) {
        while (!IsPluginFileExtension(inputs->data[idx])) {
            if (++idx >= inputs->size)
                return status;
        }

        Entry56* entry = new Entry56(inputs->data[idx], (const char*)baseStr);
        {
            TempRec tr(srcRec);
            BSPlatform_ContentId_assign(entry->rec, (int*)&tr.r);
        }
        if (!entry)
            return 0;

        TESFile* stream = (TESFile*)TESDataHandler_GetListFile(g_pTESDataHandler, entry->s0);
        if (!stream) {
            struct PathBuf {
                char buf[0x108];
                const char* ptr;
                unsigned int len;
            } pb;
            pb.ptr = nullptr;
            pb.len = 0;
            const BSGameDataSystemUtility* pBase = (BSGameDataSystemUtility*)((const char*)BSGameDataSystemUtility_QInstance() + 0x454);
            BSString_Format_c9390(pb.buf, "%sdata/", (const char*)pBase);

            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            TESFile* mem = (TESFile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x4c8, 0, false);
            if (mem) {
                const char* dir = pb.ptr ? pb.ptr : &str_Empty_19;
                stream = mem->Construct(dir, entry->s0, 0x4000, 0, nullptr);
            } else {
                stream = nullptr;
            }

            if (stream->file) {
                if (hasObj)
                    TESFile_StartGroup((char*)stream, val16);
                else
                    TESFile_AddToDataHandler((char*)stream);
                TESFile_SetChecked((char*)stream, (char*)(uintptr_t)1);
            }
            pb.ptr = nullptr;
        }

        if (!TESFile_CheckMastersPresent((char*)stream))
            status = 8;

        // drop existing entries with the same name from both lists
        for (unsigned int j = 0; j < (unsigned int)(*(int32_t*)&this->pluginEntries.size); ++j) {
            Entry56** arr = (Entry56**)(*(void**)&this->pluginEntries);
            if (!_stricmp(arr[j]->s0, entry->s0)) {
                Entry56* old = arr[j];
                if (old)
                    delete old;
                unsigned int cnt = this->pluginEntries.size;
                if (cnt == 1) {
                    if (*(void**)&this->pluginEntries)
                        this->pluginEntries.size = 0;
                } else {
                    BSTArrayBase_MoveItems(&this->pluginEntries.size, (char*)(*(void**)&this->pluginEntries), j, j + 1, cnt - j - 1, 8);
                    --this->pluginEntries.size;
                }
            }
        }

        for (unsigned int k = 0; k < (unsigned int)(*(int32_t*)&this->registeredPluginEntries.size); ++k) {
            Entry56** arr = (Entry56**)(*(void**)&this->registeredPluginEntries);
            if (!_stricmp(arr[k]->s0, entry->s0)) {
                Entry56* old = arr[k];
                if (old)
                    delete old;
                unsigned int cnt = this->registeredPluginEntries.size;
                if (cnt == 1) {
                    if (*(void**)&this->registeredPluginEntries)
                        this->registeredPluginEntries.size = 0;
                } else {
                    BSTArrayBase_MoveItems(&this->registeredPluginEntries.size, (char*)(*(void**)&this->registeredPluginEntries), k, k + 1, cnt - k - 1, 8);
                    --this->registeredPluginEntries.size;
                }
            }
        }

        sub_140a6a3a0(g_Main_Init_ptr, srcRec, (const Rec_140608d30*)extra, ctx, inputs, flag);

        bool isB = BSPlatform_IsCreationClubFile(entry->s0);
        IAllocatorFunctor fn;
        fn.vftable = &vtbl_1417e16e8;
        if (isB) {
            Struct_140608d30_target* target = (Struct_140608d30_target*)&this->registeredPluginEntries;
            fn.alloc = target;
            unsigned int pos = BSTArrayBase_AddUninitialized(&((Struct_140608d30_target_2*)target)->entryCount, &fn, target->capacity, 8);
            if (pos != 0xFFFFFFFF)
                (*(Entry56***)target)[pos] = entry;
            sub_140a683f0(g_Main_Init_ptr, entry, 1, status == 8);
        } else {
            Struct_140608d30_target* target = (Struct_140608d30_target*)&this->pluginEntries;
            fn.alloc = target;
            unsigned int pos = BSTArrayBase_AddUninitialized(&((Struct_140608d30_target_2*)target)->entryCount, &fn, target->capacity, 8);
            if (pos != 0xFFFFFFFF)
                (*(Entry56***)target)[pos] = entry;
            sub_140a683f0(g_Main_Init_ptr, entry, 0, status == 8);
        }
    }

    return status;
}

// sub_140607ee0  name: InstalledContent::Init  // src: GUESS (confidence: medium) (init sequence on self calling several subsystems, then sets flag byte 0x18 to 1 as completion marker)
// sub_140607ee0: init sequence on a1 (calls 140609580, 140a68060, 14060b770, 140a68250); sets a1->byte[0x18]=1.
long long InstalledContent::Init() {
    SKD_FN(140607ee0);
    s64 calleeResult;  // src: GUESS (low)
    InstalledContent_Reset(this);
    ((void (*)(void*))BSPlatform_InitContentCatalog_Thunk)((*(void**)&g_Main_Init_ptr));
    InstalledContent_ScanDataFolder(this->dataFolderContent);
    calleeResult = sub_140a68250((*(void**)&g_Main_Init_ptr), &this->pluginEntries, &this->registeredPluginEntries);  // src: GUESS (low)
    // mark init complete; flag byte is read by later users
    this->isInitialized = 1;
    return calleeResult;  // src: GUESS (low)
}

// sub_140609580  name: InstalledContent::Reset  // src: GUESS (confidence: medium) (clears two entry arrays, frees each 0x38-byte entry, zeroes counts; likely called from destructor)
void InstalledContent::Reset() {
    SKD_FN(140609580);
    this->isInitialized = 0;
    // release each entry in the first array, then reset its count
    for (unsigned entryIndex = 0; entryIndex < (unsigned)(*(int32_t*)&this->pluginEntries.size); entryIndex = entryIndex + 1) {  // src: GUESS (medium)
        char** entries = (char**)(*(void**)&this->pluginEntries);  // src: GUESS (medium)
        Struct_140609580_entry* entry = (Struct_140609580_entry*)entries[entryIndex];  // src: GUESS (low)
        if (entry) {
            ((void (*)(void* self))BSPlatform_ContentId_dtor)(&entry->contentId);
            ((void (*)(void* str))BSFixedString_Release)(&entry->directory);
            ((void (*)(void* str))BSFixedString_Release)(entry);
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(entry, 0x38);
        }
    }
    if (*(void**)&this->pluginEntries) {
        BSTArrayHeapAllocator_Deallocate(&this->pluginEntries);
        this->pluginEntries.size = 0;
    }
    // same release pass for the second array
    for (unsigned entryIndex2 = 0; entryIndex2 < (unsigned)(*(int32_t*)&this->registeredPluginEntries.size); entryIndex2 = entryIndex2 + 1) {  // src: GUESS (medium)
        char** entries2 = (char**)(*(void**)&this->registeredPluginEntries);  // src: GUESS (medium)
        Struct_140609580_entry2* entry2 = (Struct_140609580_entry2*)entries2[entryIndex2];  // src: GUESS (low)
        if (entry2) {
            ((void (*)(void* self))BSPlatform_ContentId_dtor)(&entry2->contentId);
            ((void (*)(void* str))BSFixedString_Release)(&entry2->directory);
            ((void (*)(void* str))BSFixedString_Release)(entry2);
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(entry2, 0x38);
        }
    }
    if (*(void**)&this->registeredPluginEntries) {
        BSTArrayHeapAllocator_Deallocate(&this->registeredPluginEntries);
        this->registeredPluginEntries.size = 0;
    }
}

// sub_140608090  name: InstalledContent::CallField20  // src: GUESS (confidence: low) (passes on the field at that offset; nothing else happens)
bool InstalledContent::CallField20() {
    SKD_FN(140608090);
    return sub_14060ba70(this->dataFolderContent);
}

// sub_14060a120  name: InstalledContent::RemoveNamedEntry  // src: GUESS (confidence: medium) (removes entry pointer from one of two arrays by linear search, then frees the 0x38-byte entry; paire)
// sub_14060a120: removes pointer a2 from a1's arrays (+0x28 or +0x40) and deletes the 0x38-byte entry a2.
void InstalledContent::RemoveNamedEntry(void* entry__p) {
    SKD_FN(14060a120);
    Struct_14060a120_entry* entry /* src: GUESS (high) */ = (Struct_14060a120_entry*)entry__p;
    unsigned* firstCountPtr = &this->pluginEntries.size;  // src: GUESS (medium)
    unsigned firstCount = *firstCountPtr;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (firstCount) {
        char** firstArray = (char**)this->pluginEntries.data;  // src: GUESS (medium)
        while (firstArray[i] != (char*)entry) {
            if (++i >= firstCount)
                goto check_second;
        }
        if (firstCount == 1) {
            if (firstArray)
                *firstCountPtr = 0;
            goto destroy_entry;
        }
        ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(firstCountPtr, firstArray, i, i + 1, firstCount - i - 1, 8);
        --*firstCountPtr;
        goto destroy_entry;
    }

check_second:
    unsigned* secondCountPtr = &this->registeredPluginEntries.size;  // src: GUESS (medium)
    i = 0;
    unsigned secondCount = *secondCountPtr;  // src: GUESS (medium)
    if (!secondCount)
        return;
    {
        char** secondArray = (char**)this->registeredPluginEntries.data;  // src: GUESS (medium)
        while (secondArray[i] != (char*)entry) {
            if (++i >= secondCount)
                return;
        }
        if (secondCount == 1) {
            if (secondArray)
                *secondCountPtr = 0;
            goto destroy_entry;
        }
        ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(secondCountPtr, secondArray, i, i + 1, secondCount - i - 1, 8);
        --*secondCountPtr;
    }

destroy_entry:
    if (entry) {
        ((void (*)(void* self))BSPlatform_ContentId_dtor)(&entry->contentId);
        ((void (*)(void* str))BSFixedString_Release)(&entry->valueString);
        ((void (*)(void* str))BSFixedString_Release)(entry);
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(entry, 0x38);
    }
}

// sub_140609440  name: InstalledContent::ActivateNamedEntry  // src: GUESS (confidence: medium) (case-insensitive name lookup, then activate)
// Looks up a named entry by case-insensitive string comparison and activates it.
unsigned InstalledContent::InstalledContent_ActivateNamedEntry(char* name /* src: GUESS (high) */) {
    SKD_FN(140609440);
    unsigned i = 0;  // src: GUESS (medium)
    char*** arr;  // src: GUESS (medium)
    // First pass searches the list at +0x28 (count at +0x38), second pass the list at +0x40 (count at +0x50).
    if (this->pluginEntries.size) {
        do {
            char*** base = (char***)this->pluginEntries.data;  // src: GUESS (medium)
            if (_stricmp(*base[i], name) == 0) {
                arr = (char***)this->pluginEntries.data;
                goto found;
            }
            ++i;
        } while (i < this->pluginEntries.size);
    }

    i = 0;
    if (!this->registeredPluginEntries.size)
        return 7;
    do {
        char*** base = (char***)this->pluginEntries.data;  // src: GUESS (medium)
        if (_stricmp(*base[i], name) == 0) {
            arr = (char***)this->registeredPluginEntries.data;
            goto found;
        }
        ++i;
    } while (i < this->registeredPluginEntries.size);
    return 7;

found:
    Struct_14060a410* item = (Struct_14060a410*)arr[i];  // src: GUESS (medium)
    if (!item || (unsigned)LoadBSAWithTextures(this, item) != 0)
        return 7;
    sub_140a68370(g_Main_Init_ptr, name);
    InstalledContent_RemoveNamedEntry(this, item);
    return 0;
}
