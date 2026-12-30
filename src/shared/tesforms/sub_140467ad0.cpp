// name: ContainsHandle  // src: GUESS (confidence: medium) (linear search of a {data, size} array of uint32 handles, returns whether the value was found)
// sub_140467ad0 -- does the handle array {data +0x0, size +0x10} contain *handle? (index search that stops at the
// first hit; retail 0x140467ad0, 93 bytes: the found index starts at -1 and the result is index != -1)

namespace {
// Struct_140467ad0_handleArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140467ad0_handleArray {
    unsigned char _pad_0[0x10];
    unsigned int size;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140467ad0_handleArray) == 0x14, "Struct_140467ad0_handleArray layout");
}
extern "C" bool sub_140467ad0(Struct_140467ad0_handleArray* handleArray /* src: GUESS (medium) */, unsigned* handle /* src: GUESS (medium) */) {
    unsigned size = handleArray->size;  // src: GUESS (medium)
    unsigned found = 0xFFFFFFFF;  // src: GUESS (high) -- sentinel for "not found"
    for (unsigned i = 0; i < size && found == 0xFFFFFFFF; ++i) {  // src: GUESS (high)
        if ((*(unsigned**)handleArray)[i] == *handle)
            found = i;
    }
    return found != 0xFFFFFFFF;
}
