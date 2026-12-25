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
namespace {
// Struct_1411ddaa0_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ddaa0_raw {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411ddaa0_raw) == 0x10, "Struct_1411ddaa0_raw layout");
}
namespace {
// Struct_1411ddaa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ddaa0_self {
    unsigned int unk00;                 // 00
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x4];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    char* gridData;                     // 28  // src: FO4_PDB (confidence: medium) (BSNavmeshGrid::GridData)
};
static_assert(sizeof(Struct_1411ddaa0_self) == 0x30, "Struct_1411ddaa0_self layout");
}
namespace {
// Struct_1411ddaa0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ddaa0_elem {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411ddaa0_elem) == 0x18, "Struct_1411ddaa0_elem layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void BSTArray_dtor_de8a0(void* p);
extern "C" void sub_1411de870(void* p);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
typedef void (*VisFn)(void*, void*);
__forceinline void vcall(void* obj, int idx, void* p /* src: GUESS (medium) visit payload */) {
    ((VisFn)(*(void***)obj)[idx])(obj, p);
}
}
namespace {
// Struct_1411ddcf0_srcHeader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ddcf0_srcHeader {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1411ddcf0_srcHeader) == 0x30, "Struct_1411ddcf0_srcHeader layout");
}
struct MemoryManager;
extern "C" bool BSTArray_unsigned_short_Assign(void* dst, void* src);

// sub_1411ddaa0  name: BSNavmeshGrid::Read  // src: FO4_PDB (?Read@BSNavmeshGrid@@QEAAXAEAVBSPathingStreamRead@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 9.3)
// Visitor-driven rebuild of the 0x18-byte element table at this+0x28 (count squared, sized by this[0]).
void BSNavmeshGrid::Read(PathingStreamMasterFileRead* visitor /* src: GUESS (medium) visitor object */) {
    SKD_FN(1411ddaa0);
    Struct_1411ddaa0_self* self /* src: GUESS (medium) owner whose table is rebuilt */ = (Struct_1411ddaa0_self*)this;
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_4, visitor, self);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->unk04);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->unk08);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->unk0C);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->unk10);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->unk14);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->unk18);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->unk1C);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_1, visitor, &self->unk20);  // class: GUESS (confidence: medium) (read, not recorded)

    // free the old element table, if any
    char* elems = self->gridData;  // src: GUESS (medium) element table base
    if (elems) {
        char* hdr = elems - 8;  // src: GUESS (high) count stored 8 bytes before data
        CRT_EHVectorDestructorIterator(elems, 0x18, *(unsigned long long*)hdr, BSTArray_dtor_de8a0);
        operator_delete_array_sized(hdr, 0x18ULL * *(unsigned long long*)hdr + 8);
    }

    if (self->unk00) {
        unsigned count = self->unk00 * self->unk00;  // src: GUESS (medium) square of self[0]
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
            raw->unk00 = remaining;
            newElems = (char*)&raw->unk08;
            EHVectorConstructorIterator(newElems, 0x18, remaining, sub_1411de870, BSTArray_dtor_de8a0);
        } else {
            newElems = nullptr;
        }
        self->gridData = newElems;

        if (count) {
            unsigned long long offset = 0;  // src: GUESS (medium) byte offset into table
            do {
                Struct_1411ddaa0_elem* elem = (Struct_1411ddaa0_elem*)(self->gridData + offset);  // src: GUESS (medium) current 0x18-byte element
                CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_4, visitor, &visited);  // class: GUESS (confidence: medium) (read, not recorded)
                unsigned newCount = visited;  // src: GUESS (medium) count reported by visitor
                bool doStore = false;  // src: GUESS (medium) whether to write newCount
                if (!newCount) {
                    doStore = true;
                } else {
                    unsigned oldCount = elem->unk10;  // src: GUESS (medium) current element count
                    if (newCount == oldCount) {
                        doStore = true;
                    } else {
                        unsigned cap = elem->unk08;  // src: GUESS (medium) capacity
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
                    elem->unk10 = newCount;

                unsigned j = 0;  // src: GUESS (medium) inner loop index
                if ((unsigned)visited) {
                    do {
                        CallSlot<void>(&PathingStreamMasterFileRead_vtbl::DoRead_6, visitor, &((unsigned short*)elem->unk00)[(unsigned long long)j]);  // class: GUESS (confidence: medium) (read, not recorded)
                        j++;
                    } while (j < (unsigned)visited);
                }
                offset += 0x18;
                --remaining;
            } while (remaining);
        }
    } else {
        self->gridData = nullptr;
    }
}

// sub_1411ddcf0  name: BSNavmeshGrid::CopyTo  // src: FO4_PDB (?CopyTo@BSNavmeshGrid@@QEBAXPEAU1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.5, 2.6 above the next one)
// Rebuilds a0x18-stride element array in a2 from header a1 (free old array, copy header, realloc count*count elements, per-element copy).
void BSNavmeshGrid::CopyTo(void* dstHeader__p) {
    SKD_FN(1411ddcf0);
    Struct_1411ddcf0_srcHeader* srcHeader /* src: GUESS (medium) */ = (Struct_1411ddcf0_srcHeader*)this;
    Struct_1411ddcf0_srcHeader* dstHeader /* src: GUESS (medium) */ = (Struct_1411ddcf0_srcHeader*)dstHeader__p;
    u64 byteOffset = 0;  // src: GUESS (medium) loop offset in bytes
    if (dstHeader->unk28) {
        char* oldArray = (char*)dstHeader->unk28;  // src: GUESS (medium) previous element array
        char* oldAllocBase = oldArray - 8;  // src: GUESS (medium) count stored before the array
        CRT_EHVectorDestructorIterator(oldArray, 0x18, *(unsigned long long*)oldAllocBase, BSTArray_dtor_de8a0);
        operator_delete_array_sized(oldAllocBase, 0x18ULL * *(unsigned long long*)oldAllocBase + 8);
        dstHeader->unk28 = 0;
    }
    // 0x7F7FFFFF is FLT_MAX's bit pattern, written before the header copy overwrites it.
    dstHeader->unk00 = 0;
    dstHeader->unk0C = 0x7F7FFFFF;
    dstHeader->unk00 = srcHeader->unk00;
    dstHeader->unk04 = srcHeader->unk04;
    dstHeader->unk08 = srcHeader->unk08;
    dstHeader->unk0C = srcHeader->unk0C;
    dstHeader->unk10 = srcHeader->unk10;
    dstHeader->unk14 = srcHeader->unk14;
    dstHeader->unk18 = srcHeader->unk18;
    dstHeader->unk1C = srcHeader->unk1C;
    dstHeader->unk20 = srcHeader->unk20;

    unsigned count = dstHeader->unk00 * dstHeader->unk00;  // src: GUESS (medium) element count is dim squared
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
        EHVectorConstructorIterator(newArray, 0x18, count, sub_1411de870, BSTArray_dtor_de8a0);  // src: GUESS (low)
    } else {
        newArray = 0;
    }
    dstHeader->unk28 = newArray;
    if (count) {
        do {
            BSTArray_unsigned_short_Assign((char*)srcHeader->unk28 + byteOffset, (char*)dstHeader->unk28 + byteOffset);
            byteOffset += 0x18;
            --remaining;
        } while (remaining);
    }
}
