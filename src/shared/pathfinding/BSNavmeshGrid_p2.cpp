// BSNavmeshGrid: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshGrid.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSNavmeshGrid.cpp.
#include "types/BSNavmeshGrid.h"
#include "slot_call.h"
#include "types/MemoryManager.h"
#include "types/PathingStreamMasterFileRead.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/_nested.h"
namespace {
// Struct_1411ddaa0_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ddaa0_raw {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char elements[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ddaa0_raw) == 0x10, "Struct_1411ddaa0_raw layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void BSTArray_dtor_de8a0(void* p);  // 1411de8a0
extern "C" void BSTArray_ctor_de870(void* p);  // 1411de870
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
typedef void (*VisFn)(void*, void*);
__forceinline void vcall(void* obj, int idx, void* p /* src: GUESS (medium) visit payload */) {
    ((VisFn)(*(void***)obj)[idx])(obj, p);
}
}
struct MemoryManager;
extern "C" bool BSTArray_unsigned_short_Assign(void* dst, void* src);  // 1404bef40

// sub_1411ddaa0  name: BSNavmeshGrid::Read  // src: FO4_PDB (?Read@BSNavmeshGrid@@QEAAXAEAVBSPathingStreamRead@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 9.3)
// Visitor-driven rebuild of the 0x18-byte element table at this+0x28 (count squared, sized by this[0]).
void BSNavmeshGrid::Read(PathingStreamMasterFileRead* visitor /* src: GUESS (medium) visitor object */) {
    SKD_FN(1411ddaa0);
    clib::BSNavmeshGrid* self /* src: GUESS (medium) owner whose table is rebuilt */ = (clib::BSNavmeshGrid*)this;
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_4, visitor, self);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->columnSectionLen);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->rowSectionLen);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->gridBoundsMin);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->gridBoundsMin.y);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->gridBoundsMin.z);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->gridBoundsMax);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->gridBoundsMax.y);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->gridBoundsMax.z);  // class: GUESS (confidence: medium) (read, not recorded)

    // free the old element table, if any
    char* elems = (*(char**)&self->gridData);  // src: GUESS (medium) element table base
    if (elems) {
        char* hdr = elems - 8;  // src: GUESS (high) count stored 8 bytes before data
        CRT_EHVectorDestructorIterator(elems, 0x18, *(unsigned long long*)hdr, BSTArray_dtor_de8a0);
        operator_delete_array_sized(hdr, 0x18ULL * *(unsigned long long*)hdr + 8);
    }

    if (self->gridSize) {
        unsigned count = self->gridSize * self->gridSize;  // src: GUESS (medium) square of self[0]
        u64 remaining = count;  // src: GUESS (medium) loop counter
        u64 visited = remaining;  // src: GUESS (medium) out-param of visitor
        u64 hi;  // src: GUESS (high) high half of 128-bit product
        unsigned long long lo = _umul128(remaining, 0x18ULL, &hi);
        u64 bytes = hi ? ~0ULL : lo;  // src: GUESS (medium) saturated byte size
        unsigned long long allocSize = bytes + 8;  // src: GUESS (medium) size including count header
        if (allocSize < bytes) allocSize = ~0ULL;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1411ddaa0_raw* raw = (Struct_1411ddaa0_raw*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) raw allocation
        char* newElems;  // src: GUESS (medium) new element table base
        if (raw) {
            raw->count = remaining;
            newElems = (char*)&raw->elements;
            EHVectorConstructorIterator(newElems, 0x18, remaining, BSTArray_ctor_de870, BSTArray_dtor_de8a0);
        } else {
            newElems = nullptr;
        }
        (*(char**)&self->gridData) = newElems;

        if (count) {
            unsigned long long offset = 0;  // src: GUESS (medium) byte offset into table
            do {
                clib::BSTArray<void>* elem = (clib::BSTArray<void>*)((*(char**)&self->gridData) + offset);  // src: GUESS (medium) current 0x18-byte element
                CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_4, visitor, &visited);  // class: GUESS (confidence: medium) (read, not recorded)
                unsigned newCount = visited;  // src: GUESS (medium) count reported by visitor
                bool doStore = false;  // src: GUESS (medium) whether to write newCount
                if (!newCount) {
                    doStore = true;
                } else {
                    unsigned oldCount = elem->size;  // src: GUESS (medium) current element count
                    if (newCount == oldCount) {
                        doStore = true;
                    } else {
                        unsigned cap = elem->capacity;  // src: GUESS (medium) capacity
                        if (newCount <= cap) {
                            doStore = true;
                        } else {
                            bool grown = cap  // src: GUESS (medium) grow result
                                             ? BSTArrayHeapAllocator_Reallocate((void**)elem, newCount, oldCount, 0, 0, 2)
                                             : BSTArrayHeapAllocator_Allocate((void**)elem, newCount, 2);
                            if (grown) doStore = true;
                        }
                    }
                }
                if (doStore)
                    elem->size = newCount;

                unsigned j = 0;  // src: GUESS (medium) inner loop index
                if ((unsigned)visited) {
                    do {
                        CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_6, visitor, &((unsigned short*)elem->data)[(unsigned long long)j]);  // class: GUESS (confidence: medium) (read, not recorded)
                        j++;
                    } while (j < (unsigned)visited);
                }
                offset += 0x18;
                --remaining;
            } while (remaining);
        }
    } else {
        (*(char**)&self->gridData) = nullptr;
    }
}

// sub_1411ddcf0  name: BSNavmeshGrid::CopyTo  // src: FO4_PDB (?CopyTo@BSNavmeshGrid@@QEBAXPEAU1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.5, 2.6 above the next one)
// Rebuilds a0x18-stride element array in a2 from header a1 (free old array, copy header, realloc count*count elements, per-element copy).
void BSNavmeshGrid::CopyTo(void* dstHeader__p) {
    SKD_FN(1411ddcf0);
    clib::BSNavmeshGrid* srcHeader /* src: GUESS (medium) */ = (clib::BSNavmeshGrid*)this;
    clib::BSNavmeshGrid* dstHeader /* src: GUESS (medium) */ = (clib::BSNavmeshGrid*)dstHeader__p;
    u64 byteOffset = 0;  // src: GUESS (medium) loop offset in bytes
    if ((*(void**)&dstHeader->gridData)) {
        char* oldArray = (char*)dstHeader->gridData;  // src: GUESS (medium) previous element array
        char* oldAllocBase = oldArray - 8;  // src: GUESS (medium) count stored before the array
        CRT_EHVectorDestructorIterator(oldArray, 0x18, *(unsigned long long*)oldAllocBase, BSTArray_dtor_de8a0);
        operator_delete_array_sized(oldAllocBase, 0x18ULL * *(unsigned long long*)oldAllocBase + 8);
        (*(void**)&dstHeader->gridData) = 0;
    }
    // 0x7F7FFFFF is FLT_MAX's bit pattern, written before the header copy overwrites it.
    dstHeader->gridSize = 0;
    (*(unsigned int*)&dstHeader->gridBoundsMin.x) = 0x7F7FFFFF;
    dstHeader->gridSize = srcHeader->gridSize;
    (*(unsigned int*)&dstHeader->columnSectionLen) = (*(unsigned int*)&srcHeader->columnSectionLen);
    (*(unsigned int*)&dstHeader->rowSectionLen) = (*(unsigned int*)&srcHeader->rowSectionLen);
    (*(unsigned int*)&dstHeader->gridBoundsMin.x) = (*(unsigned int*)&srcHeader->gridBoundsMin.x);
    (*(unsigned int*)&dstHeader->gridBoundsMin.y) = (*(unsigned int*)&srcHeader->gridBoundsMin.y);
    (*(unsigned int*)&dstHeader->gridBoundsMin.z) = (*(unsigned int*)&srcHeader->gridBoundsMin.z);
    (*(unsigned int*)&dstHeader->gridBoundsMax.x) = (*(unsigned int*)&srcHeader->gridBoundsMax.x);
    (*(unsigned int*)&dstHeader->gridBoundsMax.y) = (*(unsigned int*)&srcHeader->gridBoundsMax.y);
    (*(unsigned int*)&dstHeader->gridBoundsMax.z) = (*(unsigned int*)&srcHeader->gridBoundsMax.z);

    unsigned count = dstHeader->gridSize * dstHeader->gridSize;  // src: GUESS (medium) element count is dim squared
    u64 remaining = count;  // src: GUESS (medium) countdown for copy loop
    u64 hi;
    unsigned long long lo = _umul128(0x18ULL, remaining, &hi);
    u64 bytes = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;  // src: GUESS (medium) saturated byte size
    u64 allocSize = bytes + 8;  // src: GUESS (medium) includes count prefix
    if (allocSize < bytes)
        allocSize = 0xFFFFFFFFFFFFFFFFULL;

    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    unsigned long long* rawBlock = (unsigned long long*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) MemoryManager allocation
    char* newArray;  // src: GUESS (low)
    if (rawBlock) {
        *rawBlock = count;
        newArray = (char*)(rawBlock + 1);
        EHVectorConstructorIterator(newArray, 0x18, count, BSTArray_ctor_de870, BSTArray_dtor_de8a0);  // src: GUESS (low)
    } else {
        newArray = 0;
    }
    (*(void**)&dstHeader->gridData) = newArray;
    if (count) {
        do {
            BSTArray_unsigned_short_Assign((char*)srcHeader->gridData + byteOffset, (char*)dstHeader->gridData + byteOffset);
            byteOffset += 0x18;
            --remaining;
        } while (remaining);
    }
}
