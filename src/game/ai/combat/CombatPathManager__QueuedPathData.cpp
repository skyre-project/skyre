// CombatPathManager__QueuedPathData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathManager__QueuedPathData.h
#include "types/CombatPathManager__QueuedPathData.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_1408dd5f0_a1;
struct MemoryManager;
extern "C" void CombatPath_ReleaseMembers(void* self);
extern "C" void EmptyFunction_ddc40(void*, void*);
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct Entry {
    uint64_t pad0;
    char value[0x18];
    void* next;

    ~Entry() noexcept {
        reinterpret_cast<void (*)(Entry*, char*)>(&EmptyFunction_ddc40)(this, value);
        next = nullptr;
        CombatPath_ReleaseMembers(value);
    }
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    void* sentinel;
    uint64_t pad18;
    Entry* entries;

    __forceinline void Clear() noexcept {
        Entry* p = entries;
        if (p) {
            uint32_t n = capacity;
            if (n) {
                do {
                    --n;
                    if (p->next) {
                        p->Entry::~Entry();
                    }
                    ++p;
                } while (n);
                p = entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, p, false);
            *reinterpret_cast<uint64_t*>(&capacity) = 0;
            entries = nullptr;
            freeOffset = 0;
        } else {
            *reinterpret_cast<uint64_t*>(&capacity) = 0;
            freeOffset = 0;
        }
    }
};

}

// sub_1408dd5f0  name: CombatPathManager::QueuedPathData::~QueuedPathData  // src: FO4_PDB (??1QueuedPathData@CombatPathManager@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408dd5f0: scatter table clear + entry buffer deallocate
void CombatPathManager__QueuedPathData::Destruct_1408dd5f0() {
    SKD_FN(1408dd5f0);
    Opaque_1408dd5f0_a1* queuedData = (Opaque_1408dd5f0_a1*)this;
    reinterpret_cast<Table*>(queuedData)->Clear();
}
