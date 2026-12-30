// name: hkbKeyframeBonesModifier::isValid  // src: LE_MAP (?isValid@hkbKeyframeBonesModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbKeyframeBonesModifier)
// sub_140b16180: validates mapped bone indices for unspecified (-1) or duplicate entries
#include "types/hkMemoryRouter.h"
#include "types/hkbKeyframeBonesModifier.h"
#include "types/hkbBoneIndexArray.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b16180_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b16180_base {
    unsigned char _pad_0[0x20];
    short boneIndex;  // 20  src: GUESS (medium)
};
}

namespace {
struct Lifo {
    void* v0;
    void* v1;
    int slabSize;
    int pad;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct ArrData {
    int16_t* data;
    int size;
    int capacityAndFlags;
    void* initialStorage;
    int initialCapacity;
};

struct Alloc140aa66b0 {
    void (**vtbl)();
};

struct Map {
    unsigned long long elem[2];
    void* localBuf;
    unsigned int sizeBytes;
};
}  // namespace

extern "C" unsigned int DAT_14325a844;
extern "C" Alloc140aa66b0 DAT_1420bce08;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkMapBase_dtor(void* self);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" unsigned int hkMapBase_getSizeInBytesFor(int n);  // 140aa6930
extern "C" unsigned int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_init(Map* m, void* buf, unsigned int sizeBytes);  // 140aa69f0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(unsigned long long* self, unsigned long long v, int unused);  // 140aa77f0

namespace {
__forceinline void cleanup_map(Map& m) {
    hkMapBase_clearAndDeallocate_a66b0(m.elem, &hkContainerHeapAllocator_s_alloc);
    void* p = m.localBuf;
    int asz = (m.sizeBytes + 0x7F) & 0xFFFFFF80;
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int rsz = (asz + 0xF) & 0xFFFFFFF0;
    if (asz > lifo->slabSize || (char*)p + rsz != lifo->cur || lifo->firstNonLifo == p) {
        hkLifoAllocator_slowBlockFree(lifo, p, rsz);
    } else {
        lifo->cur = (char*)p;
    }
    hkMapBase_clearAndDeallocate_a66b0(m.elem, &hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&m);
}

__forceinline void cleanup_arr(ArrData& arr) {
    int sz = arr.size;
    void* init = arr.initialStorage;
    if (init == arr.data) {
        sz = 0;
    }
    arr.size = sz;
    int asz = (2 * arr.initialCapacity + 0x7F) & 0xFFFFFF80;
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int rsz = (asz + 0xF) & 0xFFFFFFF0;
    if (asz > lifo->slabSize || (char*)init + rsz != lifo->cur || lifo->firstNonLifo == init) {
        hkLifoAllocator_slowBlockFree(lifo, init, rsz);
    } else {
        lifo->cur = (char*)init;
    }
    int cap = arr.capacityAndFlags;
    arr.size = 0;
    if (cap >= 0) {
        (*(void(__fastcall**)(Alloc140aa66b0*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc.vtbl + 0x20))(
            &hkContainerHeapAllocator_s_alloc, arr.data, 2 * (cap & 0x3FFFFFFF));
    }
}
}  // namespace

extern "C" char sub_140b16180(hkbKeyframeBonesModifier* modifier /* src: GUESS (medium) */, unsigned long long* errorOut /* src: GUESS (medium) */) {
    int count = 0;
    if (modifier->variableBindingSet == nullptr) {
        count = modifier->keyframeInfo.size;
    }
    hkbBoneIndexArray* sub = modifier->keyframedBonesList;
    if (sub && sub->variableBindingSet == nullptr) {
        count += sub->boneIndices.size;
    }
    if (count <= 0) {
        return 1;
    }

    ArrData arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capacityAndFlags = 0x80000000u;
    arr.initialCapacity = count;

    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int bytes = (2 * count + 0x7F) & 0xFFFFFF80;
    char* cur = (char*)lifo->stack.cur;
    char* next = cur + bytes;
    if (bytes > lifo->stack.slabSize || (uintptr_t)next > (uintptr_t)lifo->stack.end) {
        cur = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, bytes);
    } else {
        lifo->stack.cur = next;
    }
    arr.data = (int16_t*)cur;
    arr.capacityAndFlags = count | 0x80000000u;
    arr.initialStorage = cur;

    int curSize;
    if (modifier->variableBindingSet != nullptr || modifier->keyframeInfo.size <= 0) {
        curSize = arr.size;
    } else {
        int i = 0;
        curSize = arr.size;
        int64_t off = 0;
        do {
            char* base = (char*)modifier->keyframeInfo.data;
            if (curSize == (arr.capacityAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &arr, 2);
                curSize = arr.size;
            }
            ++i;
            arr.data[curSize] = *(int16_t*)&((Struct_140b16180_base*)((char*)base + off))->boneIndex;
            off += 0x30;
            curSize = arr.size + 1;
            arr.size = curSize;
        } while (i < modifier->keyframeInfo.size);
    }

    hkbBoneIndexArray* sub2 = modifier->keyframedBonesList;
    if (sub2 && sub2->variableBindingSet == nullptr) {
        int i = 0;
        if (sub2->boneIndices.size > 0) {
            int64_t off = 0;
            do {
                char* base = (char*)sub2->boneIndices.data;
                if (curSize == (arr.capacityAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &arr, 2);
                    curSize = arr.size;
                }
                ++i;
                arr.data[curSize] = *(int16_t*)(base + off);
                off += 2;
                curSize = arr.size + 1;
                sub2 = modifier->keyframedBonesList;
                arr.size = curSize;
            } while (i < sub2->boneIndices.size);
        }
    }

    Map map;
    unsigned int mapBytes = hkMapBase_getSizeInBytesFor(count);
    map.sizeBytes = mapBytes;
    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int mAlloc = (mapBytes + 0x7F) & 0xFFFFFF80;
    char* mCur = (char*)lifo2->stack.cur;
    char* mNext = mCur + mAlloc;
    if (mAlloc > lifo2->stack.slabSize || (uintptr_t)mNext > (uintptr_t)lifo2->stack.end) {
        mCur = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, mAlloc);
    } else {
        lifo2->stack.cur = mNext;
    }
    map.localBuf = mCur;
    hkMapBase_unsigned_long_long_unsigned_long_long_init(&map, mCur, map.sizeBytes);

    int idx = 0;
    if (arr.size > 0) {
        int64_t byteOff = 0;
        const char* errMsg;
        while (true) {
            int16_t val = *(int16_t*)((char*)arr.data + byteOff);
            if (val == -1) {
                errMsg = "Unspecified bone index.";
                break;
            }
            if (hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, (uint64_t)(int64_t)val, ~0ULL) != 0xFFFFFFFFu) {
                errMsg = "Duplicate bone index.";
                break;
            }
            hkMapBase_insert_a6a60(&map, &hkContainerHeapAllocator_s_alloc, *(int16_t*)((char*)arr.data + byteOff), 1);
            ++idx;
            byteOff += 2;
            if (idx >= arr.size) {
                cleanup_map(map);
                cleanup_arr(arr);
                return 1;
            }
        }
        hkStringPtr_ctor_a77f0(errorOut, (unsigned long long)errMsg, -1);
        cleanup_map(map);
        cleanup_arr(arr);
        return 0;
    }

    cleanup_map(map);
    cleanup_arr(arr);
    return 1;
}
