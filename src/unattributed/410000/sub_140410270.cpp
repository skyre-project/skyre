// name: BSGraphics_ReleaseLockSlot  // src: GUESS (confidence: low) (null-checks the slot then forwards its pointer to Renderer::Unlock; EH wrapper is an artifact)
// sub_140410270: if (*a1) sub_141009d10(*a1); guarded for EH state frame

namespace {
// Struct_140410270_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140410270_slot {
    void* renderer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140410270_slot) == 0x8, "Struct_140410270_slot layout");
}

// Opaque_140410270_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140410270_object;

extern "C" void BSGraphics_Renderer_Unlock(void* a);  // 141009d10

extern "C" void sub_140410270(Struct_140410270_slot* slot /* src: GUESS (low) */) {
    try {
        Opaque_140410270_object* object = (Opaque_140410270_object*)slot->renderer;  // src: GUESS (medium)
        if (object)
            BSGraphics_Renderer_Unlock(object);
    } catch (...) {
        throw;
    }
}
