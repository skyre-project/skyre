// name: hkpShapeCollectionAgent::invalidateTim  // src: HAVOK_SDK (vtable slot 0x9 of hkpShapeCollectionAgent, declared by hkpCollisionAgent: void invalidateTim(hkpCollisionInput* input))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c8e370: for each 16-byte entry in this->array (+0x18, count +0x20), call vfunc[0x48](entry->obj, a2); returns last result.
#include "types/hkpShapeCollectionAgent.h"

namespace {
// Struct_140c8e370_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8e370_data {
    unsigned char _pad_0[0x8];
    char* agent;  // 08  src: GUESS (medium)
};
}
extern "C" long long sub_140c8e370(hkpShapeCollectionAgent* self, long long input) {
    int i = 0;
    long long r;
    if (self->agents.size > 0) {
        long long off = 0;
        do {
            char* agent = ((Struct_140c8e370_data*)((char*)self->agents.data + off))->agent;
            r = (*(long long (**)(char*, long long))(*(char**)agent + 0x48))(agent, input);
            ++i;
            off += 0x10;
        } while (i < self->agents.size);
    }
    return r;
}
