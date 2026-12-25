// name: ReleaseHeldObject  // src: GUESS (confidence: low) (loads the pointer from the slot and makes a virtual call on slot 2; the rethrow wrapper is a no-op)
// sub_1401f7af0 (SkyrimSE.exe 1.7.104.0): obj = *p; obj->vtbl[2](obj) -- -2 EH frame, nop after call
// flags=-EHs

namespace {
struct Struct_1401f7af0_obj;
}

namespace {
// Struct_1401f7af0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7af0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401f7af0_obj) == 0x8, "Struct_1401f7af0_obj layout");
}

namespace {
// Struct_1401f7af0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7af0_slot {
    Struct_1401f7af0_obj* unk00;  // 00
};
static_assert(sizeof(Struct_1401f7af0_slot) == 0x8, "Struct_1401f7af0_slot layout");
}
extern "C" void sub_1401f7af0(Struct_1401f7af0_slot* slot /* src: GUESS (medium) */) {
    try {
        Struct_1401f7af0_obj* obj = slot->unk00;  // src: GUESS (medium)
        typedef void (*fn_t)(void*);
        // vtable slot 2 (offset 0x10); no header yet to name it
        ((fn_t)(((void**)obj->unk00))[2])(obj);
    } catch (...) {
        throw;
    }
}
