// GHeapAllocEngine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GHeapAllocEngine.h
#include "types/GHeapAllocEngine.h"
#include "types/Struct_141193720.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_1411955e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411955e0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411955e0_unk00) == 0x10, "Struct_1411955e0_unk00 layout");
}
namespace {
// Struct_1411955e0_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411955e0_unk00_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411955e0_unk00_2) == 0x38, "Struct_1411955e0_unk00_2 layout");
}
namespace {
// Struct_1411955e0_handler: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411955e0_handler {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1411955e0_handler) == 0x8, "Struct_1411955e0_handler layout");
}
namespace {
// Struct_1411955e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411955e0_a2 {
    unsigned char _pad_0[0x1C];
    unsigned int Alignment;                 // 1C  src: GUESS (low) (field of GHeapSegment)
    unsigned int UseCount;                 // 20  src: GUESS (low) (field of GHeapSegment)
    unsigned char _pad_24[0xC];
    unsigned long long size;           // 30  src: GUESS (medium)
    void* pData;                        // 38  src: GUESS (low) (field of GHeapSegment)
};
static_assert(sizeof(Struct_1411955e0_a2) == 0x40, "Struct_1411955e0_a2 layout");
}
extern "C" char* DAT_14333fdf0;
extern "C" unsigned long long* DAT_1433408b0;
extern "C" bool GHeapPageTable_RemapRange(void* self, const void* address, unsigned long long newSize, unsigned long long oldSize);
extern "C" void* GHeapAllocEngine_Alloc_93770(void* self, unsigned long long size, unsigned long long alignSize);
extern "C" void GHeapAllocEngine_Free(void* self, void* segment, void* memory);

// sub_1411955e0  name: GHeapAllocEngine::reallocSysDirect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.793, 2 matched callees agree; declared void * GHeapAllocEngine::reallocSysDirect(GHeapSegment *,void *,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411955e0: Scaleform AllocEngineMH realloc
void* GHeapAllocEngine::reallocSysDirect(void* a2__p, char* oldBlock /* src: GUESS (medium) */, unsigned long long requestedSize /* src: GUESS (medium) */) {
    SKD_FN(1411955e0);
    Struct_1411955e0_a2* allocRecord = (Struct_1411955e0_a2*)a2__p;
    unsigned int alignShift = allocRecord->Alignment;
    if ((allocRecord->UseCount & 0x80000000u) != 0) {
        unsigned long long oldSize = allocRecord->size;
        void* pNew = GHeapAllocEngine_Alloc_93770(((Struct_141193720*)this), requestedSize, 1ULL << (unsigned char)alignShift);
        if (pNew) {
            if (oldSize < requestedSize)
                requestedSize = oldSize;
            memcpy(pNew, oldBlock, requestedSize);
            GHeapAllocEngine_Free(((Struct_141193720*)this), allocRecord, oldBlock);
        }
        return pNew;
    }

    unsigned long long pageSize = ((Struct_141193720*)this)->unk6F0;
    unsigned long long oldSize = allocRecord->size;
    u64 align = 1ULL << alignShift;
    unsigned long long alignedSize = ((requestedSize - 1 + align) & ~(align - 1)) + pageSize - 1;
    unsigned long long newSize = alignedSize - (alignedSize % pageSize);

    if (newSize == oldSize)
        return allocRecord->pData;

    unsigned int shift;
    if (newSize < oldSize && (newSize * 2) < ((Struct_141193720*)this)->unk708) {
        shift = (unsigned char)alignShift;
        goto alloc_copy;
    }

    if (newSize > oldSize) {
        unsigned long long limit = ((Struct_141193720*)this)->footprintLimit;
        if (limit) {
            unsigned long long used = ((Struct_141193720*)this)->footprint;
            if (used - oldSize + newSize > limit) {
                Struct_1411955e0_handler* handler = (Struct_1411955e0_handler*)((Struct_141193720*)this)->unk748;
                if (handler) {
                    typedef bool(__fastcall * LimitHandlerFn)(void*, void*, unsigned long long);
                    LimitHandlerFn fn = *(LimitHandlerFn*)((Struct_1411955e0_unk00*)handler->unk00)->unk08;
                    if (!fn(handler, ((Struct_141193720*)this)->unk00, used - limit - oldSize + newSize) ||
                        ((Struct_141193720*)this)->footprint - oldSize + newSize > ((Struct_141193720*)this)->footprintLimit) {
                        goto reload_shift;
                    }
                }
            }
        }
    }

    {
        LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)(Scaleform_HeapPT_GlobalRoot + 0x888);
        EnterCriticalSection(cs);
        if (((Struct_141193720*)this)->unk6EB != 0) {
            Struct_1411955e0_handler* sysAlloc = (Struct_1411955e0_handler*)((Struct_141193720*)this)->systemAllocator;
            typedef bool(__fastcall * ReallocInPlaceFn)(void*, unsigned long long, unsigned long long, unsigned long long, unsigned long long);
            ReallocInPlaceFn fn = *(ReallocInPlaceFn*)((Struct_1411955e0_unk00_2*)sysAlloc->unk00)->unk30;
            if (fn(sysAlloc, (unsigned long long)allocRecord->pData, oldSize, newSize, align)) {
                unsigned long long ptr = (unsigned long long)allocRecord->pData;
                if (newSize > oldSize) {
                    if (!GHeapPageTable_RemapRange(Scaleform_HeapPT_GlobalPageTable, (const void*)ptr, newSize, oldSize)) {
                        Struct_1411955e0_handler* sysAlloc2 = (Struct_1411955e0_handler*)((Struct_141193720*)this)->systemAllocator;
                        ReallocInPlaceFn revertFn = *(ReallocInPlaceFn*)((Struct_1411955e0_unk00_2*)sysAlloc2->unk00)->unk30;
                        revertFn(sysAlloc2, (unsigned long long)allocRecord->pData, newSize, oldSize, align);
                        LeaveCriticalSection(cs);
                        return nullptr;
                    }
                } else {
                    GHeapPageTable_RemapRange(Scaleform_HeapPT_GlobalPageTable, (const void*)ptr, newSize, oldSize);
                }
                ((Struct_141193720*)this)->footprint += newSize - oldSize;
                ((Struct_141193720*)this)->unk728 += newSize - oldSize;
                allocRecord->size = newSize;
                void* res = allocRecord->pData;
                LeaveCriticalSection(cs);
                return res;
            }
        }
        LeaveCriticalSection(cs);
    }

reload_shift:
    shift = allocRecord->Alignment;
alloc_copy:
    void* pNew = GHeapAllocEngine_Alloc_93770(((Struct_141193720*)this), newSize, 1ULL << shift);
    if (pNew) {
        if (oldSize < newSize)
            newSize = oldSize;
        memcpy(pNew, oldBlock, newSize);
        GHeapAllocEngine_Free(((Struct_141193720*)this), allocRecord, oldBlock);
    }
    return pNew;
}
