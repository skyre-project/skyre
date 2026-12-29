// hkThreadMemory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkThreadMemory.h
#include "types/hkThreadMemory.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkMemoryAllocator.h"
#include "types/HkThreadFreeListNode.h"
#include <intrin.h>

namespace {
// Struct_1410e11c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e11c0_self {
    unsigned char _pad_0[0x120];
    int unk120;  // 120
};
static_assert(sizeof(Struct_1410e11c0_self) == 0x124, "Struct_1410e11c0_self layout");
}

namespace {
// Struct_1410e1130_v4: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1410e1130_v4 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1410e1130_v4) == 0x10, "Struct_1410e1130_v4 layout");
}

namespace {
// Struct_1410e1280_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e1280_this {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0xF0];          // 30  src: SHAPE (embedded object: address only)
    int unk120;                         // 120
};
static_assert(sizeof(Struct_1410e1280_this) == 0x124, "Struct_1410e1280_this layout");
}
extern "C" char DAT_141a8ad68[];
extern "C" void* hkThreadMemory_initLookupTables(void* self);  // 1410e15f0
extern "C" void* hkThreadMemory_setMemory(void* self, void* a2, int n);  // 1410e11a0
extern "C" void hkThreadMemory_clearRow(void* self, unsigned int slot);  // 1410e1540
namespace {
// Struct_1410e0de0_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e0de0_self_b {
    unsigned char _pad_0[0x16C];
    signed char unk16C;  // 16C
};
}
namespace {
// Struct_1410e0de0_self_2: the part of an object this function uses; src: SHAPE (a view, used as hkThreadMemory by the code it comes from or goes to, field names from there)
struct Struct_1410e0de0_self_2 {
    unsigned char _pad_0[0x8];
    void* memory;  // 08
};
static_assert(sizeof(Struct_1410e0de0_self_2) == 0x10, "Struct_1410e0de0_self_2 layout");
}
namespace {
// Struct_1410e0de0_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e0de0_self_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1410e0de0_self_el) == 0x10, "Struct_1410e0de0_self_el layout");
}
namespace {
// Struct_1410e0de0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e0de0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1410e0de0_self) == 0x10, "Struct_1410e0de0_self layout");
}
namespace {
struct Struct_1410e0de0_freeHead;
}
namespace {
// Struct_1410e0de0_freeHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e0de0_freeHead {
    Struct_1410e0de0_freeHead* unk00;  // 00
};
static_assert(sizeof(Struct_1410e0de0_freeHead) == 0x8, "Struct_1410e0de0_freeHead layout");
}
namespace {
// Struct_1410e0de0_freeRow: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e0de0_freeRow {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410e0de0_freeRow) == 0x28, "Struct_1410e0de0_freeRow layout");
}
extern "C" void* hkThreadMemory_onRowEmpty(char* self, int row);
// 1410e1380
namespace {
// Struct_1410e0de0_self_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1410e0de0_self_a {
    unsigned char _pad_0[0x198];
    int unk198[1];  // 198
};
}
namespace {
// Struct_1410e0e60_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e0e60_self_b {
    unsigned char _pad_0[0x16C];
    signed char unk16C;  // 16C
};
}
namespace {
// Struct_1410e0e60_self_2: the part of an object this function uses; src: SHAPE (a view, used as hkThreadMemory by the code it comes from or goes to, field names from there)
struct Struct_1410e0e60_self_2 {
    unsigned char _pad_0[0x8];
    void* memory;                        // 08
    int maxNumElemsOnFreeList;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410e0e60_self_2) == 0x18, "Struct_1410e0e60_self_2 layout");
}
namespace {
// Struct_1410e0e60_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e0e60_self_el {
    int unk00;  // 00
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_1410e0e60_self_el) == 0x10, "Struct_1410e0e60_self_el layout");
}
namespace {
// Struct_1410e0e60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e0e60_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410e0e60_self) == 0x18, "Struct_1410e0e60_self layout");
}
// Opaque_1410e0e60_freeHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410e0e60_freeHead;
namespace {
// Struct_1410e0e60_rowEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e0e60_rowEntry {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410e0e60_rowEntry) == 0x28, "Struct_1410e0e60_rowEntry layout");
}
extern "C" void hkThreadMemory_onRowFull(char* self, int row, void** block /* src: GUESS (medium) */);
// 1410e1430
namespace {
// Struct_1410e0e60_self_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1410e0e60_self_a {
    unsigned char _pad_0[0x198];
    int unk198[1];  // 198
};
}
// Opaque_1410e11a0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410e11a0_data;
// sub_1410e1320 -- Havok thread memory forwarder: rounds sizes <= 0x2000 up to their free-list row's block size
// (+0x128 + row*4) and tail-calls the parent allocator's vfunc +0x48 with (p, size).
namespace {
// Struct_1410e1320_self: a record only this function uses, as far as it is known; src: SHAPE (used as hkThreadMemory by the code it comes from or goes to, field names from there)
struct Struct_1410e1320_self {
    unsigned char _pad_0[0x8];
    void* memory;  // 08
};
static_assert(sizeof(Struct_1410e1320_self) == 0x10, "Struct_1410e1320_self layout");
}
// Opaque_1410e1320_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410e1320_p;
namespace {
__forceinline int SizeClass(int size /* src: GUESS (high) */) {
    if (size <= 0x10) return 1;
    if (size <= 0x20) return 2;
    if (size <= 0x30) return 3;
    if (size <= 0x40) return 4;
    if (size <= 0x60) return 5;
    if (size <= 0x80) return 6;
    if (size <= 0xA0) return 7;
    if (size <= 0xC0) return 8;
    if (size <= 0x100) return 9;
    if (size <= 0x140) return 10;
    if (size <= 0x200) return 11;
    if (size <= 0x280) return 12;
    if (size <= 0x400) return 13;
    if (size <= 0x800) return 14;
    if (size <= 0x1000) return 15;
    if (size <= 0x2000) return 16;
    __debugbreak();
    return -1;
}
}

// sub_1410e1130  name: hkThreadMemory::hkThreadMemory  // src: EXE (RTTI hkThreadMemory; stores its vtable into this last (constructor), in no vtable slot)
// sub_1410e1130: hkThreadMemory-style ctor; sets vptr, zeroes 17x16-byte slots at +0x18, calls init helpers, returns this.
// locals: src: GUESS (confidence: medium) (named from their use)
void* hkThreadMemory::ctor(void* memoryInstance /* name src: FO4_PDB */) {
    SKD_FN(1410e1130);
    *(char**)this = hkThreadMemory_vftable;
    Struct_1410e1130_v4* cursor = (Struct_1410e1130_v4*)&this->free_list[0];
    unsigned long long remaining = 0x11;
    do {
        *(unsigned long long*)cursor = 0;
        cursor->unk08 = 0;
        ++cursor;
        --remaining;
    } while (remaining);
    hkThreadMemory_initLookupTables(this);
    hkThreadMemory_setMemory(this, memoryInstance, 8);
    return this;
}

// sub_1410e11c0  name: hkThreadMemory::releaseCachedMemory  // src: HAVOK_SDK (vtable slot 0xb of hkThreadMemory, declared by hkThreadMemory: void releaseCachedMemory())
// sub_1410e11c0 -- walk the 17 slots (16..0, stride 0x10, count dword at +0x120 downwards)
// and call sub_1410e1540(self, slot) for each non-empty one.
void hkThreadMemory::releaseCachedMemory() {
    SKD_FN(1410e11c0);
    Struct_1410e11c0_self* self = (Struct_1410e11c0_self*)this;
    int* p = &self->unk120;
    for (int i = 0x10; i >= 0; --i) {
        if (*p)
            hkThreadMemory_clearRow(self, i);
        p -= 4;
    }
}

// sub_1410e1280  name: hkThreadMemory::getMemoryStatistics  // src: HAVOK_SDK (vtable slot 0x8 of hkThreadMemory, declared by hkMemoryAllocator: void getMemoryStatistics(hkMemoryAllocator__MemoryStatistics* u))
// sub_1410e1280 -- Havok thread memory getMemoryStatistics: every field -1 (unknown) except +0x18 = bytes cached on
// the 17 free-list rows (count +0x20 + row*0x10 times block size +0x128 + row*4).
void hkThreadMemory::getMemoryStatistics_1410e1280(long long* stats) {
    SKD_FN(1410e1280);
    long long a = 0;
    stats[0] = -1;
    long long b = 0;
    stats[1] = -1;
    stats[2] = -1;
    const int* sz = &this->row_to_size_lut[1];
    const char* fl = (char*)((Struct_1410e1280_this*)this)->unk30;
    for (long long k = 8; k; --k) {
        a += sz[-1] * *(const int*)(fl - 0x10);
        b += sz[0] * *(const int*)fl;
        sz += 2;
        fl += 0x20;
    }
    int last = this->row_to_size_lut[16] * ((Struct_1410e1280_this*)this)->unk120;
    stats[4] = -1;
    stats[5] = -1;
    stats[3] = b + a + last;
}

// sub_1410e0de0  name: hkThreadMemory::blockAlloc  // src: LE_MAP (?blockAlloc@hkThreadMemory@@UAEPAXH@Z, matched by vtable slot 0x1 of hkThreadMemory)
// sub_1410e0de0 -- Havok thread memory blockAlloc(size): sizes > 0x2000 go to the parent allocator (+8, vfunc +8);
// otherwise the size maps to a free-list row (<= 0x280: byte table +0x16c indexed by (size+15)>>4, else dword table
// +0x198 indexed by (size-1)>>10). Pop the row's head (+0x18 + row*0x10, count at +0x20) or refill via sub_1410e1380.
void* hkThreadMemory::blockAlloc_1410e0de0(int size /* src: GUESS (high) */) {
    SKD_FN(1410e0de0);
    Struct_1410e0de0_self_el* self = (Struct_1410e0de0_self_el*)this;
    if (size > 0x2000) {
        void** parent = (void**)(((Struct_1410e0de0_self_2*)self)->memory);  // src: GUESS (medium) parent allocator per header comment
        return ((hkMemoryAllocator*)parent)->blockAlloc(size);
    }
    int row;  // src: GUESS (medium) free-list row index
    if (size > 0x280)
        row = ((Struct_1410e0de0_self_a*)self)->unk198[((long long)(size - 1) >> 0xa)];
    else
        row = ((Struct_1410e0de0_self_b*)((char*)self + ((long long)(size + 0xf) >> 4)))->unk16C;
    Struct_1410e0de0_freeRow* freeRow = (Struct_1410e0de0_freeRow*)self[(long long)row].unk00;  // src: GUESS (medium) row entry in free-list table
    Struct_1410e0de0_freeHead* freeHead = (Struct_1410e0de0_freeHead*)freeRow->unk18;  // src: GUESS (medium) head block of the row
    if (!freeHead) return hkThreadMemory_onRowEmpty((char*)self, row);  // refill path when the row is empty
    --freeRow->unk20;
    freeRow->unk18 = freeHead->unk00;
    return freeHead;
}

// sub_1410e0e60  name: hkThreadMemory::blockFree  // src: LE_MAP (?blockFree@hkThreadMemory@@UAEXPAXH@Z, matched by vtable slot 0x2 of hkThreadMemory)
// sub_1410e0e60 -- Havok thread memory blockFree(p, size): sizes > 0x2000 go back to the parent allocator (+8,
// vfunc +0x10); otherwise the size maps to a free-list row (byte table +0x16c / dword table +0x198) and the block is
// pushed on that row unless the row already holds the per-row cap (+0x10), in which case sub_1410e1430 trims it.
void hkThreadMemory::blockFree_1410e0e60(HkThreadFreeListNode* block /* src: GUESS (medium) */, int size) {
    SKD_FN(1410e0e60);
    Struct_1410e0e60_self_el* self = (Struct_1410e0e60_self_el*)this;
    if (!block)
        return;
    if (size > 0x2000) {
        void** parent = (void**)(((Struct_1410e0e60_self_2*)self)->memory);  // src: GUESS (medium)
        ((hkMemoryAllocator*)parent)->blockFree((void*)block, size);
        return;
    }
    int row;  // src: GUESS (medium)
    if (size > 0x280)
        row = ((Struct_1410e0e60_self_a*)self)->unk198[((long long)(size - 1) >> 0xa)];
    else
        row = ((Struct_1410e0e60_self_b*)((char*)self + ((long long)(size + 0xf) >> 4)))->unk16C;
    // Row already at its cap: hand the block to the trimming path instead of pushing it.
    if (self[((long long)row + 2)].unk00 >= (((Struct_1410e0e60_self_2*)self)->maxNumElemsOnFreeList)) {
        hkThreadMemory_onRowFull((char*)self, row, (void**)block);
        return;
    }
    // Push onto the row's singly linked free list: block->next = old head; head = block; count++.
    Struct_1410e0e60_rowEntry* rowEntry = (Struct_1410e0e60_rowEntry*)(&self[(long long)row].unk00);  // src: GUESS (medium)
    Opaque_1410e0e60_freeHead* freeHead = (Opaque_1410e0e60_freeHead*)rowEntry->unk18;  // src: GUESS (high)
    ++rowEntry->unk20;
    *(void**)&block->next = freeHead;
    rowEntry->unk18 = block;
}

// sub_1410e11a0  name: hkThreadMemory::setMemory  // src: FO4_PDB (hkThreadMemory::setMemory, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1410e11a0 -- set (pointer, count) pair at +8/+0x10; a null pointer clears only the pointer.
void hkThreadMemory::setMemory(void* data__p, int count /* src: GUESS (medium) */) {
    SKD_FN(1410e11a0);
    Opaque_1410e11a0_data* data /* src: GUESS (medium) */ = (Opaque_1410e11a0_data*)data__p;
    if (data) {
        *(void**)&this->memory = data;
        this->maxNumElemsOnFreeList = count;
    } else {
        this->memory = 0;
    }
}

// sub_1410e1320  name: hkThreadMemory::getAllocatedSize  // src: LE_MAP (?getAllocatedSize@hkThreadMemory@@UAEHPBXH@Z, matched by vtable slot 0x9 of hkThreadMemory)
// sub_1410e1320 -- Havok thread memory forwarder: rounds sizes <= 0x2000 up to their free-list row's block size
// (+0x128 + row*4) and tail-calls the parent allocator's vfunc +0x48 with (p, size).
long long hkThreadMemory::getAllocatedSize_1410e1320(void* p__p, int size /* src: GUESS (high) block size in bytes */) {
    SKD_FN(1410e1320);
    Struct_1410e1320_self* self = (Struct_1410e1320_self*)this;
    Opaque_1410e1320_p* p /* src: GUESS (medium) block pointer being freed */ = (Opaque_1410e1320_p*)p__p;
    if (size <= 0x2000) {
        int row;  // src: GUESS (medium) free-list row index
        if (size > 0x280)
            row = *(int*)((char*)self + 4 * ((long long)(size - 1) >> 0xa) + 0x198);
        else
            row = *(signed char*)((char*)self + ((long long)(size + 0xf) >> 4) + 0x16c);
        size = *(int*)((char*)self + 4 * (long long)row + 0x128);
    }
    void** parent = (void**)self->memory;  // src: GUESS (medium) parent allocator object
    return ((long long (*)(void*, void*, int))(((void**)*parent))[9])(parent, p, size);
}

// sub_1410e15f0  name: hkThreadMemory::initLookupTables  // src: FO4_PDB (hkThreadMemory::initLookupTables, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.990), agrees with candidate rank 1)
// sub_1410e15f0 -- build the small-block size-class tables (Havok-style free-list memory system):
//   +0x16C byte[41]  : size class for each 16-byte step 0..0x280
//   +0x198 int[8]    : size class for each 1KB step 0x400..0x2000
//   +0x128 int[17]   : block size for each class (last writer wins)
void hkThreadMemory::initLookupTables() {
    SKD_FN(1410e15f0);
    // 16-byte-step table, indexed by (size / 16)
    unsigned char* sizeClassBy16 = (unsigned char*)&this->small_size_to_row_lut[0];  // src: GUESS (medium)
    for (int step16 = 0; step16 <= 0x28; ++step16) {  // src: GUESS (medium)
        int size = step16 << 4;  // src: GUESS (medium)
        int sizeClass = SizeClass(size);  // src: GUESS (medium)
        *sizeClassBy16++ = sizeClass;
        *(int*)((char*)&this->row_to_size_lut[0] + 4 * (long long)sizeClass) = size;
    }
    // 1KB-step table for sizes 0x400..0x2000
    int* sizeClassBy1K = &this->large_size_to_row_lut[0];  // src: GUESS (medium)
    int size = 0x400;  // src: GUESS (medium)
    do {
        int sizeClass = SizeClass(size);  // src: GUESS (medium)
        *sizeClassBy1K++ = sizeClass;
        *(int*)((char*)&this->row_to_size_lut[0] + 4 * (long long)sizeClass) = size;
        size += 0x400;
    } while (size < 0x2400);
}
