// name: BlockAllocator::TryAllocateRange  // src: GUESS (confidence: low) (caps table at 0x20 entries, scans a bitmap for a free run of count units, backs it with vtable alloc)
// sub_141185f10: allocator block search/insert into a 0x20-entry sorted table at self (returns 1 on success)
#include "types/_A0x3b91968a__BSScaleformSysMemMapper.h"
#include "types/GSysMemoryMap.h"
#include "types/Struct_1411855b0.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_141185f10_unk38_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141185f10_unk38_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_141185f10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141185f10_self {
    unsigned char _pad_0[0x38];
    unsigned char segments[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141185f10_self) == 0x40, "Struct_141185f10_self layout");
}

extern "C" unsigned long long GSysAllocMemoryMap_FindAllocatorSizeClassIndex(void* self, unsigned long long p);  // 141185b20
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

#define FLD(T, o) (*(T*)((char*)self + (o)))

extern "C" char sub_141185f10(Struct_1411855b0* self /* src: GUESS (high) */, size_t count /* src: GUESS (low) */) {
    typedef unsigned long long u64;
    if ((u64)self->segmentCount >= 0x20u)
        return 0;
    u64 unit = self->pageSize;  // src: GUESS (medium)
    u64 offset = self->unk20;  // src: GUESS (low)
    u64 shiftPlus3 = (u64)self->pageShift + 3;  // src: GUESS (low)
    u64 mask = ~(unit - 1);  // src: GUESS (medium)
    if (offset - (mask & (((offset + 8 * unit - 1) >> (*(unsigned char*)&self->pageShift + 3)) + unit - 1)) < count)
        offset = ((u64)self->reserveGranularity) + (mask & (((count - 1 + 8 * unit) >> shiftPlus3) + unit - 1)) + count - 1 - (((u64)self->reserveGranularity) + (mask & (((count - 1 + 8 * unit) >> shiftPlus3) + unit - 1)) + count - 1) % ((u64)self->reserveGranularity);
    for (; offset - (mask & (((offset + 8 * unit - 1) >> shiftPlus3) + unit - 1)) < count; offset += ((u64)self->reserveGranularity));
    u64 handle;  // src: GUESS (medium)
    for (;;) {
        handle = ((unsigned long long (*)(void*, unsigned long long))(*(const _A0x3b91968a__BSScaleformSysMemMapper_vtbl**)self->memoryMapper)->ReserveAddrSpace)(self->memoryMapper, offset);
        if (handle)
            break;
        u64 step = self->reserveGranularity;  // src: GUESS (low)
        offset = step + (offset >> 1) - 1 - (step + (offset >> 1) - 1) % step;
        if (offset < 2 * step || offset - (~((u64)self->pageSize - 1) & (((offset + 8 * (u64)self->pageSize - 1) >> (*(unsigned char*)&self->pageShift + 3)) + (u64)self->pageSize - 1)) < count)
            return 0;
    }
    u64 unitAlt = self->pageSize;  // src: GUESS (low)
    u64 endIdx = ((offset + 8 * unitAlt - 1) >> (*(unsigned char*)&self->pageShift + 3)) + unitAlt - 1;  // src: GUESS (low)
    u64 allocBytes = endIdx & ~(unitAlt - 1);  // src: GUESS (medium)
    unsigned int* bitmap = (unsigned int*)((void* (*)(void*, unsigned long long, unsigned long long))(*(const GSysMemoryMap_vtbl**)self->memoryMapper)->MapPages)(self->memoryMapper, offset + handle - (endIdx & -unitAlt), allocBytes);  // src: GUESS (medium)
    if (bitmap) {
        crt_memset(bitmap, 0, allocBytes & 0xFFFFFFFFFFFFFFFCull);  // src: GUESS (low)
        u64 bitIndex = (offset - (~((u64)self->pageSize - 1) & (((offset + 8 * (u64)self->pageSize - 1) >> (*(unsigned char*)&self->pageShift + 3)) + (u64)self->pageSize - 1)))  // src: GUESS (low)
                       >> (u64)self->pageShift;  // src: GUESS (low)
        bitmap[bitIndex >> 5] |= 1u << (bitIndex & 0x1F);
        u64 slot = GSysAllocMemoryMap_FindAllocatorSizeClassIndex(self, handle);  // src: GUESS (medium)
        u64 used = self->segmentCount;  // src: GUESS (medium)
        if (slot < used) {
            crt_memmove(&((unsigned long long*)self)[3 * slot + 0xA], (char*)&((Struct_141185f10_unk38_el*)(((Struct_141185f10_self*)self)->segments))[slot], 0x18 * (used - slot));
            used = self->segmentCount;
        }
        self->segmentCount = used + 1;
        u64 slotOff = 3 * slot;  // src: GUESS (low)
        FLD(u64, 8 * slotOff + 0x38) = handle;
        FLD(u64, 8 * slotOff + 0x40) = offset;
        FLD(u64, 8 * slotOff + 0x48) = 0;
        return 1;
    } else {
        ((void (*)(void*, unsigned long long, unsigned long long))(*(const _A0x3b91968a__BSScaleformSysMemMapper_vtbl**)self->memoryMapper)->vf2)(self->memoryMapper, handle, offset);  // class: GUESS (confidence: medium) (read, not recorded)
        return 0;
    }
}
