// TESWeatherList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWeatherList.h
#include "types/TESWeatherList.h"
#include "types/TESRegionDataWeather.h"
#include <new>
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_14030a310.h"
#include "types/Struct_14030a1c0.h"
#include "types/MemoryManager.h"
#include <string.h>
#include <stddef.h>
#include "types/TESWeather.h"
#include "types/TESClimate.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names
extern "C" void TESWeatherList_FlushList(TESRegionDataWeather* p);
extern "C" long long sub_14030a880(long long self);
struct MemoryManager;
struct TESRegionDataWeather;
namespace {
// Struct_14030a1c0_newRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030a1c0_newRec {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}
namespace {
// Struct_14030a1c0_srcRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030a1c0_srcRec {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}
namespace {
// Struct_14030a1c0_newLink: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030a1c0_newLink {
    void* weatherEntry;                        // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
}
namespace {
// Struct_14030a1c0_rawNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030a1c0_rawNode {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
};
}
namespace {
// Struct_14030a1c0_srcNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030a1c0_srcNode {
    void* weatherEntry;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
namespace {
struct OW {
    unsigned long long lo, hi;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);
// Opaque_1402a5f00_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a5f00_context;
namespace {
// Struct_14030a310_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030a310_node {
    long long weatherEntry;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
}
extern "C" void* ForEachAndClearList(void** list, void* (*callback)(void*, void*), Opaque_1402a5f00_context* a3);
typedef __int64* (*FreeFn)(void*, int);
typedef void (*ReleaseFn)(void*, int, int);
namespace {
// Struct_14030a3c0_globalVar: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030a3c0_globalVar {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_14030a3c0_globalVar) == 0x38, "Struct_14030a3c0_globalVar layout");
}
extern "C" char* MersenneTwister_ctor(void* a);
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void AtExit_SharedRandomGenerator();
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct WeatherEntry {
    void* weather;
    unsigned int chance;
    unsigned int pad0C;
    Struct_14030a3c0_globalVar* globalVar;
};

struct WeatherNode {
    WeatherEntry* item;
    WeatherNode* next;
};
}
struct TESFile;
struct TESForm;
namespace {
// Struct_14030a5d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030a5d0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned int chance;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* chanceGlobal;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030a5d0_unk00) == 0x18, "Struct_14030a5d0_unk00 layout");
}
namespace {
// Struct_14030a5d0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030a5d0_list {
    long long entry;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030a5d0_list) == 0x10, "Struct_14030a5d0_list layout");
}
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);
extern "C" void sub_14030a900(void* list, void* fn);
extern "C" void sub_14030abd0(void* a, void* b);
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srctype, void* targettype, int isReference);
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dcb20[];
extern "C" char desc_1420e4a30[];
namespace {

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct RawEntry {
    unsigned int weatherId;
    unsigned int chance;
    unsigned int globalId;

    __forceinline RawEntry() : weatherId(0), chance(0), globalId(0) {}

    static void* operator new[](size_t sz) {
        return MemoryManager_Allocate_0ba30(sz);
    }
    static void operator delete[](void* p) noexcept {
        MMFree(p);
    }
};

struct WeatherEntry_14030a5d0 {
    void* weather;
    unsigned int chance;
    void* global;

    __forceinline WeatherEntry_14030a5d0() : weather(nullptr), chance(0), global(nullptr) {}

    static void* operator new(size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete(void* p) noexcept {
        MMFree(p);
    }
};

struct ListNode {
    WeatherEntry_14030a5d0* item;
    ListNode* next;

    __forceinline ListNode(WeatherEntry_14030a5d0* it) : item(it), next(nullptr) {}

    static void* operator new(size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete(void* p) noexcept {
        MMFree(p);
    }
};

}
// Scan list of {item,next} nodes; return item with mask bit a2 set and minimal priority (float@+0x34 or dword@+8).
namespace {
// Struct_14030a500_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030a500_item {
    unsigned char _pad_0[0x66F];
    unsigned char weatherFlags;  // 66F  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030a500_item) == 0x670, "Struct_14030a500_item layout");
}
namespace {
// Struct_14030a500_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030a500_owner {
    unsigned char _pad_0[0x34];
    float priority;  // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_14030a500_owner) == 0x38, "Struct_14030a500_owner layout");
}
namespace {
// Struct_14030a500_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030a500_node {
    void* entry;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030a500_node) == 0x10, "Struct_14030a500_node layout");
}
namespace {
// Struct_14030a500_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030a500_entry {
    long long weather;                    // 00  src: GUESS (medium)
    unsigned int priority;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    long long chanceGlobal;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030a500_entry) == 0x18, "Struct_14030a500_entry layout");
}
namespace {
// Struct_14030a580_entryData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030a580_entryData {
    unsigned char _pad_0[0x34];
    float globalValue;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030a580_entryData) == 0x38, "Struct_14030a580_entryData layout");
}
namespace {
// Struct_14030a580_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030a580_entry {
    long long weather;                    // 00  src: GUESS (medium)
    int chance;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    long long entryData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14030a580_entry) == 0x18, "Struct_14030a580_entry layout");
}
namespace {
// Struct_14030a580_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030a580_node {
    long long weatherEntry;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030a580_node) == 0x10, "Struct_14030a580_node layout");
}
namespace {
struct L {
    long long a;
    L* next;
    ~L() { ((void (*)(void* self))sub_14030a880)(this); }
    static void operator delete(void* p, unsigned long long sz) { ((void (*)(void*, unsigned long long))operator_delete_sized)(p, sz); }
};
}

// sub_14030a150  name: TESWeatherList::TESWeatherList  // src: LE_MAP (??0TESWeatherList@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
TESRegionDataWeather* TESWeatherList::Construct() {
    SKD_FN(14030a150);
    TESRegionDataWeather* self = (TESRegionDataWeather*)this;
    try {
        ((unsigned long long*)self)[0] = 0;
        *(unsigned long long*)&self->dataHeader.flags = 0;
        TESWeatherList_FlushList(self);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}

// sub_14030a190  name: TESWeatherList::~TESWeatherList  // src: FO4_PDB (order: between 14030a150 and 14030a1c0; position, no other candidate close, 2 direct neighbours paired; FO4 size 27, here 37)
long long TESWeatherList::Destruct() {
    SKD_FN(14030a190);
    TESRegionDataWeather* self = (TESRegionDataWeather*)this;
    try {
        TESWeatherList_FlushList(self);
    } catch (...) {
        throw;
    }
    return sub_14030a880((long long)self);
}

// sub_14030a1c0  name: TESWeatherList::CopyComponent  // src: FO4_PDB (TESWeatherList::CopyComponent, grow rv6 G1)
void TESWeatherList::CopyComponent(Struct_14030a1c0* srcList /* src: GUESS (medium) */, char clearDest /* src: GUESS (low) */) {
    SKD_FN(14030a1c0);
    TESRegionDataWeather* self = (TESRegionDataWeather*)this;
    if (!srcList)
        return;
    Struct_14030a1c0_srcNode* srcNode = (Struct_14030a1c0_srcNode*)srcList;  // src: GUESS (medium) cursor over source list nodes
    // Destination is only cleared when the caller did not ask to keep it.
    if (!clearDest)
        ((long long* (*)(TESRegionDataWeather* a1))TESWeatherList_FlushList)(self);
    if (srcNode->next || srcNode->weatherEntry) {
        do {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_14030a1c0_rawNode* rawNode = (Struct_14030a1c0_rawNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            Struct_14030a1c0_newRec* newRec = (Struct_14030a1c0_newRec*)rawNode;  // src: GUESS (medium)
            if (rawNode) {
                rawNode->unk00 = 0;
                rawNode->unk08 = 0;
                rawNode->unk10 = 0;
            } else {
                newRec = 0;
            }
            Struct_14030a1c0_srcRec* srcRec = (Struct_14030a1c0_srcRec*)srcNode->weatherEntry;  // src: GUESS (medium)
            *(OW*)newRec = *(OW*)srcRec;
            newRec->unk10 = srcRec->unk10;
            if (newRec) {
                Struct_14030a310* walk = (Struct_14030a310*)*(char**)&self->dataHeader.flags;  // src: GUESS (medium) walks to tail of dest list
                Struct_14030a1c0_srcNode* tail = (Struct_14030a1c0_srcNode*)self;  // src: GUESS (medium)
                while (walk) {
                    tail = (Struct_14030a1c0_srcNode*)walk;
                    walk = walk->next;
                }
                if (tail->weatherEntry) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    Struct_14030a1c0_newLink* newLink = (Struct_14030a1c0_newLink*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                    if (newLink) {
                        newLink->weatherEntry = newRec;
                        newLink->next = 0;
                        tail->next = newLink;
                    } else {
                        *(unsigned long long*)&tail->next = 0;
                    }
                } else {
                    tail->weatherEntry = newRec;
                }
            }
            srcNode = (Struct_14030a1c0_srcNode*)srcNode->next;
        } while (srcNode);
    }
}

// sub_14030a310  name: TESWeatherList::FlushList  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESWeatherList::FlushList: frees the nodes of a weather list and empties its head; loading and copying start with it)
__int64* TESWeatherList::FlushList() {
    SKD_FN(14030a310);
    TESRegionDataWeather* self = (TESRegionDataWeather*)this;
    // First list: free every node, following the next pointer at offset 8.
    Struct_14030a310_node* node = (Struct_14030a310_node*)self;  // src: GUESS (medium)
    __int64* ret = 0;  // src: GUESS (low)
    while (node) {
        ret = ((FreeFn)operator_delete_sized)((void*)node->weatherEntry, 0x18);
        node = (Struct_14030a310_node*)node->next;
    }
    // Second list: detach each entry, release the current head, then free the entry.
    Struct_14030a310* cur = (Struct_14030a310*)*(__int64*)&self->dataHeader.flags;  // src: GUESS (medium)
    while (cur) {
        ret = (__int64*)&cur->next;
        cur = cur->next;
        *ret = 0;
        Struct_14030a310* listHead = (Struct_14030a310*)*(__int64*)&self->dataHeader.flags;  // src: GUESS (low)
        if (listHead) {
            ((ReleaseFn)ForEachAndClearList)(listHead, 0, 0);
            ret = ((FreeFn)operator_delete_sized)(listHead, 0x10);
        }
        *(__int64*)&self->dataHeader.flags = (__int64)cur;
    }
    *((__int64*)self) = 0;
    return ret;  // src: GUESS (low)
}

// sub_14030a3c0  name: TESWeatherList::GetRandomWeather  // src: LE_MAP (?GetRandomWeather@TESWeatherList@@QAEPAVTESWeather@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Weighted random weather entry selector from a BSSimpleList
TESWeather* TESWeatherList::GetRandomWeather() {
    SKD_FN(14030a3c0);
    WeatherNode* head /* src: GUESS (medium) */ = (WeatherNode*)this;
    WeatherNode* node = head;  // src: GUESS (medium)
    unsigned int cumLow = 0;  // src: GUESS (medium)
    unsigned int totalWeight = 0;  // src: GUESS (medium)
    WeatherNode* scan = head;  // src: GUESS (high)
    if (!head)
        return nullptr;

    // First pass: total the weights of all entries.
    do {
        WeatherEntry* entry = scan->item;  // src: GUESS (high)
        if (entry) {
            // A global variable overrides the static chance (float at +0x34).
            int weight = entry->globalVar ? (int)(long long)(entry->globalVar)->unk34 : (int)entry->chance;  // src: GUESS (medium)
            totalWeight += weight;
        }
        scan = scan->next;
    } while (scan);

    if (!totalWeight)
        return nullptr;

    // One-time guarded initialisation of the RNG state.
    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            try {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            } catch (...) {
                throw;
            }
        }
    }

    unsigned int cumHigh = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned int roll = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu) % totalWeight;  // src: GUESS (medium)
    WeatherEntry* picked = 0;  // src: GUESS (high)
    // Second pass: walk the list until the roll falls inside an entry's range.
    do {
        picked = node->item;
        if (picked) {
            int weight = picked->globalVar ? (int)(long long)(picked->globalVar)->unk34 : (int)picked->chance;  // src: GUESS (medium)
            if (weight) {
                cumHigh += weight;
                if (cumLow <= roll && roll <= cumHigh)
                    break;
                cumLow += weight;
            }
        }
        node = node->next;
    } while (node);

    if (picked)
        return (TESWeather*)picked->weather;
    return nullptr;
}

// sub_14030a5d0  name: TESWeatherList::LoadWeatherListChunk  // src: LE_MAP (?LoadWeatherListChunk@TESWeatherList@@SAXPAV1@PAVTESFile@@PAVTESForm@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_14030a5d0: load TESWeather/chance/TESGlobal list from stream
// static
void TESWeatherList::LoadWeatherListChunk(void* list__p, TESFile* file /* src: GUESS (medium) */, TESClimate* ctx /* src: GUESS (low) */) {
    SKD_FN(14030a5d0);
    Struct_14030a5d0_list* list /* src: GUESS (medium) */ = (Struct_14030a5d0_list*)list__p;
    if (!file || !list || !ctx)
        return;

    unsigned int count = file->actualChunkSize / 0xCu;  // src: GUESS (medium)
    if (!count)
        return;

    ((long long* (*)(TESRegionDataWeather* a1))TESWeatherList_FlushList)((TESRegionDataWeather*)list);
    RawEntry* buf = new RawEntry[count];  // src: GUESS (medium)
    file->ReadData(buf, count * 0xCu);

    for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high)
        RawEntry* cur = &buf[i];  // src: GUESS (medium)
        // big-endian file: swap each 32-bit field of the record
        if (*(unsigned char*)&file->isBigEndian) {
            cur->weatherId = _byteswap_ulong(cur->weatherId);
            cur->chance = _byteswap_ulong(cur->chance);
            cur->globalId = _byteswap_ulong(cur->globalId);
        }

        TESForm_AddCompileIndex((TESForm*)&cur->weatherId, file);

        WeatherEntry_14030a5d0* entry = new WeatherEntry_14030a5d0();  // src: GUESS (medium)
        if (entry) {
            if (list->entry) {
                ListNode* node = new ListNode((WeatherEntry_14030a5d0*)list->entry);  // src: GUESS (medium)
                node->next = (ListNode*)list->next;
                list->next = (__int64)node;
            }
            list->entry = (__int64)entry;
        }

        TESForm* wForm = TESForm_GetFormByNumericID(cur->weatherId);  // src: GUESS (medium)
        *(void**)(list->entry) = RTDynamicCast_a97da(wForm, 0, desc_1420db9f8, desc_1420e4a30, 0);
        ((Struct_14030a5d0_unk00*)list->entry)->chance = cur->chance;

        TESForm_AddCompileIndex((TESForm*)&cur->globalId, file);

        TESForm* gForm = TESForm_GetFormByNumericID(cur->globalId);  // src: GUESS (medium)
        ((Struct_14030a5d0_unk00*)list->entry)->chanceGlobal = RTDynamicCast_a97da(gForm, 0, desc_1420db9f8, desc_1420dcb20, 0);
    }

    sub_14030a900(list, (void*)sub_14030abd0);
    MMFree(buf);
}

// sub_14030a500  name: TESWeatherList::GetWeatherOfType  // src: FO4_PDB (order: between 14030a1c0 and 14030a5d0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 105, here 107)
// Scan list of {item,next} nodes; return item with mask bit a2 set and minimal priority (float@+0x34 or dword@+8).
long long TESWeatherList::GetWeatherOfType(char bitIndex /* src: GUESS (high) */) {
    SKD_FN(14030a500);
    Struct_14030a500_node* nodes /* src: GUESS (medium) */ = (Struct_14030a500_node*)this;
    long long result = 0;  // src: GUESS (medium) selected item
    Struct_14030a500_node* node = nodes;  // src: GUESS (medium) list cursor
    unsigned int bestPriority = 0xFFFFFFFFu;  // src: GUESS (medium) lowest priority seen so far
    while (node) {
        Struct_14030a500_entry* entry = (Struct_14030a500_entry*)node->entry;  // src: GUESS (medium) list node {item,next}
        if (!entry)
            break;
        Struct_14030a500_owner* owner = (Struct_14030a500_owner*)entry->chanceGlobal;  // src: GUESS (low) optional object holding float priority at +0x34
        Struct_14030a500_item* item = (Struct_14030a500_item*)entry->weather;  // src: GUESS (medium) candidate item
        unsigned int priority;  // src: GUESS (medium) priority value
        if (owner)
            priority = (unsigned int)(long long)owner->priority;
        else
            priority = entry->priority;
        if (item && ((unsigned char)(1u << bitIndex) & item->weatherFlags) != 0 && priority < bestPriority) {
            result = entry->weather;
            bestPriority = priority;
        }
        node = (Struct_14030a500_node*)node->next;
    }
    return result;
}

// sub_14030a580  name: TESWeatherList::UsesWeather  // src: FO4_PDB (order: between 14030a1c0 and 14030a5d0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 70, here 70)
// sub_14030a580 -- walk a singly linked list (node = {entry*, next}); true when some entry has entry[0]==key and
// (entry->0x10 ? (int)(float)entry->0x10[0x34] : (int)entry[8]) != 0.
bool TESWeatherList::UsesWeather(TESWeather* key /* src: GUESS (medium) */) {
    SKD_FN(14030a580);
    Struct_14030a580_node* node /* src: GUESS (medium) */ = (Struct_14030a580_node*)this;
    bool found = false;  // src: GUESS (high) set once a matching entry with nonzero value is seen
    while (node) {
        Struct_14030a580_entry* entry = (Struct_14030a580_entry*)node->weatherEntry;  // src: GUESS (medium) list node payload
        if (!entry) break;
        found = false;
        if (entry->weather == (long long)key) {
            Struct_14030a580_entryData* entryData = (Struct_14030a580_entryData*)entry->entryData;  // src: GUESS (low) sub-object at entry+0x10
            int value = entryData ? (int)(long long)entryData->globalValue : entry->chance;  // src: GUESS (low)
            if (value) found = true;
        }
        node = (Struct_14030a580_node*)node->next;
        if (found) break;
    }
    return found;
}

// sub_14030a880  name: TESWeatherList::ClearLinkedNodes  // src: GUESS (confidence: low) (walks next-pointer at +8, unlinks and deletes each node, zeroes the head's field)
// sub_14030a880: cloned from sub_1404195d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14030a880 -- intrusive singly-linked list clear (next at +8): unlink each node, run the node dtor (recursive clear) and sized-free 0x10.
void TESWeatherList::ClearLinkedNodes() {
    SKD_FN(14030a880);
    void* p /* src: GUESS (high) */ = (void*)this;
    L* self = (L*)p;  // src: GUESS (low)
    L* cur = self->next;  // src: GUESS (low)
    if (cur == 0) {
        self->a = 0;
    } else {
        // detach each following node, then free the one previously hanging off self
        do {
            L** nextLink = &cur->next;  // src: GUESS (medium)
            cur = *nextLink;
            *nextLink = 0;
            L* oldNext = self->next;  // src: GUESS (medium)
            if (oldNext) delete oldNext;
            self->next = cur;
        } while (cur);
        self->a = 0;
    }
}
