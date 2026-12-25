// name: hkxVertexDescription::operator==  // src: HAVOK_SDK (hkxVertexDescription's elements; hkxVertexBuffer::setNumVertices compares two descriptions)
// Whether two descriptions of vertices list the same elements.
#include "types/_hk.h"

namespace {
struct Element {  // hkxVertexDescription::ElementDecl  src: HAVOK_SDK
    unsigned byteOffset;                // 00
    unsigned short type;                // 04
    unsigned short usage;               // 06
    unsigned byteStride;                // 08
    unsigned char numElements;          // 0C
};
}

extern "C" bool sub_140ca3710(const clib::hkArrayOf<Element>* a, const clib::hkArrayOf<Element>* b) {
    if (a->size != b->size)
        return false;
    for (int i = 0; i < a->size; ++i) {
        const Element &x = a->items[i], &y = b->items[i];
        if (x.type != y.type || x.usage != y.usage || x.byteOffset != y.byteOffset || x.byteStride != y.byteStride || x.numElements != y.numElements)
            return false;
    }
    return true;
}
