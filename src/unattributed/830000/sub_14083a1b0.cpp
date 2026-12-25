// name: CreateCombatCloakInventoryItem  // src: GUESS (confidence: medium) (switch on variant 4-8 selects a vtable and heap-allocates the matching CloakItem; comment names Comb)
// sub_14083a1b0: factory for CombatInventoryItemMagicT<*, CombatMagicCasterCloak>
#include "types/MemoryManager.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* CombatInventoryItemMagic_ctor(void* self /* src: GUESS (high) */, long long initArg /* src: GUESS (low) */, float initScale /* src: GUESS (low) */);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char vtbl_14194d498[];
extern "C" char vtbl_14194d598[];
extern "C" char vtbl_14194d6b8[];
extern "C" char vtbl_14194d798[];
extern "C" char vtbl_14194d8b8[];

namespace {

struct CloakItem {
    void* vtbl;
    char pad[0x48];

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p) {
        (void)p;
    }

    // base initializer runs first, then the vtable is set for the concrete variant
    __forceinline CloakItem(long long initArg /* src: GUESS (low) */,
                            float initScale /* src: GUESS (low) */,
                            void* vtblPtr /* src: GUESS (high) */) {
        CombatInventoryItemMagic_ctor(this, initArg, initScale);
        vtbl = vtblPtr;
    }
};

}  // namespace

extern "C" void* sub_14083a1b0(int variant /* src: GUESS (medium) */,
                               long long initArg /* src: GUESS (low) */,
                               float initScale /* src: GUESS (low) */) {
    switch (variant) {
    case 4:
        return new CloakItem(initArg, initScale, vtbl_14194d8b8);
    case 5:
        return new CloakItem(initArg, initScale, vtbl_14194d798);
    case 6:
        return new CloakItem(initArg, initScale, vtbl_14194d6b8);
    case 7:
        return new CloakItem(initArg, initScale, vtbl_14194d598);
    case 8:
        return new CloakItem(initArg, initScale, vtbl_14194d498);
    default:
        return nullptr;
    }
}
