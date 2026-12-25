// name: CopyPointerValue  // src: GUESS (confidence: low) (copies one pointer-sized value from src to dst and returns dst; no class context)
// sub_140ec7e30 -- copy one pointer-sized value: *dst = *src; returns dst.

namespace {
// Struct_140ec7e30_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec7e30_src {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ec7e30_src) == 0x8, "Struct_140ec7e30_src layout");
}

extern "C" void** sub_140ec7e30(void** dst, Struct_140ec7e30_src* src) {
    *dst = src->unk00;
    return dst;
}
