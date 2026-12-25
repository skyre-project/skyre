// name: CreateCombatInventoryItemMagicParalyze  // src: GUESS (confidence: medium) (switch on kind picks one of five vtables for a new ItemT wrapper; the name is a guess from the facto)
// sub_140839500: factory for CombatInventoryItemMagicT<*, CombatMagicCasterParalyze>
#include "types/MemoryManager.h"
#include <stddef.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct CombatInventoryItemMagic;
struct MemoryManager;
struct TESForm;
extern "C" CombatInventoryItemMagic* CombatInventoryItemMagic_ctor(void* a1, TESForm* a2, float a3);  // 14082e7f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char vtbl_14194a8c0[];
extern "C" char vtbl_14194a9c0[];
extern "C" char vtbl_14194aac0[];
extern "C" char vtbl_14194abe0[];
extern "C" char vtbl_14194ad38[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct ItemBase {
    void* vftable;
    char pad[0x48];

    // Allocates from the global memory manager; lazily initialises it on first use.
    static void* operator new(size_t sz /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    // Base constructor forwards the init arguments to sub_14082e7f0.
    __forceinline ItemBase(long long initArg /* src: GUESS (low) */,
                           float initScale /* src: GUESS (low) */) {
        CombatInventoryItemMagic_ctor(this, (TESForm*)initArg, initScale);
    }
};

template <char* Vtbl>
struct ItemT : ItemBase {
    __forceinline ItemT(long long initArg /* src: GUESS (low) */,
                        float initScale /* src: GUESS (low) */) : ItemBase(initArg, initScale) {
        this->vftable = Vtbl;
    }
};

}  // namespace

extern "C" void* sub_140839500(int kind /* src: GUESS (medium) */,
                               long long ctorArg /* src: GUESS (low) */,
                               float ctorScale /* src: GUESS (low) */) {
    // kind selects the vtable/variant; values outside 4..8 yield nullptr.
    switch (kind) {
    case 4:
        return new ItemT<vtbl_14194ad38>(ctorArg, ctorScale);
    case 5:
        return new ItemT<vtbl_14194abe0>(ctorArg, ctorScale);
    case 6:
        return new ItemT<vtbl_14194aac0>(ctorArg, ctorScale);
    case 7:
        return new ItemT<vtbl_14194a9c0>(ctorArg, ctorScale);
    case 8:
        return new ItemT<vtbl_14194a8c0>(ctorArg, ctorScale);
    default:
        return nullptr;
    }
}
