// name: hkTrackerLayoutCalculator::flattenTypes  // src: LE_MAP (?flattenTypes@hkTrackerLayoutCalculator@@QAEXXZ, matched by call graph: the one unmatched caller of a matched callee)
// Reconstructs sub_140ac30a0: rebuilds unflattened hkTrackerTypeLayout entries in the map.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {

struct MapPair {
    uint64_t key;
    void* val;
};

struct LayoutMap {
    char pad00[0x10];
    MapPair* elem;
    int numElems;
    int hashMod;
};

struct TrackerMember {
    char pad00[0x10];
    const char* name;
    char pad18[0x08];
};

struct TrackerTypeLayout {
    void* vftable;
    uint16_t memSizeAndFlags;
    uint16_t refCount;
    uint32_t pad0C;
    void* type;
    TrackerMember* membersData;
    int membersSize;
    uint32_t membersCapAndFlags;
    char* nameStringData;
    int nameStringSize;
    uint32_t nameStringCapAndFlags;
    uint8_t alignment;
    uint8_t pad39;
    uint16_t sizeInBytes;
    uint8_t isVirtual;
    uint8_t isFlat;
    uint8_t hasSubType;
    uint8_t pad3F;
};

struct InplaceIntArray32 {
    int* data;
    int size;
    int capAndFlags;
    int storage[32];
};

}  // namespace

struct RefObj;

extern "C" unsigned int DAT_14325a844;
extern "C" void* vtbl_1419c0528[];
extern "C" void* DAT_1420bce08[];

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkTrackerLayoutCalculator_calcMembers(void* self, void* type, uint16_t size, void* members, int offset, int flags);  // 140ac2dd0
extern "C" long long hkTrackerLayoutCalculator_calcMemberNames_c3020(void* a1, void* type, void* a3, void* namesOffset);  // 140ac3020

extern "C" void sub_140ac30a0(LayoutMap* self) {
    int64_t hashMod = self->hashMod;
    int idx = 0;
    if ((int)hashMod >= 0) {
        MapPair* p = self->elem;
        for (int64_t i = 0; i <= hashMod; ++i) {
            if (p->key != ~0ULL)
                break;
            ++idx;
            ++p;
        }
    }

    int cur = idx;
    if (idx <= self->hashMod) {
        do {
            TrackerTypeLayout* oldLayout = (TrackerTypeLayout*)self->elem[cur].val;
            if (!oldLayout->isFlat) {
                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkMemoryAllocator* mem = tls->heap;
                TrackerTypeLayout* newLayout = (TrackerTypeLayout*)((void* (*)(hkMemoryAllocator*, uint64_t))(*(const hkMemoryAllocator_vtbl**)mem)->blockAlloc)(mem, 0x40);
                newLayout->memSizeAndFlags = 0x40;

                uint16_t sizeInBytes = oldLayout->sizeInBytes;
                uint8_t alignment = oldLayout->alignment;
                void* type = oldLayout->type;

                newLayout->memSizeAndFlags = 0xFFFF;
                newLayout->refCount = 1;
                newLayout->type = type;
                newLayout->vftable = vtbl_1419c0528;
                newLayout->membersData = nullptr;
                newLayout->membersSize = 0;
                newLayout->membersCapAndFlags = 0x80000000;
                newLayout->nameStringData = nullptr;
                newLayout->nameStringSize = 0;
                newLayout->nameStringCapAndFlags = 0x80000000;
                newLayout->alignment = alignment;
                newLayout->sizeInBytes = sizeInBytes;
                *(uint16_t*)&newLayout->isVirtual = 0;
                newLayout->hasSubType = 0;
                newLayout->isVirtual = oldLayout->isVirtual;
                newLayout->hasSubType = oldLayout->hasSubType;

                hkTrackerLayoutCalculator_calcMembers(self, oldLayout->type, oldLayout->sizeInBytes, &newLayout->membersData, 0, 0);

                InplaceIntArray32 nameOffsets;
                nameOffsets.size = 0;
                nameOffsets.data = nameOffsets.storage;
                nameOffsets.capAndFlags = 0x80000020;

                hkTrackerLayoutCalculator_calcMemberNames_c3020(self, oldLayout->type, &newLayout->nameStringData, &nameOffsets);

                for (int j = 0; j < nameOffsets.size; ++j) {
                    newLayout->membersData[j].name = newLayout->nameStringData + nameOffsets.data[j];
                }

                hkReferencedObject_RemoveReference((RefObj*)oldLayout);
                self->elem[cur].val = newLayout;

                int cap = nameOffsets.capAndFlags;
                nameOffsets.size = 0;
                if (cap >= 0) {
                    void* containerHeap = hkContainerHeapAllocator_s_alloc;
                    (*(void(__fastcall**)(void*, void*, unsigned int))(*(uintptr_t*)hkContainerHeapAllocator_s_alloc[0] + 0x20))(
                        containerHeap,
                        nameOffsets.data,
                        (cap & 0x3FFFFFFF) << 2);
                }
            }

            int64_t mod = self->hashMod;
            int nextIdx = cur + 1;
            if (nextIdx <= (int)mod) {
                int64_t k = nextIdx;
                MapPair* p = &self->elem[k];
                do {
                    if (p->key != ~0ULL)
                        break;
                    ++nextIdx;
                    ++k;
                    ++p;
                } while (k <= mod);
            }
            cur = nextIdx;
        } while (cur <= self->hashMod);
    }
}
