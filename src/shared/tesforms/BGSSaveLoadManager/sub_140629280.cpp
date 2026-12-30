// name: BGSSaveLoadManager::AddSaveFileEntry  // src: GUESS (confidence: medium) (strips ".ess" from save name, builds 0x78 entry, inserts into sorted array, increments saveCount)
// sub_140629280: BGSSaveLoadManager: build the in-memory save-file entry for the save described by saveInfo.
// Copies saveInfo->+0x110 (or the default name DAT_141b58020) into a 0x104 buffer; only names ending in ".ess" proceed: the
// extension is cut and a 0x78-byte entry is built by sub_140614490(obj, name, entryFlags). When saveInfo carries a screenshot/payload
// blob (+0x160 data, +0x184 size, +0x18A skip flag) it is copied into a BGSLoadGameBuffer (grown from the scrap heap under
// alloc tag 0x5B) and handed to the entry (sub_14061efe0), flag +0x64 = 1. If saveInfo passes its +0x14159aed0 getter, the
// entry's fields (+0x34, setters 1406149e0/1406149c0, sub_140629600, +0x69) are filled from it. The entry is then
// inserted into the sorted entry array entryArray (8-byte pointers, FILETIME ordering via sub_14062a590) at the binary-search
// position through retail's heap-allocator functor, and mgr->+0x11C (entry count) is incremented. Returns the entry
// (null for a name that is not ".ess"). Runs under alloc tag 0x5B.
#include "types/Struct_140629280.h"
#include "types/MemoryManager.h"
#include "types/Struct_140614490.h"
#include "types/ScrapHeap.h"
#include "types/BGSSaveLoadManager.h"
#include "types/BSSaveDataSystemUtility__Entry.h"
#include "skd_ints.h"

namespace {
// Struct_140629280_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140629280_buf {
    unsigned char _pad_0[0x8];
    void* buffer;                        // 08  src: GUESS (medium)
    void* scrapHeap;                        // 10  src: GUESS (medium)
    unsigned int capacity;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int size;                 // 20  src: GUESS (medium)
    unsigned int position;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140629280_buf) == 0x28, "Struct_140629280_buf layout");
}

// Opaque_140629280_blob: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140629280_blob;

namespace {
// Struct_140629280_entryArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140629280_entryArray {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140629280_entryArray) == 0x18, "Struct_140629280_entryArray layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void ScrapHeap_Deallocate(void* self, void* p);  // 140cdfc60
extern "C" Struct_140629280* BGSSaveLoadFileEntry_ctor(char* self, const char* str, int a3);  // 140614490
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void** self);  // 140637850
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void sub_14061efe0(char* self, char* a2);
extern "C" void BGSSaveLoadFileEntry_CalculateFileTime(char* self);  // 1406147a0
extern "C" unsigned int BSSaveDataSystemUtility_Entry_GetFileNameValid(char* a);  // 14159aed0
extern "C" unsigned int BSSaveDataSystemUtility_Entry_GetSaveNumber(char* a);  // 14159aeb0
extern "C" unsigned int BSSaveDataSystemUtility_Entry_GetSaveType(char* a);  // 14159af60
extern "C" unsigned int BSSaveDataSystemUtility_Entry_GetCharacterID(char* a);  // 14159aea0
extern "C" void sub_1406149e0(char* a, unsigned int b);
extern "C" void sub_1406149c0(char* a, unsigned int b);
extern "C" long SaveFileSort(void* firstTime, void* secondTime);  // 14062a590
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void* alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {  // retail's {BSTArrayAllocatorFunctor vtable, array}
    void* vt;
    void* owner;
};
}

extern "C" Struct_140629280* sub_140629280(BGSSaveLoadManager* mgr /* src: GUESS (high) */,
                                           BSSaveDataSystemUtility__Entry* saveInfo /* src: GUESS (high) */,
                                           Struct_140629280_entryArray* entryArray /* src: GUESS (medium) */,
                                           int entryFlags /* src: GUESS (low) */) {
    unsigned savedTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x5B;
    Struct_140629280* entry = 0;  // src: GUESS (high)

    char name[0x104];  // src: GUESS (medium)
    const char* src = saveInfo->fileNamePtr.data;  // src: GUESS (medium)
    if (!src)
        src = str_Empty_19;
    strcpy_s(name, 0x104, src);
    u64 len = 0;  // src: GUESS (high)
    while (name[len])
        ++len;

    if (len > 4 && !_stricmp(&name[len - 4], ".ess")) {
        name[len - 4] = 0;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140614490* obj = (Struct_140614490*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, false);  // src: GUESS (medium)
        if (obj)
            entry = BGSSaveLoadFileEntry_ctor((char*)obj, name, entryFlags);
        else
            entry = 0;

        if (!saveInfo->unk18A && saveInfo->headerData) {
            alignas(8) char buf[0x28];  // BGSLoadGameBuffer: +8 data, +0x10 heap, +0x18 capacity, +0x20 size, +0x24 pos
            BGSLoadGameBuffer_ctor(buf);
            unsigned blobSize = saveInfo->headerDataSize;  // src: GUESS (medium)
            const Opaque_140629280_blob* blob = (Opaque_140629280_blob*)*(const void**)&saveInfo->headerData;  // src: GUESS (medium)
            void* data;  // src: GUESS (medium)
            if (((Struct_140629280_buf*)buf)->capacity >= blobSize) {
                data = ((Struct_140629280_buf*)buf)->buffer;
            } else {
                if (((Struct_140629280_buf*)buf)->buffer) {
                    ScrapHeap_Deallocate(((Struct_140629280_buf*)buf)->scrapHeap, ((Struct_140629280_buf*)buf)->buffer);
                    ((Struct_140629280_buf*)buf)->buffer = 0;
                    ((Struct_140629280_buf*)buf)->scrapHeap = 0;
                }
                ((Struct_140629280_buf*)buf)->capacity = blobSize;
                unsigned inner = core1_tlsAllocTag;  // src: GUESS (high)
                core1_tlsAllocTag = 0x5B;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
                ((Struct_140629280_buf*)buf)->scrapHeap = heap;
                data = heap->Allocate(blobSize, 8);
                ((Struct_140629280_buf*)buf)->buffer = data;
                core1_tlsAllocTag = inner;
            }
            crt_memcpy_s_0c240(data, blobSize, blob, blobSize);
            ((Struct_140629280_buf*)buf)->size = blobSize;
            ((Struct_140629280_buf*)buf)->position = 0;
            sub_14061efe0(buf, (char*)entry);
            entry->unk64 = 1;
            BGSLoadGameBuffer_dtor((void**)buf);
        }

        BGSSaveLoadFileEntry_CalculateFileTime((char*)entry);
        if ((unsigned char)BSSaveDataSystemUtility_Entry_GetFileNameValid((char*)saveInfo)) {
            entry->unk34 = BSSaveDataSystemUtility_Entry_GetSaveNumber((char*)saveInfo);
            sub_1406149e0((char*)entry, BSSaveDataSystemUtility_Entry_GetSaveType((char*)saveInfo));
            sub_1406149c0((char*)entry, BSSaveDataSystemUtility_Entry_GetCharacterID((char*)saveInfo));
            mgr->ResolveFileEntryName(saveInfo, (void**)entry);
            entry->unk69 = *(unsigned char*)&saveInfo->modded;
        }

        unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
        int n = entryArray->count;  // src: GUESS (medium)
        bool insert = true;  // src: GUESS (medium)
        if (n) {
            int lo = 0;  // src: GUESS (medium)
            int hi = n - 1;  // src: GUESS (medium)
            if (hi >= 0) {
                while (idx == 0xFFFFFFFFu) {
                    unsigned mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                    long c = SaveFileSort(entry, ((void**)entryArray->entries)[mid]);  // src: GUESS (medium)
                    if (c <= 0) {
                        if (c >= 0)
                            idx = mid;
                        else
                            hi = (int)mid - 1;
                    } else {
                        lo = (int)mid + 1;
                    }
                    if (lo > hi) {
                        if (idx != 0xFFFFFFFFu)
                            break;
                        idx = lo;
                        if (idx == 0xFFFFFFFFu)
                            insert = false;
                        break;
                    }
                }
            } else {
                idx = lo;
                if (idx == 0xFFFFFFFFu)
                    insert = false;
            }
        } else {
            idx = 0;
        }
        if (insert) {
            AllocFunctor f;  // src: GUESS (medium)
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.owner = entryArray;
            if (BSTArrayBase_InsertUninitialized((unsigned*)&entryArray->count, &f, (char*)entryArray->entries, entryArray->capacity, idx, 8))
                ((char**)entryArray->entries)[idx] = (char*)entry;
        }
        ++*(int*)&mgr->saveCount;
    }
    core1_tlsAllocTag = savedTag;
    return entry;
}
