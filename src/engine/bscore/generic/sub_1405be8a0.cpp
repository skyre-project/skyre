// name: `anonymous namespace'::CollectUsedUniqueIDsFunctor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// Conditionally appends a 16-bit value from a2+0x84 into a1's scrap-array slot via sub_140ce0a20; returns 1.
#include "types/_A0xfba8dc38__CollectUsedUniqueIDsFunctor.h"
#include "types/ActiveEffect.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" long long sub_1405be8a0(_A0xfba8dc38__CollectUsedUniqueIDsFunctor* self /* src: GUESS (low) */, ActiveEffect* activeEffect /* src: GUESS (medium) */) {
    try {
        if (activeEffect) {
            unsigned short uniqueId = activeEffect->usUniqueID;  // src: GUESS (medium)
            if (uniqueId) {
                void* allocFunctor[4];  // src: GUESS (medium)
                allocFunctor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                allocFunctor[1] = self->usedUniqueIDsAllocator;
                unsigned slot = BSTArrayBase_AddUninitialized(&self->usedUniqueIDs.size, allocFunctor,  // src: GUESS (low)
                                                              self->usedUniqueIDs.capacity, 2);  // src: GUESS (low)
                unsigned short* scrapArray = (unsigned short*)(*(void**)&self->usedUniqueIDs);  // src: GUESS (low)
                scrapArray[slot] = uniqueId;
            }
        }
        return 1;
    } catch (...) {
        throw;
    }
}
