// name: ReleaseStringHandle  // src: GUESS (confidence: low) (forwards the dereferenced char* to one callee, then returns 1; shape only, no clear owner)

namespace {
// Struct_140972150_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140972150_handle {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140972150_handle) == 0x8, "Struct_140972150_handle layout");
}
extern "C" void sub_140bd3030(void* a);

extern "C" int sub_140972150(Struct_140972150_handle* handle /* src: GUESS (low) */) {
    sub_140bd3030(handle->unk00);
    return 1;
}
