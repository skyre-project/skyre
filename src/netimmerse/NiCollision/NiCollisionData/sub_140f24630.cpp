// name: NiCollisionData::ReadUInt32  // src: GUESS (confidence: low) (calls a stream virtual at +0x18 with size 4 and count 1, accumulates the byte result into +8)
// sub_140f24630: calls *(obj+0x18)(obj, a2, 4, &count(=4), 1) and accumulates the int result into obj+8.
#include "types/NiCollisionData.h"

namespace {
// Struct_140f24630_subObject_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f24630_subObject_2 {
    unsigned char _pad_0[0x18];
    unsigned char writeFn[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f24630_subObject_2) == 0x20, "Struct_140f24630_subObject_2 layout");
}

namespace {
// Struct_140f24630_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f24630_self {
    unsigned char _pad_0[0x2A0];
    char* outputStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f24630_self) == 0x2A8, "Struct_140f24630_self layout");
}

namespace {
// Struct_140f24630_subObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f24630_subObject {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f24630_subObject) == 0xC, "Struct_140f24630_subObject layout");
}

extern "C" int sub_140f24630(NiCollisionData* self /* src: GUESS (medium) */, __int64 buffer /* src: GUESS (low) */) {
    Struct_140f24630_subObject* subObject = (Struct_140f24630_subObject*)((Struct_140f24630_self*)self)->outputStream;  // src: GUESS (low) pointer stored at +0x2a0, type not in headers
    int count = 4;  // src: GUESS (high) passed by address as the count argument
    int result = (*(int (**)(char*, __int64, int, int*, int))((Struct_140f24630_subObject_2*)subObject)->writeFn)((char*)subObject, buffer, 4, &count, 1);  // src: GUESS (medium)
    subObject->position += result;
    return result;
}
