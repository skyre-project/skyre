// hkbBehaviorGraph__GlobalTransitionData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbBehaviorGraph__GlobalTransitionData.h
#include "types/hkbBehaviorGraph__GlobalTransitionData.h"
#include "types/hkMemoryAllocator.h"
#include <stddef.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkTlsDelete16_tls: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_hkTlsDelete16_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_140acc7e0_m_stateTransitions: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140acc7e0_m_stateTransitions {
    unsigned char _pad_0[0x18];
    void* transitionMap;                        // 18  src: GUESS (low)
    void* unk20;                        // 20
};
}
// Opaque_140acc7e0_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140acc7e0_map;
struct Alloc140aa66b0 {
    void (**vtbl)(void*, void*, unsigned int);
};
extern "C" char vtbl_1419c09d0[];
extern "C" char vtbl_141820b98[];
extern "C" Alloc140aa66b0 DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* arr, void* alloc);
extern "C" void hkMapBase_dtor(void*);
// 140aa6510
namespace {

struct HkIntArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct StateTransitionEntry {
    char pad0[0x18];
    unsigned long long* map;
    HkIntArray* arr;
    char pad28[0x08];
};

struct MapElem {
    uint64_t key;
    HkIntArray* val;
};

struct GlobalTransitionData {
    void* vftable;
    uint64_t pad08;
    StateTransitionEntry* m_stateTransitions;
    int m_stateTransitionsSize;
    int m_stateTransitionsCap;
    void* m_eventIds;
    int m_eventIdsSize;
    int m_eventIdsCap;
    unsigned long long m_map30[2];
    MapElem* m_map40Elem;
    int m_map40NumElems;
    int m_map40HashMod;
    unsigned long long m_map50[2];
};

__forceinline void hkFreeIntArray(HkIntArray* p) {
    int cap = p->m_capacityAndFlags;
    p->m_size = 0;
    if (cap >= 0) {
        ((void (*)(void*, void*, unsigned int))((const hkMemoryAllocator_vtbl*)hkContainerHeapAllocator_s_alloc.vtbl)->bufFree)(&hkContainerHeapAllocator_s_alloc, p->m_data, (unsigned int)(cap & 0x3FFFFFFF) << 2);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    p->m_data = nullptr;
    p->m_capacityAndFlags = 0x80000000;
}

__forceinline void hkTlsDelete16(void* p) {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* heap = ((Struct_hkTlsDelete16_tls*)tls)->unk58;
    ((hkMemoryAllocator*)heap)->blockFree(p, 0x10);
}

}

// sub_140acc7e0  name: hkbBehaviorGraph::GlobalTransitionData::~GlobalTransitionData  // src: LE_MAP (??1GlobalTransitionData@hkbBehaviorGraph@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbBehaviorGraph::GlobalTransitionData)
// sub_140acc7e0: hkbBehaviorGraph::GlobalTransitionData::~GlobalTransitionData
void hkbBehaviorGraph__GlobalTransitionData::Destruct_140acc7e0() {
    SKD_FN(140acc7e0);
    GlobalTransitionData* self = (GlobalTransitionData*)this;
    self->vftable = vtbl_1419c09d0;

    int i = 0;
    if (self->m_stateTransitionsSize > 0) {
        ptrdiff_t offset = 0;
        do {
            HkIntArray* arr = *(HkIntArray**)&((Struct_140acc7e0_m_stateTransitions*)((char*)self->m_stateTransitions + offset))->unk20;
            if (arr) {
                hkFreeIntArray(arr);
                hkTlsDelete16(arr);
            }
            Opaque_140acc7e0_map* map = (Opaque_140acc7e0_map*)*(unsigned long long**)&((Struct_140acc7e0_m_stateTransitions*)((char*)self->m_stateTransitions + offset))->transitionMap;
            if (map) {
                hkMapBase_clearAndDeallocate_a66b0(map, &hkContainerHeapAllocator_s_alloc);
                hkMapBase_dtor(map);
                hkTlsDelete16(map);
            }
            ++i;
            offset += 0x30;
        } while (i < self->m_stateTransitionsSize);
    }

    int idx = 0;
    int64_t hashMod = self->m_map40HashMod;
    if ((int)hashMod >= 0) {
        int64_t c = 0;
        MapElem* p = self->m_map40Elem;
        do {
            if (p->key != ~0ULL)
                break;
            ++idx;
            ++c;
            ++p;
        } while (c <= hashMod);
    }

    int cur = idx;
    if (cur <= self->m_map40HashMod) {
        do {
            HkIntArray* val = self->m_map40Elem[cur].val;
            if (val) {
                hkFreeIntArray(val);
                hkTlsDelete16(val);
            }
            int next = cur + 1;
            int64_t mod = self->m_map40HashMod;
            if (next <= (int)mod) {
                int64_t c = next;
                MapElem* p = &self->m_map40Elem[c];
                do {
                    if (p->key != ~0ULL)
                        break;
                    ++next;
                    ++c;
                    ++p;
                } while (c <= mod);
            }
            cur = next;
        } while (cur <= self->m_map40HashMod);
    }

    hkMapBase_clearAndDeallocate_a66b0(self->m_map50, &hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(self->m_map50);

    hkMapBase_clearAndDeallocate_a66b0(&self->m_map40Elem, &hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&self->m_map40Elem);

    hkMapBase_clearAndDeallocate_a66b0(self->m_map30, &hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(self->m_map30);

    int cap2 = self->m_eventIdsCap;
    self->m_eventIdsSize = 0;
    if (cap2 >= 0) {
        ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(self->m_eventIds, (unsigned int)(cap2 & 0x3FFFFFFF) << 2);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    self->m_eventIds = nullptr;
    self->m_eventIdsCap = 0x80000000;

    int cap1 = self->m_stateTransitionsCap;
    self->m_stateTransitionsSize = 0;
    if (cap1 >= 0) {
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)&hkContainerHeapAllocator_s_alloc)->bufFree)(&hkContainerHeapAllocator_s_alloc, self->m_stateTransitions, (unsigned int)(cap1 & 0x3FFFFFFF) * 0x30);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    self->m_stateTransitions = nullptr;
    self->m_stateTransitionsCap = 0x80000000;

    self->vftable = vtbl_141820b98;
}
