// name: CreateCombatMagicItemOffensive  // src: GUESS (confidence: medium) (switch on type 4..8 allocates ItemT variants with offensive-caster vtables, returns nullptr otherwis)
// sub_140838a30: factory creating CombatInventoryItemMagicT<..., CombatMagicCasterOffensive> instances (types 4..8)
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/TESShout.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct CombatInventoryItemMagic;
struct MemoryManager;
struct TESForm;
extern "C" CombatInventoryItemMagic* CombatInventoryItemMagic_ctor(void* self /* src: GUESS (medium) */, TESForm* a2, float a3);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char vtbl_14194f418[];
extern "C" char vtbl_14194f518[];
extern "C" char vtbl_14194f638[];
extern "C" char vtbl_14194f718[];
extern "C" char vtbl_14194f838[];

namespace {

struct ItemBase {
    void* vftable;
    char pad[0x48];

    static void* operator new(size_t size) {
        // one-time init of the memory manager before first allocation
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}
};

template <char* Vtbl>
struct ItemT : ItemBase {
    __forceinline ItemT(long long a2, float a3) {
        CombatInventoryItemMagic_ctor(this, (TESForm*)a2, a3);
        this->vftable = Vtbl;
    }
};

}  // namespace

extern "C" void* sub_140838a30(int type, TESShout* shout, float value /* src: GUESS (low) */) {
    switch (type) {
    case 4:
        return new ItemT<vtbl_14194f838>((long long)shout, value);
    case 5:
        return new ItemT<vtbl_14194f718>((long long)shout, value);
    case 6:
        return new ItemT<vtbl_14194f638>((long long)shout, value);
    case 7:
        return new ItemT<vtbl_14194f518>((long long)shout, value);
    case 8:
        return new ItemT<vtbl_14194f418>((long long)shout, value);
    default:
        return nullptr;
    }
}
