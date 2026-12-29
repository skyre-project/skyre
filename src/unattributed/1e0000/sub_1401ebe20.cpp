// name: `anonymous namespace'::LoadModelChildDataChunkIntoArrays_Helper<BSTArrayHeapAllocator>  // src: LE_MAP (??$LoadModelChildDataChunkIntoArrays_Helper@VBSTArrayHeapAllocator@@@?A0x20dd5e8e@@YAXAAV?$BSTArray@UEntryReference@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BSTextureDB@@V?$EntryDB@UDBTraits@BSTextureDB@@@BSResource@@@BSResource@@@BSResource@@VBSTArrayHeapAllocator@@@@AAV?$BSTArray@IVBSTArrayHeapAllocator@@@@PAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401ebe20: reads resource IDs and extra dwords from a record chunk (v40+ vs v38..39) into two BSTArrays
#include "types/TESFile.h"
#include "types/_nested.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
struct TESFile;

namespace {
struct IAllocatorFunctor;
}

extern "C" void TESFile_GetChunkData(TESFile* a, void* b);  // 1401cdf30
extern "C" __int64 BSTArray_Reserve_eb9f0(char* self, int addCount);  // 1401eb9f0
extern "C" bool ReadTripleWordArray_eba40(TESFile* file, unsigned* dst, unsigned count);  // 1401eba40
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" unsigned char BSResource_FindResourceEntry(void* path, long long* out);  // 140fd3d90

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

namespace {

struct IAllocatorFunctor {
    void** vptr;
};

struct AllocFunctor {
    void** vptr;
    void* alloc;

    __forceinline AllocFunctor(void* a) : vptr(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() { vptr = vtbl_1417e1408; }
};

struct ScrapBuf {
    unsigned long long ptr;

    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

}  // namespace

extern "C" void sub_1401ebe20(clib::BSTArray<void>* ids /* src: GUESS (medium) */, clib::BSTArray<void>* dwords /* src: GUESS (medium) */, TESFile* reader /* src: GUESS (medium) */) {
    if (!reader)
        return;

    uint16_t version = reader->currentform.formVersion;  // src: GUESS (high)
    if (version >= 0x28) {
        uint8_t byteSwap = *(uint8_t*)&reader->isBigEndian;  // src: GUESS (high)
        ScrapBuf scrap(reader->actualChunkSize, 8);  // src: GUESS (low)
        uint32_t* words = (uint32_t*)scrap.ptr;  // src: GUESS (medium)
        TESFile_GetChunkData(reader, words);

        // Header count is stored in the chunk and may need byte swapping
        volatile uint32_t headerCount = words[0];  // src: GUESS (high)
        if (byteSwap)
            headerCount = _byteswap_ulong(headerCount);

        uint32_t hdrCopy = headerCount;  // src: GUESS (medium)
        volatile uint32_t idCount = hdrCopy ? words[1] : 0;  // src: GUESS (medium)
        if (byteSwap)
            idCount = _byteswap_ulong(idCount);

        hdrCopy = headerCount;
        uint32_t idN = idCount;  // src: GUESS (medium)
        volatile uint32_t dwordCount = (hdrCopy > 1) ? words[2] : 0;  // src: GUESS (medium)
        if (byteSwap)
            dwordCount = _byteswap_ulong(dwordCount);

        hdrCopy = headerCount;
        idN = idCount;
        uint32_t dwordN = dwordCount;  // src: GUESS (medium)

        uint32_t* cursor = words + (hdrCopy + 1);  // src: GUESS (medium)
        if (idN) {
            BSTArray_Reserve_eb9f0((char*)ids, idN);
            if (idN) {
                uint32_t* entry = cursor + 2;  // src: GUESS (medium)
                size_t remaining = idN;  // src: GUESS (medium)
                do {
                    if (byteSwap) {
                        entry[-2] = _byteswap_ulong(entry[-2]);
                        entry[-1] = _byteswap_ulong(entry[-1]);
                        entry[0] = _byteswap_ulong(entry[0]);
                    }
                    long long value = 0;  // src: GUESS (medium)
                    if (BSResource_FindResourceEntry(entry - 2, &value)) {
                        uint32_t slot;  // src: GUESS (medium)
                        {
                            AllocFunctor functor((char*)ids);  // src: GUESS (low)
                            slot = BSTArrayBase_AddUninitialized(&ids->size, &functor, ids->capacity, 8);  // src: GUESS (low)
                        }
                        if (slot != 0xFFFFFFFFu)
                            ((long long*)ids->data)[slot] = value;
                    }
                    entry += 3;
                    --remaining;
                } while (remaining);
            }
            idN = idCount;
            dwordN = dwordCount;
        }

        cursor += (uint64_t)idN * 3;
        if (dwordN) {
            uint32_t curSize = dwords->size;  // src: GUESS (medium)
            uint32_t curCap = dwords->capacity;  // src: GUESS (medium)
            uint32_t need = curSize + dwordN;  // src: GUESS (medium)
            if (need > curCap) {
                AllocFunctor functor((char*)dwords);  // src: GUESS (low)
                BSTArrayBase_SetAllocSize(&dwords->size, &functor, curCap, need, 4);  // src: GUESS (low)
            }
            if (dwordN) {
                for (uint32_t i = 0; i < dwordN; ++i) {  // src: GUESS (medium)
                    if (byteSwap) {
                        cursor[i] = _byteswap_ulong(cursor[i]);
                        dwordN = dwordCount;
                    }
                    uint32_t slot;  // src: GUESS (medium)
                    {
                        AllocFunctor functor((char*)dwords);  // src: GUESS (low)
                        slot = BSTArrayBase_AddUninitialized(&dwords->size, &functor, dwords->capacity, 4);  // src: GUESS (low)
                    }
                    if (slot != 0xFFFFFFFFu)
                        ((uint32_t*)dwords->data)[slot] = cursor[i];
                }
            }
        }
    } else if (version >= 0x26) {
        uint32_t byteSize = reader->actualChunkSize;  // src: GUESS (high)
        uint32_t entryCount = byteSize / 0xCu;  // src: GUESS (medium)
        ScrapBuf scrap(byteSize, 8);  // src: GUESS (low)
        char* entries = (char*)scrap.ptr;  // src: GUESS (medium)
        ReadTripleWordArray_eba40(reader, (unsigned*)entries, entryCount);
        BSTArray_Reserve_eb9f0((char*)ids, entryCount);
        if (entryCount) {
            u64 remaining = entryCount;  // src: GUESS (medium)
            do {
                long long value = 0;  // src: GUESS (medium)
                if (BSResource_FindResourceEntry(entries, &value)) {
                    uint32_t slot;  // src: GUESS (medium)
                    {
                        AllocFunctor functor((char*)ids);  // src: GUESS (low)
                        slot = BSTArrayBase_AddUninitialized(&ids->size, &functor, ids->capacity, 8);  // src: GUESS (low)
                    }
                    if (slot != 0xFFFFFFFFu)
                        ((long long*)ids->data)[slot] = value;
                }
                entries += 0xC;
                --remaining;
            } while (remaining);
        }
    }
}
