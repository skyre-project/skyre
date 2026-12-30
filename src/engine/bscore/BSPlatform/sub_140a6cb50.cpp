// name: BSResource::EntryDB::AddOrUpdateEntry  // src: GUESS (confidence: low) (looks up existing entry by key, updates fields in place or inserts a new one into an array at mgr+0x)
// sub_140a6cb50: updates or inserts a file record entry and cleans up temporaries
#include "types/Struct_140608660.h"
#include "types/Struct_140a6d280.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a6cb50_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6cb50_mgr {
    unsigned char _pad_0[0x118];
    unsigned char catalogEntries[0x8];  // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6cb50_mgr) == 0x120, "Struct_140a6cb50_mgr layout");
}

namespace {
// Struct_140a6cb50_arrBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6cb50_arrBase {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6cb50_arrBase) == 0x18, "Struct_140a6cb50_arrBase layout");
}

namespace {
struct BSStr {
    char* data;
    uint32_t len;
    uint32_t cap;
};

struct BSTArr {
    void* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};

struct Rec {
    char bytes[40];
};

struct IAllocatorFunctor {
    void* vftable;
    void* target;
};

struct EntryData {
    char rec[40];
    int32_t f28;
    int32_t pad2C;
    char* f30;
    uint64_t f38;
    char* f40;
    uint64_t f48;
    BSTArr f50;
    uint64_t f68;
    uint64_t f70;
    uint64_t f78;  // +0x78: sub_140a6dbd0 writes a byte here (retail object 0x80)
};

struct Guard {
    ~Guard() {}
};
}  // namespace

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __declspec(dllimport) int _splitpath_s(
    const char* path,
    char* drive, size_t driveNumberOfElements,
    char* dir, size_t dirNumberOfElements,
    char* fname, size_t nameNumberOfElements,
    char* ext, size_t extNumberOfElements);
extern "C" __declspec(dllimport) __int64 _time64(__int64* timer);

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" char BSTArray_BSFixedString_assign(void* src, void* dst);  // 140581c10
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void sub_1406040c0(void* a1, void* a2, void* a3);
extern "C" char* InitContentCatalogEntry(void* self, void* src, void* a3, const char* name, void* list, void* a6, void* a7, unsigned char a8);  // 140a6dbd0
extern "C" long long ContentCatalog_Load(void* self);  // 140a6eb30
extern "C" void* BSPlatform_FindEntryByNameAndKey(void* self, void* record);  // 140a6ff20
extern "C" void sub_140a70130(void* recArray, unsigned int startIndex, unsigned int count, void* srcRecord);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" bool IsVersionOlder(void* a, void* b);  // 140ce8230
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ce8230  name: IsVersionOlder  // src: GUESS (confidence: medium) (true when the first version number is smaller, -1 counting as 0; callers then replace the stored version)
extern "C" void sub_140a6cb50(
    Struct_140a6cb50_mgr* mgr /* src: GUESS (low) */,
    Rec* key /* src: GUESS (medium) */,
    Rec* refRec /* src: GUESS (low) */,
    const char* name /* src: GUESS (low) */,
    Struct_140608660* pathList /* src: GUESS (medium) */,
    void* ctx /* src: GUESS (low) */,
    unsigned char flag /* src: GUESS (low) */) {
    Guard ehGuard;
    BSTArr arr;
    BSTArrayHeapAllocator_ctor(&arr);
    BSTArrayBase_ctor(&arr.size);

    char ext[0x110];
    char fname[0x150];

    uint32_t fileIdx = 0;  // src: GUESS (medium)
    if ((uint32_t)pathList->pathCount > 0) {
        do {
            const char* path = ((const char**)(pathList->paths))[fileIdx];
            _splitpath_s(path, nullptr, 0, nullptr, 0, fname, 0x104, ext, 0x104);

            BSStr fmtStr;
            fmtStr.data = nullptr;
            fmtStr.len = 0;
            FormatString_27190(&fmtStr, "%s%s", fname, ext);

            const char* strPtr = &str_Empty_19;
            char* allocatedStr = fmtStr.data;
            if (allocatedStr) {
                strPtr = allocatedStr;
            }

            IAllocatorFunctor func;
            func.vftable = vtbl_1417e16e8;
            func.target = &arr;
            unsigned slot = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 8);  // src: GUESS (low)
            func.vftable = vtbl_1417e1408;
            if (slot != 0xFFFFFFFFu) {
                BSFixedString_ctor_b0f90((char**)arr.data + slot, strPtr);  // src: GUESS (low)
            }

            if (allocatedStr) {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                MemoryManager_Instance_cbuffer.Deallocate(allocatedStr, false);
                fmtStr.data = nullptr;
            }
            ++fileIdx;
        } while (fileIdx < (uint32_t)pathList->pathCount);
    }

    __int64 curTime;
    _time64(&curTime);

    Rec tmp40;
    Rec tmp42;
    Rec* refRecCopy = (Rec*)Rec_ctor_e7ac0(&tmp40, refRec);
    Rec* keyCopy = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp42, key);

    EntryData entry;
    InitContentCatalogEntry(&entry, keyCopy, refRecCopy, name, &arr, ctx, (void*)curTime, flag);

    Rec tmp43;
    Rec* pKey = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp43, key);
    Struct_140a6d280* found = (Struct_140a6d280*)BSPlatform_FindEntryByNameAndKey(mgr, pKey);
    if (found) {
        if (IsVersionOlder(&found->version, refRec)) {
            Rec tmp31;
            Rec tmp41;
            Rec tmp44;
            Rec* refRecCopyB = (Rec*)Rec_ctor_e7ac0(&tmp31, refRec);
            Rec* foundRecCopy = (Rec*)Rec_ctor_e7ac0(&tmp41, &found->version);
            Rec* keyCopyB = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp44, key);
            sub_1406040c0(keyCopyB, foundRecCopy, refRecCopyB);
        }
        BSPlatform_ContentId_assign(found, &entry);
        found->version = entry.f28;

        const char* pathText = &str_Empty_19;
        if (entry.f30) {
            pathText = entry.f30;
        }
        BSString_Set_0d710(&found->unk30, pathText, 0);

        const char* pathAltText = &str_Empty_19;
        if (entry.f40) {
            pathAltText = entry.f40;
        }
        BSString_Set_0d710(&found->title, pathAltText, 0);

        BSTArray_BSFixedString_assign(&entry.f50, &found->files);
        found->filesSize = entry.f68;
        found->unk70 = entry.f70;
    } else {
        Struct_140a6cb50_arrBase* arrBase = (Struct_140a6cb50_arrBase*)&mgr->catalogEntries;
        IAllocatorFunctor func2;
        func2.vftable = vtbl_1417e16e8;
        func2.target = arrBase;
        unsigned slot = BSTArrayBase_AddUninitialized(&arrBase->count, &func2, arrBase->capacity, 0x80);  // src: GUESS (low)
        if (slot != 0xFFFFFFFFu) {
            sub_140a70130(arrBase, slot, 1, &entry);  // src: GUESS (low)
        }
    }

    ContentCatalog_Load(mgr);

    BSTArray_BSFixedString_dtor(&entry.f50);
    FreeBlockAndNull(&entry.f40);
    FreeBlockAndNull_Member08(&entry.f28);
    BSPlatform_ContentId_dtor(entry.rec);

    char* dataPtr = (char*)arr.data;
    if (dataPtr) {
        uint32_t count = arr.size;
        if (count) {
            u64 rem = count;
            do {
                BSFixedString_Release(dataPtr);
                dataPtr += 8;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate(&arr.data);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    BSTArrayHeapAllocator_dtor(&arr);
    BSPlatform_ContentId_dtor(key);
    FreeBlockAndNull_Member08(refRec);
}
