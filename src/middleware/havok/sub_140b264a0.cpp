// name: hkbSyncUtils::findCommonSyncPoints  // src: GUESS (confidence: medium) (counts sync point ids over several sync infos with a map on the stack and returns those that all have)
// sub_140b264a0: finds common 32-bit element IDs across an array of objects using a local map and array
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b264a0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b264a0_cur2 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b264a0_cur2) == 0x88, "Struct_140b264a0_cur2 layout");
}

namespace {
// Struct_140b264a0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b264a0_vftable {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b264a0_vftable) == 0x28, "Struct_140b264a0_vftable layout");
}

namespace {
struct Lifo {
    void* pad0[2];
    int slabSize;
    int pad1;
    char* cur;
    char* end;
    char* firstNonEmpty;
};

struct ArrData {
    int* data;
    int size;
    int capacityAndFlags;
    void* localMemory;
    int initialCapacity;
};

struct MapElem {
    uint64_t key;
    uint64_t val;
};

struct Map {
    MapElem* elem;
    int numElems;
    int hashMod;
    void* localMemory;
    int initialSize;
};

struct Alloc140aa66b0 {
    Struct_140b264a0_vftable* vftable;
};
}  // namespace

extern "C" unsigned int DAT_14325a844;
extern "C" Alloc140aa66b0 DAT_1420bce08;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkMapBase_dtor(void* m);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" int hkMapBase_findKey(Map* m, unsigned long long key);  // 140aa6700
extern "C" unsigned int hkMapBase_getSizeInBytesFor(unsigned int n);  // 140aa6930
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_init(Map* m, void* ptr, unsigned int size);  // 140aa69f0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b264a0(char** infos /* src: GUESS (medium) */, int numInfos /* src: GUESS (medium) */, int* outArr /* src: GUESS (medium) */) {
    char** cursor = infos;
    int64_t count = numInfos;

    Map map;
    unsigned int reqBytes = hkMapBase_getSizeInBytesFor(0x10);
    map.initialSize = reqBytes;

    hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedBytes = (reqBytes + 0x7F) & ~0x7F;
    char* cur1 = (char*)lifo1->stack.cur;
    char* next1 = cur1 + alignedBytes;
    void* mem1;
    if (alignedBytes > lifo1->stack.slabSize || next1 > (char*)lifo1->stack.end) {
        mem1 = hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, alignedBytes);
    } else {
        lifo1->stack.cur = next1;
        mem1 = cur1;
    }
    map.localMemory = mem1;
    hkMapBase_unsigned_long_long_unsigned_long_long_init(&map, mem1, map.initialSize);

    ArrData arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capacityAndFlags = 0x80000000;
    arr.initialCapacity = 0x10;

    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140b264a0_cur2* cur2 = (Struct_140b264a0_cur2*)lifo2->stack.cur;
    char* next2 = (char*)&cur2->unk80;
    int* mem2;
    if (lifo2->stack.slabSize < 0x80 || next2 > (char*)lifo2->stack.end) {
        mem2 = (int*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, 0x80);
    } else {
        lifo2->stack.cur = next2;
        mem2 = (int*)cur2;
    }
    arr.data = mem2;
    arr.capacityAndFlags = 0x80000010;
    arr.localMemory = mem2;

    int* curData = mem2;
    int curSize = 0;

    if ((int)count > 0) {
        for (int64_t i = 0; i < count; ++i) {
            char* item = cursor[i];
            curSize = 0;
            arr.size = 0;
            signed char* countPtr = (signed char*)(item + 0x4C);
            if (*countPtr > 0) {
                int j = 0;
                do {
                    int64_t val = *(int*)item;
                    int foundIdx = 0;
                    if (curSize > 0) {
                        int64_t k = 0;
                        while (curData[k] != (int)val) {
                            ++foundIdx;
                            if (++k >= curSize) {
                                foundIdx = -1;
                                break;
                            }
                        }
                    } else {
                        foundIdx = -1;
                    }

                    if (foundIdx == -1) {
                        int mapIdx = hkMapBase_findKey(&map, val);
                        if (mapIdx > map.hashMod) {
                            hkMapBase_insert_a6a60(&map, &hkContainerHeapAllocator_s_alloc, val, 1);
                        } else {
                            MapElem* elem = &map.elem[mapIdx];
                            int newCount = (int)elem->val + 1;
                            elem->val = (int64_t)newCount;
                        }

                        if (arr.size == (arr.capacityAndFlags & 0x3FFFFFFF)) {
                            hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &arr, 4);
                        }
                        arr.data[arr.size] = val;
                        curData = arr.data;
                        curSize = ++arr.size;
                    }
                    ++j;
                    item += 8;
                } while (j < *countPtr);
                cursor = infos;
            }
        }
    } else {
        curSize = arr.size;
    }

    char* firstItem = *cursor;
    unsigned int matchCount = 0;
    signed char* firstCountPtr = (signed char*)(firstItem + 0x4C);
    if (*firstCountPtr > 0) {
        int j = 0;
        do {
            int64_t val = *(int*)firstItem;
            if ((unsigned int)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, val, ~0ULL) == (unsigned int)numInfos) {
                ++matchCount;
                *outArr++ = val;
            }
            ++j;
            firstItem += 8;
        } while (j < *firstCountPtr);
        curSize = arr.size;
        curData = arr.data;
    }

    void* localArrMem = arr.localMemory;
    if (localArrMem == curData) {
        curSize = 0;
    }
    arr.size = curSize;

    int freeSizeArr = (arr.initialCapacity * 4 + 0x7F) & ~0x7F;
    hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedFreeArr = (freeSizeArr + 0xF) & ~0xF;
    if (freeSizeArr > lifo3->stack.slabSize || (char*)localArrMem + alignedFreeArr != (char*)lifo3->stack.cur || (char*)lifo3->stack.firstNonLifoEnd == localArrMem) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo3, localArrMem, alignedFreeArr);
    } else {
        lifo3->stack.cur = localArrMem;
    }

    arr.size = 0;
    if (arr.capacityAndFlags >= 0) {
        (*(void (**)(void*, void*, unsigned int))(hkContainerHeapAllocator_s_alloc.vftable)->unk20)(
            &hkContainerHeapAllocator_s_alloc, arr.data, (arr.capacityAndFlags & 0x3FFFFFFF) * 4);
    }
    arr.data = nullptr;
    arr.capacityAndFlags = 0x80000000;

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&map, &hkContainerHeapAllocator_s_alloc);

    void* localMapMem = map.localMemory;
    int freeSizeMap = (map.initialSize + 0x7F) & ~0x7F;
    hkMemoryRouter* lifo4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedFreeMap = (freeSizeMap + 0xF) & ~0xF;
    if (freeSizeMap > lifo4->stack.slabSize || (char*)localMapMem + alignedFreeMap != (char*)lifo4->stack.cur || (char*)lifo4->stack.firstNonLifoEnd == localMapMem) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo4, localMapMem, alignedFreeMap);
    } else {
        lifo4->stack.cur = localMapMem;
    }

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&map, &hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&map);

    return matchCount;
}
