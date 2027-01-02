// name: InventoryChanges_RefreshEnchantedWeapons  // src: GUESS (confidence: medium) (visits the equipped items with RefreshEnchantedWeaponsVisitor)
// Guarded RefreshEnchantedWeaponsVisitor build + dispatch to sub_140237300.
#include <windows.h>
#include "global_names.h"
#include "types/InventoryChanges.h"
#include "types/Actor.h"
extern "C" void InventoryChanges_VisitWornItems(char** self, void* visitor) throw(...);  // 140237300
extern "C" char DAT_141977c08[];
namespace {
struct RefreshVisitor {
    void* vt;
    void* a1;
};
}
extern "C" void sub_140941130(Actor* actor /* src: GUESS (low) */, InventoryChanges** object /* src: GUESS (low) */) noexcept {
    if (object) {
        RefreshVisitor v;
        v.vt = RefreshEnchantedWeaponsVisitor_vftable;
        v.a1 = actor;
        InventoryChanges_VisitWornItems((char**)object, &v);
    }
}
