// hkxVertexBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkxVertexBuffer.h
#include "types/hkxVertexBuffer.h"
#include <stdint.h>
namespace {
struct VertexBuffer {  // hkxVertexBuffer  names src: HAVOK_SDK (hkxVertexBuffer.h, VertexData)
    unsigned char _pad_0[0x10];
    char* vectorData;  // 10
    uint64_t unk18;
    char* floatData;  // 20
    uint64_t unk28;
    char* uint32Data;  // 30
    uint64_t unk38;
    char* uint16Data;  // 40
    uint64_t unk48;
    char* uint8Data;  // 50
};
static_assert(sizeof(VertexBuffer) == 0x58, "hkxVertexBuffer prefix layout");

struct ElementDecl {  // hkxVertexDescription::ElementDecl  src: HAVOK_SDK
    uint32_t byteOffset;
    uint16_t type;                      // 04
    uint16_t usage;                     // 06
    uint32_t byteStride;                // 08
    uint8_t numElements;                // 0C
};
enum DataType { UINT8 = 1,
                INT16 = 2,
                UINT32 = 3,
                FLOAT = 4 };  // src: GUESS (high) (each picks the array of that width)
}

// sub_140ca3af0  name: hkxVertexBuffer::getVertexDataPtr  // src: FO4_PDB (order: between 140ca37b0 and 140ca3b70; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 102, here 107)
// Where the data of one kind of element begins in the buffer, by the element's data type.
char* hkxVertexBuffer::getVertexDataPtr(void* element__p) {
    SKD_FN(140ca3af0);
    const VertexBuffer* self = (const VertexBuffer*)this;
    const ElementDecl* element = (const ElementDecl*)element__p;
    switch (element->type) {
    case UINT8: return self->uint8Data + element->byteOffset;
    case INT16: return self->uint16Data + element->byteOffset;
    case UINT32: return self->uint32Data + element->byteOffset;
    case FLOAT:
        // three and four floats are kept as whole vectors
        if (element->numElements == 3 || element->numElements == 4)
            return self->vectorData + element->byteOffset;
        return element->numElements < 3 ? self->floatData + element->byteOffset : nullptr;
    }
    return nullptr;
}
