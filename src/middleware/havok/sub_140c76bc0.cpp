// name: hkIArchive_TempObjectList_Free  // src: GUESS (confidence: low) (frees every object of an array through its allocator, then the array's own block)
// Releases elements and internal buffers of a Havok container/map object (sub_140c76bc0).
#include "types/hkMemoryAllocator.h"
#include <stdint.h>

extern "C" long long hkMapBase_void_int_hkMapOperations_void_clearAndDeallocate(void* self, void* alloc);  // 140c77ea0

namespace {
struct MapElem {
    uint64_t key;
    uint64_t val;
};

struct ContainerObj {
    char pad00[0x20];
    void* m_alloc;                      // +0x20
    void* m_valOps;                     // +0x28
    void* m_elemAlloc;                  // +0x30
    uint32_t m_elemSize;                // +0x38
    uint32_t pad3C;                     // +0x3C
    MapElem* m_elem;                    // +0x40
    int32_t m_numElems;                 // +0x48
    int32_t m_hashMod;                  // +0x4C
    void** m_data;                      // +0x50
    int32_t m_size;                     // +0x58
    int32_t m_capFlags;                 // +0x5C
};
}  // namespace

extern "C" long long sub_140c76bc0(ContainerObj* self) {
    int i = 0;
    if (self->m_size > 0) {
        int64_t offset = 0;
        do {
            void* elemAlloc = self->m_elemAlloc;
            void* ptr = *(void**)((char*)self->m_data + offset);
            ((hkMemoryAllocator*)elemAlloc)->bufFree(ptr, self->m_elemSize);
            ++i;
            offset += 8;
        } while (i < self->m_size);
    }

    int32_t capFlags = self->m_capFlags;
    void* alloc = self->m_alloc;
    self->m_size = 0;
    if (capFlags >= 0) {
        ((hkMemoryAllocator*)alloc)->bufFree(self->m_data, (uint32_t)((capFlags & 0x3FFFFFFF) << 3));
    }
    self->m_data = nullptr;
    int idx = 0;
    self->m_capFlags = 0x80000000u;

    if (self->m_hashMod >= 0) {
        int64_t j = 0;
        MapElem* cur = self->m_elem;
        do {
            if (cur->key != 0xFFFFFFFFFFFFFFFFull)
                break;
            ++idx;
            ++j;
            ++cur;
        } while (j <= (int64_t)self->m_hashMod);
    }

    int curIdx = idx;
    if (idx <= self->m_hashMod) {
        do {
            MapElem* base = self->m_elem;
            void* valOps = self->m_valOps;
            int64_t pos = curIdx;
            (*(void (**)(void*, uint64_t, uint32_t))(*(char**)valOps + 0x10))(
                valOps, base[pos].key, base[pos].val);

            int nextIdx = curIdx + 1;
            if (nextIdx <= self->m_hashMod) {
                int64_t k = nextIdx;
                MapElem* nextElem = &self->m_elem[k];
                do {
                    if (nextElem->key != 0xFFFFFFFFFFFFFFFFull)
                        break;
                    ++nextIdx;
                    ++k;
                    ++nextElem;
                } while (k <= (int64_t)self->m_hashMod);
            }
            curIdx = nextIdx;
        } while (curIdx <= self->m_hashMod);
    }

    long long res = hkMapBase_void_int_hkMapOperations_void_clearAndDeallocate(&self->m_elem, self->m_alloc);
    self->m_elemAlloc = nullptr;
    self->m_valOps = nullptr;
    self->m_elemSize = 0;
    return res;
}
