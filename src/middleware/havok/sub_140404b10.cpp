// name: TESObjectREFR_RemoveBodiesFromWorld  // src: GUESS (confidence: low) (collects the Havok bodies under the reference's 3D and handles them in their world)
// Collect and link Havok entities from an object's 3D root using a TLS hkLifoAllocator buffer.
#include "types/hkMemoryAllocator.h"
#include "types/hkpRigidBody.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_active_active: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_active_active {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_WorldLockGuard_world: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_WorldLockGuard_world {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_140404b10_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140404b10_data {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (low) (field of hkpRigidBody)
};
}

namespace {
// Struct_140404b10_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140404b10_first {
    unsigned char _pad_0[0x130];
    void* simulationIsland;  // 130  src: GUESS (low) (field of hkpRigidBody)
};
static_assert(sizeof(Struct_140404b10_first) == 0x138, "Struct_140404b10_first layout");
}

namespace {
struct Lifo {
    void* pad0[2];
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
    void* firstNonLifo;
};
}  // namespace

extern "C" DWORD DAT_14325a844;
extern "C" void* DAT_1420bce08[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkpWorldOperationUtil_mergeIslands(char* self, char* a, char* b);  // 140b5eea0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" void CollectHavokRefObjectsRecursive_53330(char* self, char* a2);  // 141053330

namespace {
struct HkLocalArray {
    char** m_data;
    int32_t m_size;
    int32_t m_capacityAndFlags;
    char** m_localMemory;
    int32_t m_initialCapacity;
    int32_t pad1C;

    __forceinline HkLocalArray()
        : m_data(nullptr),
          m_size(0),
          m_capacityAndFlags(0x80000000),
          m_initialCapacity(0x1E) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* cur = lifo->cur;
        char* next = cur + 0x100;
        if (lifo->slabSize < 0x100 || next > lifo->end)
            cur = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, 0x100);
        else
            lifo->cur = next;
        m_data = (char**)cur;
        m_capacityAndFlags = 0x8000001E;
        m_localMemory = (char**)cur;
    }

    __forceinline ~HkLocalArray() {
        int32_t sz = m_size;
        char** data = m_data;
        char** local = m_localMemory;
        if (local == data)
            sz = 0;
        m_size = sz;
        int32_t initCap = m_initialCapacity;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t v17 = (8 * initCap + 0x7F) & ~0x7F;
        int32_t v18 = (v17 + 0xF) & ~0xF;
        if (v17 > lifo->slabSize || (char*)local + v18 != lifo->cur || lifo->firstNonLifo == local)
            hkLifoAllocator_slowBlockFree(lifo, local, v18);
        else
            lifo->cur = (char*)local;
        m_size = 0;
        int32_t cap = m_capacityAndFlags;
        if (cap >= 0) {
            hkMemoryAllocator* alloc = (hkMemoryAllocator*)(&hkContainerHeapAllocator_s_alloc);
            alloc->bufFree(m_data, (cap & 0x3FFFFFFF) * 8);
        }
    }
};

struct WorldLockGuard {
    char* world;
    int32_t active;

    __forceinline WorldLockGuard(char* w) : world(w), active(1) {
        char* lock = ((Struct_active_active*)w)->unk430;
        if (lock)
            bhkWorld_LockForWrite(lock);
    }

    __forceinline ~WorldLockGuard() {
        char* lock = ((Struct_WorldLockGuard_world*)world)->unk430;
        if (lock)
            bhkWorld_UnlockForWrite(lock);
    }
};
}  // namespace

extern "C" void sub_140404b10(void* node /* src: GUESS (medium) */) {
    if (!node)
        return;

    HkLocalArray arr;
    char* root = (*(char* (**)(void*))(*(char**)node + 0x380))(node);
    CollectHavokRefObjectsRecursive_53330(root, (char*)&arr);

    int32_t count = arr.m_size;
    char** data = arr.m_data;
    if (count) {
        char* world = ((Struct_140404b10_data*)data[0])->world;
        if (world) {
            WorldLockGuard guard(world);
            count = arr.m_size;
            data = arr.m_data;
            for (int32_t i = 1; i < count; ++i) {
                Struct_140404b10_first* first = (Struct_140404b10_first*)data[0];
                hkpRigidBody* cur = (hkpRigidBody*)data[i];
                if (world == (char*)cur->world &&
                    first->simulationIsland != (void*)cur->simulationIsland) {
                    hkpWorldOperationUtil_mergeIslands(world, (char*)first, (char*)cur);
                    count = arr.m_size;
                    data = arr.m_data;
                }
            }
        }
    }
}
