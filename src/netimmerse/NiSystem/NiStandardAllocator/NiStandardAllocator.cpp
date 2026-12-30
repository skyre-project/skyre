// NiStandardAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStandardAllocator.h
#include "types/MemoryManager.h"
#include "types/NiStandardAllocator.h"
#include <windows.h>
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140eaf890_recordPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eaf890_recordPtr {
    unsigned char _pad_0[0x4];
    unsigned char payload[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eaf890_recordPtr) == 0x8, "Struct_140eaf890_recordPtr layout");
}

namespace {
// Struct_140eaf890_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eaf890_result {
    unsigned char _pad_0[0x2];
    unsigned char sizeUpperByte;                // 02  src: GUESS (medium)
    unsigned char sizeHighByte;                // 03  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eaf890_result) == 0x4, "Struct_140eaf890_result layout");
}

// Opaque_140eaf890_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eaf890_allocated;

// Opaque_140eafa60_memory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eafa60_memory;

namespace {
// Struct_140eaf890_bytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eaf890_bytes {
    unsigned char sizeLowByte;                // 00  src: GUESS (medium)
    unsigned char sizeMidByte;                // 01  src: GUESS (medium)
    unsigned char sizeUpperByte;                // 02  src: GUESS (medium)
    unsigned char sizeHighByte;                // 03  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140eaf890_bytes) == 0x8, "Struct_140eaf890_bytes layout");
}

namespace {
// Struct_140eaf760_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eaf760_block {
    unsigned char sizePrefix;                // 00  src: GUESS (low)
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char payload[0x4];           // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eaf760_block) == 0x8, "Struct_140eaf760_block layout");
}
extern "C" char DAT_141a41510[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* crt_NiExternalAlignedMalloc(long long, long long);  // 140eacaf0
extern "C" void* sub_140eb0b70(long long pool, unsigned long long size);
extern "C" long long DAT_143281568;
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_NiExternalAlignedRealloc(void*, unsigned long long, unsigned long long);  // 140eacc40
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void* MemoryManager_func_de4a0(MemoryManager* self, void* oldPtr, unsigned long long newSize, unsigned align, unsigned char aligned);  // 140cde4a0
extern "C" void* NiSmallObjectAllocator_ctor(void* p, unsigned int size);  // 140eb0ad0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void ClearEntriesAndDeleteCriticalSection(void*);  // 140eb0700
extern "C" void sub_140eacd60(void* a);
extern "C" void FreeSmallBlock_b0b90(void* table, void* addr, unsigned long long slotIndex);

// sub_140eaea50  name: NiStandardAllocator::`scalar deleting destructor'  // src: FO4_PDB (NiStandardAllocator::`scalar deleting destructor', vtable sim 0.73)
// sub_140eaea50: NiAllocator scalar deleting dtor (set vftable; if (flags&1) free(this, 8); return this)
NiStandardAllocator* NiStandardAllocator::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140eaea50);
    (*(void**)this) = NiAllocator_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140eaf760  name: NiStandardAllocator::Allocate  // src: LE_MAP (?Allocate@NiStandardAllocator@@UAEPAXAAI0W4NiMemEventType@@_NPBDH3@Z, matched by vtable slot 0x1 of NiStandardAllocator)
// sub_140eaf760: conditional allocate-and-emit of a 4-byte value (with size-dependent fast path)
void* NiStandardAllocator::Allocate(long long* sizeInOut /* src: GUESS (medium) */, long long* elemSize /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, char skipFastPath /* src: GUESS (low) */) {
    SKD_FN(140eaf760);
    unsigned char emitValue = 0;  // src: GUESS (medium) set when a 4-byte value must be appended
    Struct_140eaf760_block* block;  // src: GUESS (medium) allocated block, before the size prefix is written
    long long sizePrefix;  // src: GUESS (medium) value written as the 4-byte prefix
    if (*elemSize == 4 && !skipFastPath) {
        if (mode == 7)
            goto LABEL_10;
        if (mode != 8) {
            *sizeInOut += 4;
            emitValue = 1;
        }
    }
    if ((unsigned)(mode - 7) > 1 && (unsigned long long)*sizeInOut <= 0x100 && *elemSize == 4) {
        block = (Struct_140eaf760_block*)sub_140eb0b70(NiStandardAllocator_ms_pkSmallAlloc, *sizeInOut);  // src: GUESS (low)
        goto LABEL_11;
    }
LABEL_10:
    block = (Struct_140eaf760_block*)crt_NiExternalAlignedMalloc(*sizeInOut, *elemSize);  // src: GUESS (low)
LABEL_11:
    if (block) {
        if (emitValue) {
            sizePrefix = *sizeInOut;
            block->sizePrefix = sizePrefix;
            block->unk01 = sizePrefix >> 8;
            block->unk02 = sizePrefix >> 16;
            block->unk03 = sizePrefix >> 24;
            block = (Struct_140eaf760_block*)&block->payload;
        }
    }
    return block;  // src: GUESS (low)
}

// sub_140eaf890  name: NiStandardAllocator::Reallocate  // src: LE_MAP (?Reallocate@NiStandardAllocator@@UAEPAXPAXAAI1W4NiMemEventType@@_NIPBDH4@Z, matched by vtable slot 0x3 of NiStandardAllocator)
// sub_140eaf890: length-prefixed record read/rewrite helper (4-byte size prefix, alloc via vtable or sub_140eacc40)
__int64 NiStandardAllocator::Reallocate(char* buffer /* src: GUESS (medium) */, __int64* recordSize /* src: GUESS (medium) */, __int64* sizeInfo /* src: GUESS (medium) */, unsigned int mode /* src: GUESS (low) */, char noPrefix /* src: GUESS (medium) */, unsigned __int64 sizeField /* src: GUESS (medium) */, __int64 allocArg8 /* src: GUESS (low) */, int allocArg9 /* src: GUESS (low) */, __int64 allocArg10 /* src: GUESS (low) */) {
    SKD_FN(140eaf890);
    Struct_140eaf890_recordPtr* recordPtr = (Struct_140eaf890_recordPtr*)buffer;  // src: GUESS (medium) current record start
    unsigned __int64 size = sizeField;  // src: GUESS (medium) working size value
    if (((mode - 8) & 0xFFFFFFFDu) != 0 && sizeField == 0xFFFFFFFFFFFFFFFFull && !noPrefix) {
        // size is stored in the 4 bytes before the record
        recordPtr = (Struct_140eaf890_recordPtr*)(buffer - 4);
        u64 sizeCopy = sizeField;  // src: GUESS (medium) byte-wise copy of prefix
        Struct_140eaf890_bytes* bytes = (Struct_140eaf890_bytes*)&sizeCopy;  // src: GUESS (medium) byte view of sizeCopy
        bytes->sizeLowByte = ((char*)recordPtr)[0];
        bytes->sizeMidByte = ((char*)recordPtr)[1];
        bytes->sizeUpperByte = ((char*)recordPtr)[2];
        bytes->sizeHighByte = ((char*)recordPtr)[3];
        size = sizeCopy;
    }
    bool prefixAdded = false;  // src: GUESS (medium) set when a 4-byte prefix is accounted for
    if (*sizeInfo == 4 && !noPrefix && mode - 7 > 1) {
        *recordSize += 4;
        prefixAdded = true;
    }
    if (size == 0xFFFFFFFFFFFFFFFFull || (unsigned __int64)*recordSize > size || !prefixAdded) {
        Struct_140eaf890_result* result;  // src: GUESS (medium) return value
        if (mode - 7 <= 1 || (size > 0x100 && (unsigned __int64)*recordSize > 0x100)) {
            result = (Struct_140eaf890_result*)crt_NiExternalAlignedRealloc(recordPtr, *recordSize, *sizeInfo);
        } else {
            *recordSize -= 4;
            Opaque_140eaf890_allocated* allocated = (Opaque_140eaf890_allocated*)((void* (*)(void*, __int64*, __int64*, unsigned int, char, __int64, int, __int64))(*(const NiStandardAllocator_vtbl**)this)->Allocate)(  // src: GUESS (low)
                this, recordSize, sizeInfo, mode, noPrefix, allocArg8, allocArg9, allocArg10);  // src: GUESS (medium) new block
            prefixAdded = false;
            result = (Struct_140eaf890_result*)allocated;
            if (size != 0xFFFFFFFFFFFFFFFFull) {
                crt_memcpy(allocated, &recordPtr->payload, size - 4);  // src: GUESS (low)
                ((void (*)(void*, char*, unsigned int, unsigned __int64))(*(const NiStandardAllocator_vtbl**)this)->Deallocate)(this, (char*)recordPtr, mode, size);
            }
        }
        if (result) {
            if (prefixAdded) {
                __int64 sizeValue = *recordSize;  // src: GUESS (medium) size to write back
                *(unsigned short*)result = sizeValue;
                result->sizeUpperByte = sizeValue >> 16;
                result->sizeHighByte = sizeValue >> 24;
                ++result;
            }
        }
        return (__int64)result;
    } else {
        *recordSize = size;
        return (__int64)&recordPtr->payload;
    }
}

// sub_140eafa60  name: NiStandardAllocator::TrackAllocate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of NiAllocator; the name our header has for it from CommonLib; LE: AllocateExternal)
// sub_140eafa60: conditional MM alloc (when a4 != 13), then aligned MM alloc of *a2 bytes, zeroed via memset.
void* NiStandardAllocator::TrackAllocate(unsigned long long* sizePtr /* src: GUESS (medium) */, unsigned char* alignPtr /* src: GUESS (medium) */, int allocKind /* src: GUESS (low) */) {
    SKD_FN(140eafa60);
    unsigned long long size;  // src: GUESS (medium)
    unsigned align;  // src: GUESS (medium)
    Opaque_140eafa60_memory* memory;  // src: GUESS (medium)
    if (allocKind != 0xD) {
        size = *sizePtr;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    unsigned long long allocSize = *sizePtr;  // src: GUESS (medium)
    align = *alignPtr;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    memory = (Opaque_140eafa60_memory*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, align, true);  // src: GUESS (low)
    crt_memset(memory, 0, *sizePtr);  // src: GUESS (low)
    return memory;  // src: GUESS (low)
}

// sub_140eafb10  name: NiStandardAllocator::DeallocateExternal  // src: LE_MAP (?DeallocateExternal@NiStandardAllocator@@UAEXPAXW4NiMemEventType@@I@Z in nisystem:NiStandardAllocator.obj, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: NiStandardAllocator::TrackDeallocate)
// sub_140eafb10: if p != null, ensure MM singleton init (once != 2) and call sub_140cde6a0(mm, p, a3 == 0x10)
void NiStandardAllocator::DeallocateExternal(void* memory /* src: GUESS (high) */, int alignment /* src: GUESS (medium) */) {
    SKD_FN(140eafb10);
    bool aligned;  // src: GUESS (medium)
    if (memory) {
        if (alignment == 0x10) {
            // Lazily initialise the memory manager singleton before first use.
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            aligned = true;
        } else {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            aligned = false;
        }
        MemoryManager_Instance_cbuffer.Deallocate(memory, aligned);
    }
}

// sub_140eafb80  name: NiStandardAllocator::ReallocateExternal  // src: LE_MAP (?ReallocateExternal@NiStandardAllocator@@UAEPAXPAXAAI1W4NiMemEventType@@_NIPBDH4@Z, matched by vtable slot 0x6 of NiStandardAllocator)
// sub_140eafb80: conditional heap realloc of a2 (size *a3, align *a4), then zero-fill *a3 bytes and return it.
void* NiStandardAllocator::ReallocateExternal(void* memory /* src: GUESS (medium) */, unsigned long long* size /* src: GUESS (high) */, unsigned char* align /* src: GUESS (high) */, int kind /* src: GUESS (low) */) {
    SKD_FN(140eafb80);
    unsigned long long oldSize;  // src: GUESS (medium)
    unsigned long long newSize;  // src: GUESS (medium)
    unsigned alignVal;  // src: GUESS (medium)
    // kind == 0xE skips freeing the old block
    if (kind != 0xE) {
        oldSize = *size;
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_func_de4a0(&MemoryManager_Instance_cbuffer, memory, oldSize, 0, 0);  // src: GUESS (low)
    }
    newSize = *size;
    alignVal = *align;
    if (memory) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        memory = MemoryManager_func_de4a0(&MemoryManager_Instance_cbuffer, memory, newSize, alignVal, 1);  // src: GUESS (low)
    }
    memset(memory, 0, *size);
    return memory;  // src: GUESS (low)
}

// sub_140eafc50  name: NiStandardAllocator::Initialize  // src: LE_MAP (?Initialize@NiStandardAllocator@@UAEXXZ, matched by vtable slot 0x7 of NiStandardAllocator)
void* NiStandardAllocator::InitStaticBlockPool() {
    SKD_FN(140eafc50);
    try {
        void* block;  // src: GUESS (medium) allocation result, wrapped below
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        block = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10000u, 0, 0);  // src: GUESS (low)
        if (block) {
            block = NiSmallObjectAllocator_ctor(block, 0x6400);  // src: GUESS (low)
            (*(void**)&NiStandardAllocator_ms_pkSmallAlloc) = block;
        } else {
            (*(void**)&NiStandardAllocator_ms_pkSmallAlloc) = 0;
        }
        return block;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140eafcd0  name: NiStandardAllocator::Shutdown  // src: LE_MAP (?Shutdown@NiStandardAllocator@@UAEXXZ, matched by vtable slot 0x8 of NiStandardAllocator)
// sub_140eafcd0: if DAT_143281568 non-null, run eh_vector_destructor_iterator then release; always clear the global.
void NiStandardAllocator::FreeStaticPoolBlock() {
    SKD_FN(140eafcd0);
    try {
        // sub_1415a7e5c = CRT_EHVectorDestructorIterator; sub_140eb0700 = ClearEntriesAndDeleteCriticalSection (element dtor)
        void* vectorBlock = ((void*)NiStandardAllocator_ms_pkSmallAlloc);  // src: GUESS (medium) (array block held by the global)
        if (vectorBlock) {
            CRT_EHVectorDestructorIterator(vectorBlock, 0x100, 0x100, ClearEntriesAndDeleteCriticalSection);
            operator_delete_sized(vectorBlock, 0x10000);
        }
        (*(void**)&NiStandardAllocator_ms_pkSmallAlloc) = 0;
    } catch (...) {
        throw;
    }
}

// sub_140eaf820  name: NiStandardAllocator::Deallocate  // src: LE_MAP (?Deallocate@NiStandardAllocator@@UAEXPAXW4NiMemEventType@@I@Z, matched by vtable slot 0x2 of NiStandardAllocator)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140eaf820: sized/aligned pool deallocate with optional 4-byte header read
void NiStandardAllocator::Deallocate_140eaf820(unsigned char* block /* src: GUESS (high) */, unsigned int allocType /* src: GUESS (medium) */, unsigned long long blockSize /* src: GUESS (high) */) {
    SKD_FN(140eaf820);
    if (!block)
        return;

    if (allocType != 8 && allocType != 10 && blockSize == ~0ULL) {
        unsigned char headerByte = *(block - 4);
        block -= 4;
        ((volatile unsigned char*)&block)[0] = headerByte;
        ((volatile unsigned char*)&block)[1] = block[1];
        ((volatile unsigned char*)&block)[2] = block[2];
        ((volatile unsigned char*)&block)[3] = block[3];
        blockSize = *(volatile unsigned long long*)&block;
    }

    if (blockSize <= 0x100)
        FreeSmallBlock_b0b90((*(char**)&NiStandardAllocator_ms_pkSmallAlloc), block, blockSize);
    else
        sub_140eacd60(block);
}
