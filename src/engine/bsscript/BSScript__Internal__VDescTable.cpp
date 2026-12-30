// BSScript__Internal__VDescTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__VDescTable.h
#include "types/BSScript__Internal__VDescTable.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_1414dcff0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dcff0_block {
    void* count;                        // 00  src: GUESS (medium)
    unsigned char elements[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dcff0_block) == 0x10, "Struct_1414dcff0_block layout");
}
namespace {
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void __cdecl sub_1414dd680(void* p);
extern "C" void __cdecl BSFixedString_Release_Thunk_dd6b0(void* p);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);
namespace {
// Struct_1414dd140_arrayPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414dd140_arrayPtr {
    unsigned long long count;  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_1414dd140_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dd140_src {
    unsigned char _pad_0[0x8];
    unsigned short paramCount;               // 08  src: GUESS (medium)
    unsigned short totalEntryCount;               // 0A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dd140_src) == 0xC, "Struct_1414dd140_src layout");
}
namespace {
// Struct_1414dd140_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::Internal::VDescTable at the same offsets
struct Struct_1414dd140_dst {
    long long entries;                    // 00
    unsigned short paramCount;               // 08
    unsigned short totalEntryCount;               // 0A
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414dd140_dst) == 0x10, "Struct_1414dd140_dst layout");
}

// sub_1414dcff0  name: BSScript::Internal::VDescTable::VDescTable  // src: LE_MAP (??0VDescTable@Internal@BSScript@@QAE@II@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
void* BSScript__Internal__VDescTable::VDescTable(unsigned short firstCount /* src: GUESS (medium) */, unsigned short secondCount /* src: GUESS (medium) */) {
    SKD_FN(1414dcff0);
    BSScript__Internal__VDescTable* self /* src: GUESS (medium) */ = this;
    try {
        void* data = 0;  // src: GUESS (medium) element array, stays null when sum is 0
        self->entries = 0;
        self->paramCount = firstCount;
        unsigned short sum = firstCount + secondCount;  // src: GUESS (high)
        self->totalEntryCount = sum;
        if (sum != 0) {
            unsigned long long count = sum;  // src: GUESS (medium) element count
            u64 hi;  // src: GUESS (low) high half of 16-byte multiply
            unsigned long long lo = _umul128(0x10, count, &hi);
            u64 sz = hi ? 0xFFFFFFFFFFFFFFFFULL : lo;  // src: GUESS (low) saturating byte size
            u64 allocBytes = sz + 8;  // src: GUESS (medium) size plus count header
            if (allocBytes < sz) allocBytes = 0xFFFFFFFFFFFFFFFFULL;  // overflow guard
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1414dcff0_block* block = (Struct_1414dcff0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, 0);  // src: GUESS (medium) allocation with count header
            if (block) {
                block->count = (void*)count;  // count header precedes the element array
                data = &block->elements;
                EHVectorConstructorIterator(data, 0x10, count, sub_1414dd680, BSFixedString_Release_Thunk_dd6b0);
            }
            self->entries = data;  // element array pointer lives at offset 0
        }
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}

// sub_1414dd0d0  name: BSScript::Internal::VDescTable::RemoveTable  // src: FO4_PDB (?RemoveTable@VDescTable@Internal@BSScript@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 6.3)
void BSScript__Internal__VDescTable::RemoveTable() {
    SKD_FN(1414dd0d0);
    s64* slot /* src: GUESS (medium) */ = (s64*)this;
    long long buffer = *slot;  // src: GUESS (medium) - element storage pointer held in *slot
    if (buffer) {
        // element count is stored in the 8-byte header just before the element data
        unsigned long long* header = (unsigned long long*)(buffer - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator((void*)buffer, 0x10, *header, BSFixedString_Release_Thunk_dd6b0);
        operator_delete_array_sized(header, 0x10 * *header + 8);
        *slot = 0;
    }
}

// sub_1414dd140  name: BSScript::Internal::VDescTable::Adopt  // src: GUESS (confidence: high) (frees the held description array, takes the pointer and counts from the source and clears it)
// Releases the array held by *dst (if any), moves the 16-byte handle from src into dst, and clears src.
long long BSScript__Internal__VDescTable::Adopt(void* src__p) {
    SKD_FN(1414dd140);
    Struct_1414dd140_dst* dst /* src: GUESS (medium) */ = (Struct_1414dd140_dst*)this;
    Struct_1414dd140_src* src /* src: GUESS (medium) */ = (Struct_1414dd140_src*)src__p;
    long long arrayPtr = dst->entries;  // src: GUESS (medium)
    if (arrayPtr) {
        long long* arrayHeader = (long long*)(arrayPtr - 8);  // src: GUESS (medium)  element count stored 8 bytes before data
        // Destroy each element, then free the block that starts at the count header.
        CRT_EHVectorDestructorIterator((void*)arrayPtr, 0x10, ((Struct_1414dd140_arrayPtr*)arrayPtr)[-1].count, BSFixedString_Release_Thunk_dd6b0);
        operator_delete_array_sized(arrayHeader, 0x10ULL * (*(unsigned long long*)arrayHeader) + 8);
        dst->entries = 0;
    }
    // Move the handle: copy the data pointer, the 16-bit field at +8, and the 16-bit field at +0xa.
    dst->entries = *(long long*)src;
    dst->paramCount = src->paramCount;
    unsigned short bits = src->totalEntryCount;  // src: GUESS (low)
    dst->totalEntryCount = bits;
    *(long long*)src = 0;
    *(unsigned int*)&src->paramCount = 0;
    return bits;
}
