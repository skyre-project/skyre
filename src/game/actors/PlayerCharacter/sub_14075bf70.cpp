// name: PlayerCharacter::ApplyPerksFromBase  // src: COMMONLIB (vtable slot 0x101: virtual void ApplyPerksFromBase())
// sub_14075bf70: ApplyPerks-style visitor over a1+0x4C0 array (count at a1+0x4D0); stops on first non-1 result.
#include "types/PerkRankVisitor.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Character;

extern "C" char DAT_141922858[];
extern "C" void Actor_ApplyPerksFromBase(Character* a);  // 14069f9e0

extern "C" long long sub_14075bf70(PlayerCharacter* self /* src: GUESS (high) */) {
    struct Vis {
        void** vt;
        char* self;
    };
    Vis visitor;  // src: GUESS (medium)
    Actor_ApplyPerksFromBase(self);
    unsigned long long visitResult = (*(clib::BSTArray<BGSPerk*>*)(&self->addedPerks.capacity)).capacity;  // src: GUESS (medium)
    void** visitorVt = (void**)BGSPerk_ApplyPerksVisitor_vftable;  // src: GUESS (medium)
    visitor.vt = visitorVt;
    visitor.self = (char*)self;
    if ((unsigned int)visitResult) {
        void*** entry = (void***)self->addedPerks.data;  // src: GUESS (medium)
        void*** entryEnd = entry + (unsigned int)visitResult;  // src: GUESS (medium)
        if (entry != entryEnd) {
            for (;;) {
                // visitor returns 1 to continue; any other value ends the walk
                visitResult = (unsigned int)((int (*)(void*, void*))((const PerkRankVisitor_vtbl*)visitor.vt)->operator_)(&visitor, *entry);
                if ((unsigned int)visitResult != 1)
                    break;
                if (++entry == entryEnd)
                    break;
                visitorVt = visitor.vt;
            }
        }
    }
    return visitResult;
}
