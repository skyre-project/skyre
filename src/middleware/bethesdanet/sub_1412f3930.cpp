// name: std::_Pop_heap_hole_by_index  // src: GUESS (confidence: high) (a heap's hole sinks to the bottom, then the value climbs up)
// Puts a value into a heap of `count` mods in which the item at `hole` is missing. The mod with the highest position is at the front; a
// position of 0 means that there is none, and counts as the highest.
#include "bs_game_types.h"

struct Mod {
    void* unk00;                        // 00
    bool unk08;                         // 08
    char pad09[7];                      // 09
    unsigned long long unk10;           // 10
    unsigned long long position;        // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    int unk30;                          // 30
    int pad34;                          // 34
    BSString unk38;                     // 38
    BSString unk48;                     // 48
};
static_assert(offsetof(Mod, unk38) == 0x38 && sizeof(Mod) == 0x58, "Mod layout");

extern "C" Mod* BSPlatform_CatalogFulfillment_assign(Mod* self, const Mod* other);  // 1412f42f0: operator=

static __forceinline unsigned long long OrderOf(const Mod& mod) {
    return mod.position != 0 ? mod.position : ~0ull;
}

// operator=, inlined
static __forceinline void Assign(Mod* self, const Mod* other) {
    self->unk00 = other->unk00;
    self->unk08 = other->unk08;
    self->unk10 = other->unk10;
    self->position = other->position;
    self->unk20 = other->unk20;
    self->unk28 = other->unk28;
    self->unk30 = other->unk30;
    BSString_Set_0d710(&self->unk38, TextOf(other->unk38.text), 0);
    BSString_Set_0d710(&self->unk48, TextOf(other->unk48.text), 0);
}

extern "C" void sub_1412f3930(Mod* mods, long long hole, long long count, const Mod* value) {
    const long long top = hole;
    const long long lastParent = (count - 1) >> 1;
    long long child = hole;
    while (child < lastParent) {
        child = 2 * child + 2;
        if (OrderOf(mods[child]) < OrderOf(mods[child - 1]))
            --child;
        Assign(&mods[hole], &mods[child]);
        hole = child;
    }
    if (child == lastParent && count % 2 == 0) {  // the last item is an only child
        BSPlatform_CatalogFulfillment_assign(&mods[hole], &mods[count - 1]);
        hole = count - 1;
    }
    while (hole > top) {
        long long parent = (hole - 1) >> 1;
        if (OrderOf(mods[parent]) >= OrderOf(*value))
            break;
        Assign(&mods[hole], &mods[parent]);
        hole = parent;
    }
    BSPlatform_CatalogFulfillment_assign(&mods[hole], value);
}
