// name: hkpConstraintSolverSetup::internalIsMemoryOkForNewAccumulators  // src: HAVOK_SDK (declared in hkpConstraintSolverSetup.h; whether n more 0x80-byte accumulators fit into the buffer)
// sub_140b8a6b0: out = (((a3 pointers equal ? numEntities + 1 : numEntities) << 7) <= (a2[0x20] - a2[0x28]) - 0x10); returns out.
#include "types/Struct_140b89660.h"
extern "C" unsigned char* sub_140b8a6b0(unsigned char* out, Struct_140b89660* object /* src: GUESS (low) */, void* /*a3*/, int numEntities /* src: GUESS (low) */) {
    int r8 = object->unk20 - *(int*)&object->unk28;
    if ((long long)object->unk28 == (long long)object->velocityAccumulators)
        numEntities += 1;
    *out = (numEntities << 7) <= r8 - 0x10;
    return out;
}
