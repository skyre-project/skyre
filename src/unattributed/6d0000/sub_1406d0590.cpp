// name: ProcessSlotPointer  // src: GUESS (confidence: low) (thin wrapper; loads *slot and forwards it to sub_140563770; rethrow-only try/catch is EH scaffolding)
// sub_1406d0590: loads *a1 and forwards it to sub_140563770 inside a -2 EH-state frame.

namespace {
// Struct_1406d0590_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d0590_slot {
    void* controller;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d0590_slot) == 0x8, "Struct_1406d0590_slot layout");
}

extern "C" void CombatController_UnCacheActorHandles(void* p);  // 140563770

extern "C" void sub_1406d0590(Struct_1406d0590_slot* slot /* src: GUESS (low) (pointer-to-pointer, only the shape is known) */) {
    try {
        CombatController_UnCacheActorHandles(slot->controller);
    } catch (...) {
        throw;
    }
}
