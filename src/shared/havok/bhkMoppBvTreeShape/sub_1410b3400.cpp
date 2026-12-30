// name: bhkMoppBvTreeShape::ReadUInt32FromStream  // src: GUESS (confidence: low) (reads 4 bytes via stream callback at +0x298, stores result to outValue)
#include "types/bhkSerializable.h"
#include "types/bhkMoppBvTreeShape.h"
#include "skd_ints.h"

namespace {
// Struct_1410b3400_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b3400_self {
    unsigned char _pad_0[0x298];
    char* inStream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b3400_self) == 0x2A0, "Struct_1410b3400_self layout");
}

extern "C" unsigned long long sub_1410b3400(bhkMoppBvTreeShape* self /* src: GUESS (low) */, u64* outValue /* src: GUESS (medium) */) {
    // Sub-object at +0x298 exposes a refcounted callback table; slot +0x10 performs the read.
    bhkSerializable* reader = (bhkSerializable*)((Struct_1410b3400_self*)self)->inStream;  // src: GUESS (low)
    int readSize = 4;  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    *(int*)&reader->_refCount += (((int (*)(void*, unsigned int*, int, int*, int))reader->referencedObject))(reader, &value, 4, &readSize, 1);
    u64 result = value;  // src: GUESS (medium)
    *outValue = value;
    return result;
}
