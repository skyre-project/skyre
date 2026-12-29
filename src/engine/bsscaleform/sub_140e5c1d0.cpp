// name: BSScaleform_MergeEntries  // src: GUESS (confidence: low) (Merges source entry array into destination by matching f10/f14 keys, accumulating or appending inner)
// sub_140e5c1d0: merges entries from source container a2 into destination container a1
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5c1d0_newEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5c1d0_newEntry {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_140e5c1d0_newEntry) == 0x38, "Struct_140e5c1d0_newEntry layout");
}

struct RefObj;

extern "C" long RefCountImpl_AddRef(void* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GArrayDataBase_Reserve_eb120(void* self, void* pheapAddr, long long newCapacity);  // 140deb120
extern "C" void GArrayData_Resize(void* self, unsigned long long newCapacity);  // 140e5f8c0
extern "C" void BSTArray_Resize_5fe30(void* array, void* a2, unsigned long long newSize);  // 140e5fe30

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3b318[];
extern "C" void* DAT_143275ae0;

namespace {

struct InnerElem {
    uint32_t key;
    uint32_t pad;
    uint64_t val;
};

struct InnerArray {
    InnerElem* data;
    uint64_t size;
    uint64_t capacity;
};

struct Entry {
    void* vtbl;
    uint32_t refCount;
    uint32_t pad0C;
    uint32_t f10;
    uint32_t f14;
    uint32_t f18;
    uint32_t pad1C;
    InnerArray arr;
};

struct EntryArray {
    Entry** data;
    uint64_t size;
    uint64_t capacity;
};

struct Container {
    char pad00[0x10];
    EntryArray entries;
};

}  // namespace

extern "C" void sub_140e5c1d0(Container* dstContainer /* src: GUESS (medium) */, Container* srcContainer /* src: GUESS (medium) */) {
    u64 i = 0;
    if (srcContainer->entries.size == 0)
        return;

    EntryArray* dstEntries = &dstContainer->entries;
    do {
        uint64_t dstCount = dstContainer->entries.size;
        u64 j = 0;
        if (dstCount != 0) {
            Entry* srcEntry = srcContainer->entries.data[i];
            Entry** dstData = dstEntries->data;
            uint32_t target10 = srcEntry->f10;
            while (true) {
                Entry* dstEntry = dstData[j];
                if (dstEntry->f10 == target10 && dstEntry->f14 == srcEntry->f14) {
                    Entry* curDstByIdx = dstData[i];
                    InnerArray* dstInner = &dstEntry->arr;
                    u64 k = 0;
                    if (curDstByIdx->arr.size != 0) {
                        uint64_t byteOff = 0;
                        do {
                            uint64_t innerSize = dstInner->size;
                            u64 m = 0;
                            if (innerSize != 0) {
                                char* srcInnerData = (char*)curDstByIdx->arr.data;
                                InnerElem* dstInnerData = dstInner->data;
                                uint32_t key = *(uint32_t*)(srcInnerData + byteOff);
                                InnerElem* scan = dstInnerData;
                                while (scan->key != key) {
                                    ++m;
                                    ++scan;
                                    if (m >= innerSize)
                                        goto append_elem;
                                }
                                dstInnerData[m].val += *(uint64_t*)(srcInnerData + byteOff + 8);
                                goto next_inner;
                            }
                        append_elem:;
                            {
                                char* srcInnerData = (char*)curDstByIdx->arr.data;
                                uint64_t newSize = innerSize + 1;
                                uint64_t cap = dstInner->capacity;
                                if (newSize >= innerSize) {
                                    if (newSize >= cap) {
                                        uint64_t newCap = (newSize >> 2) + newSize;
                                        GArrayDataBase_Reserve_eb120(dstInner, dstInner, newCap);
                                    }
                                } else if (newSize < (cap >> 1)) {
                                    GArrayDataBase_Reserve_eb120(dstInner, dstInner, newSize);
                                }
                                InnerElem* dstInnerData = dstInner->data;
                                dstInner->size = newSize;
                                _mm_storeu_ps((float*)&dstInnerData[newSize - 1], _mm_loadu_ps((const float*)(srcInnerData + byteOff)));
                            }
                        next_inner:
                            ++k;
                            byteOff += sizeof(InnerElem);
                        } while (k < curDstByIdx->arr.size);
                    }
                    goto next_outer;
                }
                if (++j >= dstCount)
                    break;
            }
        }

        {
            int allocFlag = 2;
            void* heap = GMemory_pGlobalHeap;
            typedef Entry*(__fastcall * AllocFn)(void*, void*, uint64_t, int*);
            Entry* newEntry = (*(AllocFn*)(*(char**)heap + 0x70))(heap, dstContainer, 0x38, &allocFlag);
            if (newEntry) {
                ((Struct_140e5c1d0_newEntry*)newEntry)->unk08 = 0;
                ((Struct_140e5c1d0_newEntry*)newEntry)->unk10 = 0;
                ((Struct_140e5c1d0_newEntry*)newEntry)->unk18 = 0;
                ((Struct_140e5c1d0_newEntry*)newEntry)->unk20 = 0;
                ((Struct_140e5c1d0_newEntry*)newEntry)->unk28 = 0;
                ((Struct_140e5c1d0_newEntry*)newEntry)->unk30 = 0;
                newEntry->vtbl = vtbl_1418ef390;
                newEntry->refCount = 1;
                _ReadWriteBarrier();
                newEntry->vtbl = vtbl_141a3b318;
                newEntry->arr.data = nullptr;
                newEntry->arr.size = 0;
                newEntry->arr.capacity = 0;
            } else {
                newEntry = nullptr;
            }

            Entry* srcEntry = srcContainer->entries.data[i];
            newEntry->f10 = srcEntry->f10;
            newEntry->f14 = srcEntry->f14;
            newEntry->f18 = srcEntry->f18;
            GArrayData_Resize(&newEntry->arr, srcEntry->arr.size);

            u64 idx = 0;
            if (newEntry->arr.size != 0) {
                uint64_t off = 0;
                do {
                    char* srcPtr = (char*)srcEntry->arr.data;
                    off += 0x10;
                    char* dstPtr = (char*)newEntry->arr.data;
                    ++idx;
                    _mm_storeu_ps((float*)(dstPtr + off - 0x10), _mm_loadu_ps((const float*)(srcPtr + off - 0x10)));
                } while (idx < newEntry->arr.size);
            }

            BSTArray_Resize_5fe30(dstEntries, dstEntries, dstEntries->size + 1);
            Entry** slot = &dstEntries->data[dstEntries->size];
            RefCountImpl_AddRef(newEntry);
            slot[-1] = newEntry;
            RefCountImpl_Release(newEntry);
        }

    next_outer:
        ++i;
    } while (i < srcContainer->entries.size);
}
