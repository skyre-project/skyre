// NiBSBoneLODController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSBoneLODController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSBoneLODController.cpp.
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include "types/NiBSBoneLODController.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct NiBSBoneLODController;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" long long NiBSBoneLODController_ResizeBoneArray(NiBSBoneLODController* self, unsigned int count);  // 140fed580
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct SubArray {
    void** data;
    uint32_t capacity;
    uint32_t size;

    __forceinline SubArray() : data(nullptr), capacity(0), size(0) {}

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline void Push(void* val) {
        uint32_t curSize = size;
        uint32_t curCap = capacity;
        if (curSize == curCap) {
            uint32_t newCap = curCap ? (curCap * 2) : 1;
            if (newCap != curCap) {
                void** newData;
                if (newCap) {
                    newData = (void**)crt_NiMalloc(8LL * newCap);
                    for (uint32_t i = 0; i < size; ++i)
                        newData[i] = data[i];
                } else {
                    newData = nullptr;
                }
                crt_NiFree((char*)data);
                data = newData;
                capacity = newCap;
            }
        }
        data[size] = val;
        ++size;
    }
};

struct NiTArrayPtr {
    void* vtbl;
    SubArray** data;
    uint16_t capacity;
    uint16_t firstFreeEntry;
    uint16_t numFilled;
    uint16_t growBy;

    __forceinline void SetAtGrow(uint32_t idx, SubArray* val) {
        if (idx >= capacity)
            NiBSBoneLODController_ResizeBoneArray((NiBSBoneLODController*)this, idx + growBy);
        if (idx >= firstFreeEntry) {
            firstFreeEntry = idx + 1;
            if (val)
                ++numFilled;
            data[idx] = val;
        } else {
            SubArray** d = data;
            if (val) {
                if (!d[idx])
                    ++numFilled;
            } else {
                if (d[idx])
                    --numFilled;
            }
            d[idx] = val;
        }
    }
};

struct ScatterEntry {
    uint64_t key;
    void* value;
    ScatterEntry* next;
};

struct ScatterTable {
    char pad0[0xC];
    uint32_t capacity;
    char pad10[0x8];
    ScatterEntry* sentinel;
    uint64_t pad20;
    ScatterEntry* buckets;
};

}

// sub_140fec7b0  name: NiBSBoneLODController::ProcessClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1d of NiObject; 49 of 49 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140fec7b0: clones particle sub-arrays through the link map and finalizes the target object
unsigned int NiBSBoneLODController::ProcessClone(NiCloningProcess* a2__p) {
    SKD_FN(140fec7b0);
    NiCloningProcess* cloneProcess = a2__p;
    this->NiTimeController::ProcessClone((long long)cloneProcess);

    NiBSBoneLODController* target = nullptr;  // src: GUESS (medium) (object found in link map)
    unsigned hash0;
    BSCRC32_CRC_8Bytes(&hash0, (uint64_t)this);
    ScatterEntry* buckets = (ScatterEntry*)cloneProcess->cloneMap.entries;
    if (buckets) {
        ScatterEntry* entry = &buckets[hash0 & (cloneProcess->cloneMap.capacity - 1)];
        if (entry->next != nullptr) {
            while (true) {
                if (entry->key == (uint64_t)this) {
                    target = (NiBSBoneLODController*)entry->value;
                    break;
                }
                entry = entry->next;
                if (entry == (ScatterEntry*)cloneProcess->cloneMap.sentinel)
                    break;
            }
        }
    }

    uint32_t i = 0;
    if (*(uint16_t*)((uint64_t)this + 0x62) != 0) {
        NiTArrayPtr* dstArr = (NiTArrayPtr*)&target->lodBoneArrays;
        do {
            SubArray* srcSub = *(SubArray**)(*(uint64_t*)((uint64_t)this + 0x58) + 8ULL * i);
            if (srcSub) {
                SubArray* dstSub = new SubArray();
                dstArr->SetAtGrow(i, dstSub);
                uint32_t j = 0;
                if (srcSub->size != 0) {
                    do {
                        u64 elemKey = (uint64_t)srcSub->data[j];
                        if (elemKey) {
                            unsigned hash1;
                            BSCRC32_CRC_8Bytes(&hash1, elemKey);
                            ScatterEntry* cloneBuckets = (ScatterEntry*)cloneProcess->cloneMap.entries;
                            if (cloneBuckets) {
                                ScatterEntry* cloneEntry = &cloneBuckets[hash1 & (cloneProcess->cloneMap.capacity - 1)];
                                if (cloneEntry->next != nullptr) {
                                    while (true) {
                                        if (cloneEntry->key == elemKey) {
                                            dstSub->Push(cloneEntry->value);
                                            goto next_elem;
                                        }
                                        cloneEntry = cloneEntry->next;
                                        if (cloneEntry == (ScatterEntry*)cloneProcess->cloneMap.sentinel)
                                            break;
                                    }
                                }
                            }
                            dstSub->Push(nullptr);
                        } else {
                            dstSub->Push(nullptr);
                        }
                    next_elem:
                        ++j;
                    } while (j < srcSub->size);
                }
            } else {
                dstArr->SetAtGrow(i, nullptr);
            }
            ++i;
        } while (i < *(uint16_t*)((uint64_t)this + 0x62));
    }

    int oldVal = target->LOD;  // src: GUESS (medium) (LOD value before reset)
    target->LOD = -1;
    return (unsigned int)(unsigned char)(target->SetBoneLOD(oldVal));
}
