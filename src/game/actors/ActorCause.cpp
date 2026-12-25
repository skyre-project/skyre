// ActorCause: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorCause.h
#include "types/ActorCause.h"
#include "mem_tag_field_vcall.h"
#include <stdint.h>
#include "bs_spin_lock.h"
#include "types/Struct_140441fb0.h"
#include "global_names.h"  // global names
extern "C" long ActorCause_dtor(void*);  // 140441af0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1421a4280[];
namespace {
struct HandleTarget {
    uint64_t pad00;
    uint32_t handleBits;
};

struct HandleEntry {
    uint32_t flags;
    uint32_t pad04;
    HandleTarget* target;
};
}
namespace {
struct Node {
    Struct_140441fb0* entry;            // 00
    Node* next;                         // 08
};
}
extern "C" Node DAT_1431e7740;
extern "C" clib::BSSpinLock DAT_1431e7750;

// sub_140441f30  name: ActorCause::DecRefCount  // src: FO4_PDB (?DecRefCount@ActorCause@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 8.9)
// sub_140441f30 -- release: if (xadd(this+0x14, -1) == 1 && this) { sub_140441af0(this); sized delete(this, 0x18) (tail) }.
void ActorCause::DecRefCount() {
    SKD_FN(140441f30);
    if (_InterlockedExchangeAdd((long*)&this->refCount, -1) == 1 && this != 0) {
        ActorCause_dtor(this);
        operator_delete_sized(this, 0x18);
    }
}

// sub_140441ea0  name: ActorCause::IsValid  // src: FO4_PDB (?IsValid@ActorCause@@QEAA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 6.0 above the next one)
// sub_140441ea0: validates a 32-bit object handle against the global handle table DAT_1421a4280.
bool ActorCause::IsValid() {
    SKD_FN(140441ea0);
    const uint32_t* handlePtr = (const uint32_t*)this;
    uint32_t handle = *handlePtr;
    uint32_t index = handle & 0xFFFFFu;
    const HandleEntry* entry = reinterpret_cast<const HandleEntry*>(BSPointerHandleManager_5_HandleEntries) + index;
    uint32_t entryFlags = entry->flags;
    if ((entryFlags & 0x4000000u) == 0 || ((entryFlags ^ handle) & 0x3F00000u) != 0) {
        return false;
    }
    return (entry->target->handleBits >> 11) == index;
}

// sub_140441fb0  name: ActorCause::GetActorCauseByID  // src: LE_MAP (?GetActorCauseByID@ActorCause@@SAPAV1@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Finds an entry of a global list by its id; null if there is none. Negative ids mean "no entry".
// static
Struct_140441fb0* ActorCause::GetActorCauseByID(int id) {
    SKD_FN(140441fb0);
    if (id < 0)
        return nullptr;

    spinlock::Lock(&g_RegisterTrackedRecord_data);
    Struct_140441fb0* found = nullptr;
    for (const Node* node = &g_pRecord; node; node = node->next) {
        if (node->entry && node->entry->unk10 == id) {
            found = node->entry;
            break;
        }
    }
    spinlock::Unlock(&g_RegisterTrackedRecord_data);
    return found;
}
