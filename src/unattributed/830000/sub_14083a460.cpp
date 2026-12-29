// name: CreateCombatInventoryItemMagic  // src: GUESS (confidence: medium) (switch on type 4..8 selects vtable and news a combat magic item with init args)
// sub_14083a460: factory for CombatInventoryItemMagicT<*, CombatMagicCasterLight> (types 4..8)
#include "types/MemoryManager.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* CombatInventoryItemMagic_ctor(void* self, long long a2, float a3);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char vtbl_14194cf38[];
extern "C" char vtbl_14194d038[];
extern "C" char vtbl_14194d198[];
extern "C" char vtbl_14194d2b8[];
extern "C" char vtbl_14194d378[];

namespace {

struct ItemBase {
    void* vftable;
    char pad[0x48];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }

    // ctor forwards init args to the base initializer before setting the vtable
    __forceinline ItemBase(long long initArg /* src: GUESS (low) */, float initFloat /* src: GUESS (low) */, void* vt) {
        CombatInventoryItemMagic_ctor(this, initArg, initFloat);
        vftable = vt;
    }
};

}  // namespace

// switch selects the concrete item subtype (4..8) and its vtable
extern "C" void* sub_14083a460(int type /* src: GUESS (high) */, long long initArg /* src: GUESS (low) */, float initFloat /* src: GUESS (low) */) {
    switch (type) {
    case 4:
        return new ItemBase(initArg, initFloat, vtbl_14194d378);
    case 5:
        return new ItemBase(initArg, initFloat, vtbl_14194d2b8);
    case 6:
        return new ItemBase(initArg, initFloat, vtbl_14194d198);
    case 7:
        return new ItemBase(initArg, initFloat, vtbl_14194d038);
    case 8:
        return new ItemBase(initArg, initFloat, vtbl_14194cf38);
    default:
        return nullptr;
    }
}
