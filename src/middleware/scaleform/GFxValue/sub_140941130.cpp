// name: InventoryChanges_RefreshEnchantedWeapons  // src: GUESS (confidence: medium) (visits the equipped items with RefreshEnchantedWeaponsVisitor)
// Guarded RefreshEnchantedWeaponsVisitor build + dispatch to sub_140237300.
#include <windows.h>
#include "global_names.h"
// Opaque_140941130_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140941130_a2;
// Opaque_140941130_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140941130_a1;
extern "C" void InventoryChanges_VisitWornItems(char** self, void* visitor);  // 140237300
extern "C" char DAT_141977c08[];
namespace {
struct RefreshVisitor {
    void* vt;
    void* a1;
};
}
extern "C" void sub_140941130(Opaque_140941130_a1* actor /* src: GUESS (low) */, Opaque_140941130_a2** object /* src: GUESS (low) */) {
    if (object) {
        RefreshVisitor v;
        v.vt = RefreshEnchantedWeaponsVisitor_vftable;
        v.a1 = actor;
        try {
            InventoryChanges_VisitWornItems((char**)object, &v);
        } catch (...) { throw; }
    }
}
