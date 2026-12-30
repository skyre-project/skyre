// name: CompiledScriptLoader::ReadStringTable  // src: GUESS (confidence: high) (source header names it; reads u16/u32 count, allocates entry array and page arena, reads length-pref)
// sub_1414aa500 -- CompiledScriptLoader::ReadStringTable(strtab = loader+0x18, store, mode).
// strtab {arena*, entry array*, u32 mode}. Frees any previous table, reads the entry count (u16 for mode 0, u32 for
// mode 1), allocates the entry array (heap block with back-pointer header) and the page arena, sizes the array and
// reads each {u16 len, bytes} string into arena pages (NUL-terminated). Entry = 16 B {const char* raw, BSFixedString
// lazy}; a zero length gives the shared "" and a failed body read gives a NULL raw. A failed LENGTH read does not stop
// the loop (retail quirk): the entry is left as the zero constructor wrote it and reading continues.
#include "types/MemoryManager.h"
#include "types/SkyrimScript__Store.h"
#include "types/Struct_1414aae00.h"
#include "types/CompiledScriptStringTable.h"
#include "types/ScrapHeap.h"

namespace {
// Struct_1414aa500_entries_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414aa500_entries_b {
    void* scrapHeap;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1414aa500_prevEntries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414aa500_prevEntries {
    void* scrapHeap;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1414aa500_unk08_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414aa500_unk08_el {
    unsigned char chars[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1414aa500_entryBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414aa500_entryBlock {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414aa500_entryBlock) == 0x14, "Struct_1414aa500_entryBlock layout");
}

namespace {
// Struct_1414aa500_arenaBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414aa500_arenaBlock {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_1414aa500_arenaBlock) == 0x3C, "Struct_1414aa500_arenaBlock layout");
}

namespace {
// Struct_1414aa500_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414aa500_entries {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414aa500_entries) == 0x20, "Struct_1414aa500_entries layout");
}

namespace {
// Struct_1414aa500_page: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414aa500_page {
    unsigned char _pad_0[0x1000];
    unsigned long long writeCursor;         // 1000  src: GUESS (medium)
    unsigned long long pageEnd;         // 1008  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414aa500_page) == 0x1010, "Struct_1414aa500_page layout");
}

extern "C" {
bool ReadStringIndex(void* strtab, void* store, unsigned* out);
void BSScrapArray_BSFixedString_dtor(void* arr);
void ScrapHeap_Deallocate(void* heap, void* p);
void BSScript_StringTable_DestroyArena(void* strtab, void* arena);
extern int DAT_14369ac98;
struct MemoryManager;
extern MemoryManager DAT_14369a810;
void* MemoryManager_GetThreadScrapHeap_dd7e0(void* mm, void* name);
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_14124fc10.h"
#include "array_element.h"
struct MemoryManager;
void BSTArrayBase_ctor(void* sizeMember);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void* MemoryManager_GetThreadScrapHeap_e3f00(void* arena);
void BSScript_StringArray_DestroyEntries(void* arr, unsigned first, unsigned count);
void sub_1414ae980(void* arr, unsigned first, unsigned count);
bool BSScrapArrayAllocator_Allocate(void* arr, unsigned cap, unsigned elemSize);
bool BSScrapArrayAllocator_Reallocate(void* arr, unsigned cap, unsigned count, int a, int b, int elemSize);
unsigned long long* BSStringArena_AcquirePage(void* arena);
void* InputEvent_QUserEvent_7eed0();
char** BSFixedString_assign_b11e0(void* dst, void* src);
extern char str_141b26ebb[];
}

namespace {
struct Store {
    void** vt;
    unsigned rc;
    unsigned char swap;
};
__forceinline int StoreRead(Store* s, unsigned n, void* dst) {
    return ((int (*)(void*, unsigned int, void*))(*(const SkyrimScript__Store_vtbl**)s)->Read)(s, n, dst);  // class: GUESS (confidence: low) (read, not recorded)
}
}

extern "C" bool sub_1414aa500(CompiledScriptStringTable* strtab, Store* store, int mode) {
    Struct_1414aa500_entries* entries = (Struct_1414aa500_entries*)strtab->arena;  // src: GUESS (medium)
    strtab->arena = 0;
    if (entries) {
        BSScrapArray_BSFixedString_dtor(entries);
        ScrapHeap_Deallocate(*(void**)&((Struct_1414aa500_entries_b*)entries)[-1].scrapHeap, (char*)entries - 8);
    }
    Struct_1414aae00* oldArena = (Struct_1414aae00*)strtab->data;  // src: GUESS (high)
    strtab->data = 0;
    if (oldArena) BSScript_StringTable_DestroyArena(strtab, oldArena);
    strtab->count = mode;
    unsigned entryCount = 0;  // src: GUESS (high)
    bool ok = ReadStringIndex(strtab, store, &entryCount);  // src: GUESS (medium)
    if (!entryCount) return ok;
    entries = (Struct_1414aa500_entries*)strtab->arena;
    if (!entries) {
        // Entry array is allocated lazily on first use
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = (ScrapHeap*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        unsigned long long* hdrBlock = heap->Allocate(0x28, 8);  // src: GUESS (medium)
        unsigned long long* entryBlock = hdrBlock;  // src: GUESS (medium)
        if (hdrBlock) {
            *hdrBlock = (unsigned long long)heap;  // back-pointer header
            entryBlock = hdrBlock + 1;
        }
        char* newEntries = (char*)entryBlock;  // src: GUESS (medium)
        if (entryBlock) {
            entryBlock[0] = 0;
            *(unsigned long long*)&((ScrapHeap*)entryBlock)->smallBlocks[0] = 0;
            ((Struct_1414aa500_entryBlock*)entryBlock)->capacity = 0;
            BSTArrayBase_ctor(entryBlock + 3);
        } else {
            newEntries = 0;
        }
        char* prevEntries = (char*)strtab->arena;  // src: GUESS (medium)
        strtab->arena = newEntries;
        entries = (Struct_1414aa500_entries*)newEntries;
        if (prevEntries) {
            BSScrapArray_BSFixedString_dtor(prevEntries);
            ScrapHeap_Deallocate(*(void**)&((Struct_1414aa500_prevEntries*)prevEntries)[-1].scrapHeap, prevEntries - 8);
            entries = (Struct_1414aa500_entries*)strtab->arena;
        }
    }
    char* arena = (char*)strtab->data;
    if (!arena) {
        // Page arena is allocated lazily on first use
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        unsigned long long* arenaBlock = (unsigned long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium)
        arena = (char*)arenaBlock;
        if (arenaBlock) {
            MemoryManager_GetThreadScrapHeap_e3f00(arenaBlock);
            *(unsigned long long*)&((Struct_14124fc10*)arenaBlock)->firstBlock = 0;
            *(unsigned long long*)&((Struct_14124fc10*)arenaBlock)->tailLink = (unsigned long long)(arenaBlock + 1);
            *(unsigned long long*)&((Struct_14124fc10*)arenaBlock)->currentBlock = 0;
            *(unsigned long long*)&((Struct_14124fc10*)arenaBlock)->freeBlocks = 0;
            *(unsigned long long*)&((Struct_14124fc10*)arenaBlock)->nextSlot = 0;
            *(unsigned long long*)&((Struct_14124fc10*)arenaBlock)->firstItem = 0;
            ((Struct_1414aa500_arenaBlock*)arenaBlock)->unk38 = 0;
        } else {
            arena = 0;
        }
        Struct_1414aae00* prevArena = (Struct_1414aae00*)strtab->data;  // src: GUESS (medium)
        strtab->data = arena;
        if (prevArena) {
            BSScript_StringTable_DestroyArena(strtab, prevArena);
            arena = (char*)strtab->data;
        }
    }
    unsigned oldCount = entries->count;  // src: GUESS (medium)
    if (entryCount != oldCount) {
        unsigned capacity = entries->capacity;  // src: GUESS (medium)
        if (entryCount <= capacity) {
            if (entryCount < oldCount) {
                BSScript_StringArray_DestroyEntries(entries, entryCount, oldCount - entryCount);
                goto sized;
            }
        } else {
            bool grew;  // src: GUESS (medium)
            if (capacity)
                grew = BSScrapArrayAllocator_Reallocate(entries, entryCount, oldCount, 0, 0, 0x10);
            else
                grew = BSScrapArrayAllocator_Allocate(entries, entryCount, 0x10);
            if (!grew) goto readLoop;
            oldCount = entries->count;
        }
        sub_1414ae980(entries, oldCount, entryCount - oldCount);
    sized:
        entries->count = entryCount;
    }
readLoop:
    Struct_1414aa500_page* page = (Struct_1414aa500_page*)BSStringArena_AcquirePage(arena);
    unsigned idx = 0;  // src: GUESS (high)
    do {
        unsigned short rawLen;  // src: GUESS (medium)
        if (StoreRead(store, 2, &rawLen) == 0) {
            unsigned short len = rawLen;  // src: GUESS (medium)
            if (store->swap) len = (len << 8) | (len >> 8);
            unsigned long long* entry = (unsigned long long*)ARRAY_ELEMENT(Struct_1414aa500_unk08_el, entries->entries, (unsigned long long)idx);  // src: GUESS (medium)
            if (len) {
                if (page->writeCursor + (unsigned long long)len + 1 > page->pageEnd) page = (Struct_1414aa500_page*)BSStringArena_AcquirePage(arena);
                entry = (unsigned long long*)ARRAY_ELEMENT(Struct_1414aa500_unk08_el, entries->entries, (unsigned long long)idx);
                int readRes = StoreRead(store, len, (void*)page->writeCursor);  // src: GUESS (medium)
                ok = readRes == 0;
                if (readRes) {
                    entry[0] = 0;
                    BSFixedString_assign_b11e0(entry + 1, InputEvent_QUserEvent_7eed0());
                } else {
                    *((char*)page->writeCursor + len) = 0;
                    entry[0] = page->writeCursor;
                    BSFixedString_assign_b11e0(entry + 1, InputEvent_QUserEvent_7eed0());
                    page->writeCursor += (unsigned long long)len + 1;
                }
            } else {
                entry[0] = (unsigned long long)Table_CompiledScriptLoader_ReadStringTable;
                BSFixedString_assign_b11e0(entry + 1, InputEvent_QUserEvent_7eed0());
            }
        }
        if (!ok) break;
        ++idx;
    } while (idx < entryCount);
    return ok;
}
