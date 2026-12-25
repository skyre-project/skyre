// name: PointerValue::PointerValue(const PointerValue&)  // src: GUESS (confidence: high) (copies one pointer and returns this)
// sub_140ec7e50 -- copy one pointer-sized value: *dst = *src; returns dst (sibling of sub_140ec7e30).

namespace {
// Struct_140ec7e50_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec7e50_src {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ec7e50_src) == 0x8, "Struct_140ec7e50_src layout");
}

extern "C" void** sub_140ec7e50(void** dst, Struct_140ec7e50_src* src) {
    *dst = src->unk00;
    return dst;
}
