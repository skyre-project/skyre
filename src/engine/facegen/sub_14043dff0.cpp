// name: FR2MatrixVTC<float>::operator==  // src: FO4_PDB (order: between 14043d250 and 1404411f0; same size, bytes alike, no other candidate close; FO4 size 77, here 77)
// sub_14043dff0: compare two buffer objects (w/h at +0x18/+0x1c); memcmp of 4*w*h bytes when nonzero
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804

namespace {
struct Tex {
    void* data;
    char pad[0x10];
    unsigned int w;
    unsigned int h;
};

}  // namespace
extern "C" bool sub_14043dff0(Tex* lhs /* src: GUESS (medium) */, Tex* rhs /* src: GUESS (medium) */) {
    unsigned int width = lhs->w;  // src: GUESS (high)
    if (rhs->w != width)
        return false;
    unsigned int height = lhs->h;  // src: GUESS (high)
    if (rhs->h != height)
        return false;
    // Empty buffers compare equal without a memcmp.
    if (width && height)
        return crt_memcmp(lhs->data, rhs->data, 4ull * width * height) == 0;
    return true;
}
