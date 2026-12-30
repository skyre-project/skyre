// BGSSaveLoadStatsMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadStatsMap.h
#include "polymorphic_object.h"
#include "types/BGSSaveLoadStatsMap.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/BSFile.h"
#include <stdint.h>
#include "types/TESForm.h"
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140633270_bucketTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140633270_bucketTable;

namespace {
// Struct_1406332f0_entryList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406332f0_entryList {
    void* savedStat;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406332f0_entryList) == 0x10, "Struct_1406332f0_entryList layout");
}

namespace {
// Struct_1406332f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406332f0_node {
    void* next;                        // 00  src: GUESS (medium)
    unsigned int key;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* entryList;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406332f0_node) == 0x18, "Struct_1406332f0_node layout");
}
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" char DAT_14190b998[];
extern "C" char DAT_14190ba18[];
extern "C" char DAT_14190b9d8[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void NiTMapBase_RemoveAll_372b0(BGSSaveLoadStatsMap* a);  // 1406372b0
extern "C" void BSSimpleList_MiscSaveStat_ptr64_dtor(char* a);  // 140636820
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
struct BSFile;
extern "C" void BGSSaveLoadStatsMap_BuildStatsMap(char* self);  // 140633c40
extern "C" void BGSSaveLoadStatsMap_OutputStats(char* self);  // 140634210
extern "C" void BGSSaveLoadStatsMap_dtor(char* self);  // 1406332f0
extern "C" __declspec(dllimport) int strcpy_s(char* d, unsigned long long n, const char* s);
extern "C" __declspec(dllimport) int strcat_s(char* d, unsigned long long n, const char* s);
extern "C" __declspec(dllimport) int _access(const char* p, int mode);
extern "C" __declspec(dllimport) int DeleteFileA(const char* p);
extern "C" __declspec(dllimport) void* ShellExecuteA(void* h, const char* op, const char* file, const char* params, const char* dir, int show);
extern "C" char DAT_1417f709c[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Helper {
    void** vt;
    int count;  // src: GUESS (low)
    void* buffer;  // src: GUESS (low)
    int state;  // src: GUESS (low)
    unsigned long long a;
    unsigned long long b;
    void* file;  // src: GUESS (medium)
    int flag;  // src: GUESS (low)
    ~Helper() { BGSSaveLoadStatsMap_dtor((char*)this); }
};
}
// Calls vfunc0(obj,1) on the object at this+0x30 if non-null, then clears this+0x30.
namespace {
}
struct MemoryManager;
// 140cde250
namespace {

#pragma pack(push, 2)
struct QueueItem {
    int f0;
    int f4;
    unsigned int f8;
    int fC;
    unsigned int f10;
    unsigned int f14;
    void* f18;
    char f20;
    char f21;

    QueueItem() : f4(0) {}

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) {}
};
#pragma pack(pop)

struct ListNode {
    QueueItem* item;
    ListNode* next;

    ListNode() : item(nullptr), next(nullptr) {}
    ListNode(QueueItem* it) : item(it), next(nullptr) {}

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) {}
};

struct MapItem {
    MapItem* next;
    unsigned int key;
    unsigned int pad;
    ListNode* val;
};

struct MapVtbl {
    void* dtor;
    unsigned int(__fastcall* KeyToHashIndex)(void*, unsigned int);
    bool(__fastcall* IsKeysEqual)(void*, unsigned int, unsigned int);
    void(__fastcall* SetValue)(void*, MapItem*, unsigned int, ListNode*);
    void* ClearValue;
    MapItem*(__fastcall* NewItem)(void*);
};

struct MapObj {
    MapVtbl* vtbl;
    unsigned int hashSize;
    unsigned int pad;
    MapItem** buckets;
    unsigned int count;
};

}

// sub_140633270  name: BGSSaveLoadStatsMap::BGSSaveLoadStatsMap  // src: FO4_PDB (BGSSaveLoadStatsMap::BGSSaveLoadStatsMap, tufill sim 0.94)
// sub_140633270: NiTMapBase-style map ctor (vtable, 0x25 bucket count, 0x128-byte table alloc+memset, clear list fields)
BGSSaveLoadStatsMap* BGSSaveLoadStatsMap::Construct(int statsFlags /* src: GUESS (low) */) {
    SKD_FN(140633270);
    this->bucketCount = 0x25;  // initial bucket count
    (*(void**)this) = NiTMapBase_SavedFormData_Ptr_vftable;
    this->itemCount = 0;
    Opaque_140633270_bucketTable* bucketTable = (Opaque_140633270_bucketTable*)crt_NiMalloc(0x128);  // src: GUESS (medium)
    u64 tableSize = 8ULL * this->bucketCount;  // src: GUESS (medium)
    this->buckets = bucketTable;
    crt_memset(bucketTable, 0, tableSize);  // zero the bucket table
    (*(void**)this) = BGSSaveLoadStatsMap_vftable;
    this->miscSaveStats = 0;
    this->miscSaveStatsNext = 0;
    this->file = 0;
    this->outputStats = statsFlags;
    return this;
}

// sub_1406332f0  name: BGSSaveLoadStatsMap::~BGSSaveLoadStatsMap  // src: EXE (stores the vtables BGSSaveLoadStatsMap -> NiTMap<ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> -> NiTMapBase<DFALL<NiTMapItem<ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> >,ENUM_FORM_ID,BSSimpleList<SavedFormData *> *> into its object in this order (RTTI))
// BGSSaveLoadStatsMap / NiTMap teardown: free hash-bucket nodes, sentinel list, bucket array, vtable reset.
void BGSSaveLoadStatsMap::Destruct() {
    SKD_FN(1406332f0);
    *(char**)this = BGSSaveLoadStatsMap_vftable;
    char* child = (char*)this->file;  // src: GUESS (medium)
    if (child)
        ((PolymorphicObject*)child)->DeletingDtor(1);
    unsigned bucketIndex = 0;  // src: GUESS (high)
    unsigned bucketCount = this->bucketCount;  // src: GUESS (high)
    if (bucketCount) {
        Struct_1406332f0_node* node;  // src: GUESS (medium)
        for (;;) {
            node = (Struct_1406332f0_node*)((void***)this->buckets)[bucketIndex];
            if (node)
                break;
            bucketIndex = bucketIndex + 1;
            if (bucketIndex >= bucketCount)
                goto L16;
        }
        do {
            Struct_1406332f0_entryList* entryList = (Struct_1406332f0_entryList*)node->entryList;  // src: GUESS (medium)
            if (node->next) {
                node = (Struct_1406332f0_node*)node->next;
            } else {
                // advance to the next non-empty bucket using the map's hash function
                unsigned nextBucket = ((unsigned (*)(char*, unsigned))(*(const BGSSaveLoadStatsMap_vtbl**)this)->hash_function)((char*)this, node->key) + 1;  // src: GUESS (medium)
                unsigned bucketCount2 = this->bucketCount;  // src: GUESS (medium)
                if (nextBucket >= bucketCount2) {
                    node = 0;
                } else {
                    for (;;) {
                        node = (Struct_1406332f0_node*)((void***)this->buckets)[nextBucket];
                        if (node)
                            break;
                        nextBucket = nextBucket + 1;
                        if (nextBucket >= bucketCount2) {
                            node = 0;
                            break;
                        }
                    }
                }
            }
            for (; entryList; entryList = (Struct_1406332f0_entryList*)entryList->next)
                ((void (*)(void*, unsigned))operator_delete_sized)(entryList->savedStat, 0x22u);
        } while (node);
    }
L16: {
    Struct_1406332f0_entryList* sentinel = (Struct_1406332f0_entryList*)&this->miscSaveStats;  // src: GUESS (medium)
    if (sentinel) {
        do {
            ((void (*)(void*, unsigned))operator_delete_sized)(sentinel->savedStat, 0x10cu);
            sentinel = (Struct_1406332f0_entryList*)sentinel->next;
        } while (sentinel);
    }
}
    BSSimpleList_MiscSaveStat_ptr64_dtor((char*)&this->miscSaveStats);
    *(char**)this = NiTMap_ENUM_FORM_ID_BSSimpleList_SavedFormData_Ptr_Ptr_vftable;
    NiTMapBase_RemoveAll_372b0(this);
    *(char**)this = NiTMapBase_SavedFormData_Ptr_vftable;
    NiTMapBase_RemoveAll_372b0(this);
    crt_NiFree((char*)this->buckets);
}

// sub_140636b80  name: BGSSaveLoadStatsMap::`scalar deleting destructor'  // src: LE_MAP (??_GBGSSaveLoadStatsMap@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSSaveLoadStatsMap)
// sub_140636b80: calls sub_1406332f0(obj); if (flags & 1) sub_1415a743c(obj, 0x3c); returns obj.
BGSSaveLoadStatsMap* BGSSaveLoadStatsMap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140636b80);
    this->Destruct();
    // flag bit 1 requests the extra call with size/arg 0x3c
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0x3c);
    return this;
}

// sub_140633440  name: BGSSaveLoadStatsMap::OutputSaveLoadStats  // src: LE_MAP (?OutputSaveLoadStats@BGSSaveLoadStatsMap@@SAXPBD@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140633440: copy source name + ".txt" to a temp path, delete it if present, create a file object, close it, ShellExecute "open" on it, then finalize the helper.
void BGSSaveLoadStatsMap::OutputSaveLoadStats(int flag /* src: GUESS (low) */) {
    SKD_FN(140633440);
    const char* sourceName /* src: GUESS (medium) */ = (const char*)this;
    Helper f;  // src: GUESS (low)
    char path[272];  // src: GUESS (medium)

    f.vt = (void**)NiTMapBase_SavedFormData_Ptr_vftable;
    f.count = 0x25;
    f.state = 0;
    f.buffer = ((void* (*)(long long id))crt_NiMalloc)(0x128);
    crt_memset(f.buffer, 0, (unsigned long long)f.count << 3);
    f.vt = (void**)BGSSaveLoadStatsMap_vftable;
    f.a = 0;
    f.b = 0;
    f.file = nullptr;
    f.flag = flag;
    strcpy_s(path, 0x104, sourceName);
    strcat_s(path, 0x104, ".txt");
    // Remove a stale copy so the new file is created clean.
    if (_access(path, 0) != -1)
        DeleteFileA(path);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSFile* fileMem = (BSFile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x180, 0, false);  // src: GUESS (medium)
    void* fileObj = nullptr;  // src: GUESS (medium)
    if (fileMem)
        fileObj = fileMem->Construct_140ebe730(path, 1, 0x2800, 0);
    f.file = fileObj;
    BGSSaveLoadStatsMap_BuildStatsMap((char*)&f);
    BGSSaveLoadStatsMap_OutputStats((char*)&f);
    if (f.file)
        ((PolymorphicObject*)f.file)->DeletingDtor(1);
    f.file = nullptr;
    ShellExecuteA(nullptr, "open", path, nullptr, nullptr, 5);
}

// sub_140633600  name: BGSSaveLoadStatsMap::CloseFile  // src: FO4_PDB (BGSSaveLoadStatsMap::CloseFile, exact hash of the masked bytes, unique on both sides)
// Calls vfunc0(obj,1) on the object at this+0x30 if non-null, then clears this+0x30.
long long BGSSaveLoadStatsMap::CloseFile() {
    SKD_FN(140633600);
    BGSSaveLoadStatsMap* self = this;
    long long vfuncResult;  // src: GUESS (medium) return of vfunc0, left unset when obj is null
    void* obj = self->file;  // src: GUESS (medium) pointer stored at this+0x30
    if (obj)
        vfuncResult = (*(long long (**)(void*, int))(*(char**)obj))(obj, 1);
    self->file = 0;
    return vfuncResult;  // src: GUESS (low)
}

// sub_140633630  name: BGSSaveLoadStatsMap::AddForm  // src: FO4_PDB (?AddForm@BGSSaveLoadStatsMap@@IEAAXIPEAVTESForm@@W4ENUM_FORM_ID@@VBGSChangeFlags@@IIIIE_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 14.4)
// sub_140633630: allocates a 0x22-byte entry and inserts it in descending priority order into a bucketed list map
void BGSSaveLoadStatsMap::AddForm(int itemKind /* src: GUESS (low) */, TESForm* itemForm /* src: GUESS (low) */, unsigned int key, int rawWeight /* src: GUESS (low) */, unsigned int rawCount /* src: GUESS (low) */, int rawSize /* src: GUESS (low) */, unsigned int rawOffset /* src: GUESS (low) */, unsigned int rawLimit /* src: GUESS (low) */, char flagStorage /* src: GUESS (low) */, char flagAvailable /* src: GUESS (low) */) {
    SKD_FN(140633630);
    MapObj* self = (MapObj*)this;
    QueueItem* item = new QueueItem();
    item->f4 = rawWeight;
    item->f8 = rawCount;
    item->fC = rawSize;
    item->f10 = rawOffset;
    item->f14 = rawLimit;
    item->f20 = flagStorage;
    item->f21 = flagAvailable;
    item->f0 = itemKind;
    item->f18 = itemForm;

    ListNode* list = nullptr;
    unsigned int idx = self->vtbl->KeyToHashIndex(self, key);
    MapItem* entry = self->buckets[idx];
    while (entry) {
        if (self->vtbl->IsKeysEqual(self, key, entry->key)) {
            list = entry->val;
            goto have_list;
        }
        entry = entry->next;
    }

    list = new ListNode();
    {
        unsigned int idx2 = self->vtbl->KeyToHashIndex(self, key);
        MapItem* entry2 = self->buckets[idx2];
        while (entry2) {
            if (self->vtbl->IsKeysEqual(self, key, entry2->key)) {
                entry2->val = list;
                goto have_list;
            }
            entry2 = entry2->next;
        }
        MapItem* nw = self->vtbl->NewItem(self);
        self->vtbl->SetValue(self, nw, key, list);
        nw->next = self->buckets[idx2];
        self->buckets[idx2] = nw;
        ++self->count;
    }

have_list:
    bool done = false;
    ListNode* cur = list;
    ListNode* prev = nullptr;
    if (list) {
        do {
            if (done)
                break;
            QueueItem* curItem = cur->item;
            if (!curItem) {
                cur->item = item;
                done = true;
            } else if (item->f14 + item->f10 + item->f8 < curItem->f14 + curItem->f10 + curItem->f8) {
                if (!cur->next) {
                    cur->next = new ListNode(item);
                    done = true;
                }
            } else {
                if (!prev) {
                    if (list->item) {
                        ListNode* n = new ListNode(list->item);
                        n->next = list->next;
                        list->next = n;
                    }
                    list->item = item;
                } else {
                    ListNode* n = new ListNode(item);
                    prev->next = n;
                    n->next = cur;
                }
                done = true;
            }
            prev = cur;
            cur = cur->next;
        } while (cur);
    }
}
