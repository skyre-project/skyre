// InstalledContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InstalledContent.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with InstalledContent.cpp.
#include "types/Struct_14060a410.h"
#include "types/InstalledContent.h"
#include <windows.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/MemoryManager.h"
#include <stdint.h>

namespace {
// Struct_1406092d0_Match_e: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1406092d0_Match_e {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    char* unk18;                        // 18
    unsigned char _pad_20[0x8];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1406092d0_Match_e) == 0x30, "Struct_1406092d0_Match_e layout");
}

namespace {
// Struct_1406092d0_Match_key: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406092d0_Match_key {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1406092d0_Match_key) == 0x10, "Struct_1406092d0_Match_key layout");
}

struct InstalledContent;
struct Rec;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void sub_140ce0cb0_(void);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" unsigned int GetContentFiles(void* a, void* b, void* c);  // 140a6a800
extern "C" unsigned int InstalledContent_ProcessDataFileNames(InstalledContent* self, void* names);  // 14060a220
extern "C" long long LoadBSAWithTextures(InstalledContent* owner, void* entry);  // 14060a720
extern "C" void InstalledContent_RemoveNamedEntry(InstalledContent* self, void* a2);  // 14060a120
extern "C" void RemoveInstalledContent(void* a, void* b);  // 140a682f0
extern "C" void BSFixedString_Release(void* a);  // 140eb1100
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" char DAT_1421a36f8[];
namespace {
struct Guard {
    char* self;  // src: GUESS (medium) object the cleanup runs on
    char** handles;  // src: GUESS (medium) handle array released on scope exit
    ~Guard() {
        BSTArrayHeapAllocator_dtor(handles);
        BSPlatform_ContentId_dtor(self);
    }
};
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char DAT_141b58020[];
namespace {
struct KeyObj {
    int a;
    int b;
    char* s1;
    int n1;
    char* s2;
    int n2;
    ~KeyObj() { BSPlatform_ContentId_dtor(this); }
};
struct ArgRel {
    void* p;
    ~ArgRel() { BSPlatform_ContentId_dtor(p); }
};

__forceinline bool Match(char* eArg /* src: GUESS (medium) */, char* keyArg /* src: GUESS (medium) */) {
    Struct_1406092d0_Match_e* e = (Struct_1406092d0_Match_e*)eArg;
    Struct_1406092d0_Match_key* key = (Struct_1406092d0_Match_key*)keyArg;
    KeyObj k;  // src: GUESS (medium) -- temporary key built from the entry
    k.a = e->unk10;
    k.b = e->unk14;
    k.s1 = nullptr;
    k.n1 = 0;
    char* entryName1 = str_Empty_19;  // src: GUESS (medium) -- first name field of the entry, or empty
    if (e->unk18) entryName1 = e->unk18;
    BSString_Set_0d710(&k.s1, entryName1, 0);
    k.s2 = nullptr;
    k.n2 = 0;
    char* entryName2 = str_Empty_19;  // src: GUESS (medium) -- second name field of the entry, or empty
    if (e->unk28) entryName2 = e->unk28;
    BSString_Set_0d710(&k.s2, entryName2, 0);
    char* matchName = str_Empty_19;  // src: GUESS (medium) -- name used for comparison
    if (k.s1) matchName = k.s1;
    __int64 keyNamePtr = key->unk08;  // src: GUESS (low) -- key's name pointer
    const char* keyNameStr = str_Empty_19;  // src: GUESS (low) -- key's name, or empty
    if (keyNamePtr) keyNameStr = (const char*)key->unk08;
    bool nameMatches = matchName ? (_stricmp(keyNameStr, matchName) == 0) : (keyNamePtr == 0);  // src: GUESS (medium)
    return nameMatches && *(int*)key == k.a;
}
}
namespace {
// Struct_140608470_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140608470_record {
    unsigned char _pad_0[0x8];
    unsigned char altName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140608470_record) == 0x18, "Struct_140608470_record layout");
}
struct IAllocatorFunctor;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char vtbl_1417e16e8[];
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90

// sub_1406092d0  name: InstalledContent::ProcessModChange  // src: GUESS (confidence: medium) (copies a mod-change record, resolves it via InstalledContent::FindEntry, runs per-entry processing, )
// Retail 0x1406092d0: resolves a target record, runs per-entry processing, releases a handle array and cleans up.
unsigned int InstalledContent::ProcessModChange(void* changeRecord /* src: GUESS (medium) */, bool releaseRecord /* src: GUESS (medium) */) {
    SKD_FN(1406092d0);
    unsigned int result = 7;  // src: GUESS (medium) return code, 0 on success
    alignas(8) char modRecord[0x28];  // the whole 0x28-byte mod-change record copy (sub_140584b00); 8 bytes overran the saved regs
    char tmpRecord[40];  // src: GUESS (medium) scratch record for the fallback lookup
    // one BSTArray (retail rsp+0x20): {data, capacity} then size at +0x10; sub_140a6a800 fills it as a whole
    struct {
        char* d[2];
        unsigned int n;
        unsigned int pad;
    } arr;  // src: GUESS (medium) BSTArray of handles, filled by sub_140a6a800
    char** handles = arr.d;  // src: GUESS (medium) array data pointer
    unsigned int& count = arr.n;  // src: GUESS (medium) array element count
    Guard guard = {(char*)changeRecord, handles};  // src: GUESS (low)
    long long recA = (long long)BSPlatform_ContentId_ContentId_Copy(modRecord, changeRecord);  // src: GUESS (medium) copied record handle
    Struct_14060a410* target = (Struct_14060a410*)this->FindEntry((char*)recA);  // src: GUESS (medium) resolved target record
    BSTArrayHeapAllocator_ctor(handles);
    BSTArrayBase_ctor(&count);
    int status;  // src: GUESS (medium) per-entry processing result
    if (GetContentFiles(*(void**)g_Main_Init_ptr, changeRecord, handles)) {
        status = InstalledContent_ProcessDataFileNames(this, handles);
    } else {
        if (!target) {
            long long recB = (long long)BSPlatform_ContentId_ContentId_Copy(tmpRecord, changeRecord);  // src: GUESS (low) fallback record handle
            if (BSPlatform_ContentId_IsSet_AndRelease((int*)recB))
                goto done;
        }
        status = LoadBSAWithTextures(this, target);
    }
    if (!status) {
        result = 0;
        if (target)
            InstalledContent_RemoveNamedEntry(this, target);
    }
done:
    if (!releaseRecord) {
        long long recC = (long long)BSPlatform_ContentId_ContentId_Copy(tmpRecord, changeRecord);  // src: GUESS (low) record handle for the release call
        RemoveInstalledContent(*(void**)g_Main_Init_ptr, (void*)recC);
    }
    char* cur = handles[0];  // src: GUESS (medium) walks the handle entries
    if (cur) {
        if (count) {
            u64 remaining = count;  // src: GUESS (medium) entries left to release
            do {
                BSFixedString_Release(cur);
                cur += 8;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(handles);
        count = 0;
    }
    return result;
}

// sub_140609e40  name: InstalledContent::FindEntry  // src: GUESS (confidence: medium) (searches two entry tables by name and key)
// Search two entry tables in self for an entry whose name matches key's name and whose key matches key's key; returns the entry or 0.
// key is a by-value key object destroyed by this function.
__int64 InstalledContent::FindEntry(char* key /* src: GUESS (medium) */) {
    SKD_FN(140609e40);
    ArgRel g;  // src: GUESS (low) -- owns key for the duration of the search
    g.p = key;
    unsigned i = 0;  // src: GUESS (medium) -- index into first table
    if ((this->pluginEntries.size)) {
        do {
            char* e = *ARRAY_ELEMENT(char*, (*(void**)&this->pluginEntries), i);  // src: GUESS (medium) -- entry at index i
            if (Match(e, key)) return (__int64)e;
        } while (++i < (unsigned)(*(int32_t*)&this->pluginEntries.size));
    }
    unsigned j = 0;  // src: GUESS (medium) -- index into second table
    if ((this->registeredPluginEntries.size)) {
        for (;;) {
            char* e = *ARRAY_ELEMENT(char*, (*(void**)&this->registeredPluginEntries), j);  // src: GUESS (medium) -- entry at index j
            if (Match(e, key)) return (__int64)e;
            if (++j >= (unsigned)(*(int32_t*)&this->registeredPluginEntries.size)) break;
        }
    }
    return 0;
}

// sub_140608470  name: InstalledContent::AddRecord  // src: GUESS (confidence: low) (allocates 0x38-byte record with two BSFixedStrings and a copied Rec, appends pointer to array at sel)
// sub_140608470 -- allocate a 0x38-byte record {BSFixedString name, BSFixedString name2, Rec copy of a4}, append it to the
// pointer array at +0x40 of a1 and release the by-value Rec argument (tail call).
void InstalledContent::AddRecord(const char* name /* src: GUESS (medium) */, const char* name2 /* src: GUESS (medium) */, Rec* src /* src: GUESS (medium) */) {
    SKD_FN(140608470);
    Struct_140608470_record* record;  // src: GUESS (medium)
    void* allocArgs[2];  // src: GUESS (low)
    char recCopy[80];  // src: GUESS (medium)
    // one-time init of the memory manager, guarded by the DAT_14369ac98 state word
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    record = (Struct_140608470_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);
    if (record) {
        allocArgs[0] = BSPlatform_ContentId_ContentId_Copy(recCopy, src);
        BSFixedString_ctor_b0f90(record, name);
        BSFixedString_ctor_b0f90(&record->altName, name2);
        BSPlatform_ContentId_ContentId_Copy(&record->contentId, allocArgs[0]);
        BSPlatform_ContentId_dtor(allocArgs[0]);
    } else {
        record = 0;
    }
    allocArgs[0] = vtbl_1417e16e8;
    allocArgs[1] = &this->registeredPluginEntries;
    ((char**)this->registeredPluginEntries.data)[BSTArrayBase_AddUninitialized(&this->registeredPluginEntries.size, allocArgs, this->registeredPluginEntries.capacity, 8)] = (char*)record;
    BSPlatform_ContentId_dtor(src);
}
