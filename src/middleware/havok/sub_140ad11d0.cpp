// name: hkbBehaviorGraph::discardUnusedStateListenerClones  // src: LE_MAP (?discardUnusedStateListenerClones@hkbBehaviorGraph@@AAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140ad11d0: iterate map at self+0xF0, release entries with refcount==1, and remove their keys
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad11d0_tls: the part of an object this function uses; src: SHAPE (a view, passed to methods of hkLifoAllocator, field names from there)
struct Struct_140ad11d0_tls {
    unsigned char _pad_0[0x10];
    int slabSize;  // 10
    unsigned char _pad_14[0x4];
    void* cur;                        // 18
    unsigned char end[0x8];           // 20  src: SHAPE (embedded object: address only)
    void* firstNonLifoEnd;                        // 28
};
static_assert(sizeof(Struct_140ad11d0_tls) == 0x30, "Struct_140ad11d0_tls layout");
}

namespace {
// Struct_140ad11d0_val: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkReferencedObject, field names from there)
struct Struct_140ad11d0_val {
    unsigned char _pad_0[0xA];
    unsigned short referenceCount;  // 0A
};
static_assert(sizeof(Struct_140ad11d0_val) == 0xC, "Struct_140ad11d0_val layout");
}

namespace {
// Struct_140ad11d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbBehaviorGraph at the same offsets
struct Struct_140ad11d0_self {
    unsigned char _pad_0[0xF0];
    void* stateListenerTemplateToCloneMap;  // F0
};
static_assert(sizeof(Struct_140ad11d0_self) == 0xF8, "Struct_140ad11d0_self layout");
}

namespace {
struct LocalArray {
    uint64_t* data;
    int size;
    int capacityAndFlags;
    uint64_t* localMemory;
    int initialCapacity;
};

struct MapEntry {
    uint64_t key;
    uint64_t val;
};

struct Map {
    MapEntry* elem;
    int numElems;
    int hashMod;
};
}  // namespace

extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(void* self, void* p, int n0);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void* alloc, LocalArray* d, int elemSize);  // 140aa3780
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(void* self, uint64_t key);  // 140aa6bb0

extern "C" void* DAT_1420bce08;
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

extern "C" void sub_140ad11d0(Struct_140ad11d0_self* self) {
    Map* map = (Map*)self->stateListenerTemplateToCloneMap;
    if (!map) {
        return;
    }

    int count = map->numElems & 0x7FFFFFFF;
    LocalArray arr;
    arr.data = nullptr;
    int sz = 0;
    arr.size = 0;
    arr.capacityAndFlags = 0x80000000u;
    arr.initialCapacity = count;

    if (count != 0) {
        Struct_140ad11d0_tls* tls = (Struct_140ad11d0_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int allocSize = (count * 8 + 0x7F) & ~0x7F;
        uint64_t* cur = (uint64_t*)tls->cur;
        uint64_t* next = (uint64_t*)((char*)cur + (intptr_t)allocSize);
        if (allocSize > tls->slabSize || (uintptr_t)next > *(uintptr_t*)tls->end) {
            arr.data = (uint64_t*)hkLifoAllocator_allocateFromNewSlab(tls, allocSize);
            sz = arr.size;
        } else {
            tls->cur = next;
            sz = arr.size;
            arr.data = cur;
        }
    } else {
        arr.data = nullptr;
    }

    Map* m = (Map*)self->stateListenerTemplateToCloneMap;
    arr.capacityAndFlags = count | 0x80000000u;
    uint64_t* localMem = arr.data;
    arr.localMemory = localMem;

    int idx = 0;
    int hashMod = m->hashMod;
    if (hashMod >= 0) {
        intptr_t i = 0;
        MapEntry* e = m->elem;
        do {
            if (e->key != ~0ULL) {
                break;
            }
            ++idx;
            ++i;
            ++e;
        } while (i <= hashMod);
    }

    int curIdx = idx;
    if (curIdx <= m->hashMod) {
        do {
            Map* curMap = (Map*)self->stateListenerTemplateToCloneMap;
            MapEntry* entry = &curMap->elem[curIdx];
            uint64_t key = entry->key;
            Struct_140ad11d0_val* val = (Struct_140ad11d0_val*)entry->val;
            if (val->referenceCount == 1) {
                hkReferencedObject_RemoveReference(val);
                int curSize = arr.size;
                if (curSize == (arr.capacityAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arr, 8);
                    curSize = arr.size;
                }
                arr.data[curSize] = key;
                sz = arr.size + 1;
                arr.size = sz;
            }

            Map* nextMap = (Map*)self->stateListenerTemplateToCloneMap;
            int nextIdx = curIdx + 1;
            int mod = nextMap->hashMod;
            if (nextIdx <= mod) {
                intptr_t i = nextIdx;
                MapEntry* e = &nextMap->elem[i];
                do {
                    if (e->key != ~0ULL) {
                        break;
                    }
                    ++nextIdx;
                    ++i;
                    ++e;
                } while (i <= mod);
            }
            curIdx = nextIdx;
        } while (curIdx <= ((Map*)self->stateListenerTemplateToCloneMap)->hashMod);
        localMem = arr.localMemory;
    }

    intptr_t total = sz;
    if (sz > 0) {
        for (intptr_t i = 0; i < total; ++i) {
            hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(self->stateListenerTemplateToCloneMap, arr.data[i]);
        }
        localMem = arr.localMemory;
        sz = arr.size;
    }

    if (localMem == arr.data) {
        sz = 0;
    }
    arr.size = sz;

    int releaseBytes = (arr.initialCapacity * 8 + 0x7F) & ~0x7F;
    Struct_140ad11d0_tls* tls = (Struct_140ad11d0_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedBytes = (releaseBytes + 0xF) & ~0xF;
    if (releaseBytes > tls->slabSize ||
        (char*)localMem + (intptr_t)alignedBytes != (char*)tls->cur ||
        (uint64_t*)tls->firstNonLifoEnd == localMem) {
        hkLifoAllocator_slowBlockFree(tls, localMem, alignedBytes);
    } else {
        tls->cur = localMem;
    }

    int capFlags = arr.capacityAndFlags;
    arr.size = 0;
    if (capFlags >= 0) {
        (*(void(__fastcall**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc, arr.data, (capFlags & 0x3FFFFFFF) * 8);
    }
}
