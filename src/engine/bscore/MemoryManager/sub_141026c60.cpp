// name: ReleaseObjectHandle  // src: GUESS (confidence: low) (null-checks *handle, calls vtable slot +0x10 on it, then nulls the pointer)
// Releases *handle via vtable slot +0x10 (virtual call) if non-null, then nulls *handle.

namespace {
// Struct_141026c60_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141026c60_handle {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141026c60_handle) == 0x8, "Struct_141026c60_handle layout");
}

extern "C" void sub_141026c60(Struct_141026c60_handle* handle /* src: GUESS (medium) */) noexcept {
    try {
        void* obj = handle->unk00;  // src: GUESS (medium)
        if (obj) {
            // slot 2 of the object's vtable (+0x10) is the release call
            (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
            handle->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
}
