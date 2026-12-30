// name: NiTObjectArray_FindFirstNonNull  // src: GUESS (confidence: medium) (loops over count at +8 and data at +0x10, returns first non-null pointer or 0)
// sub_1402d45c0: first non-null pointer in an array {count u32 +8, data +0x10}; 0 if none.
#include "types/BSPortalGraph.h"
// body: MUDCRAB (leaves/ValueChecks.cpp)
extern "C" long long sub_1402d45c0(BSPortalGraph* array /* src: GUESS (medium) */) {
    for (unsigned int i = 0; i < array->_refCount; ++i) {
        if (((long long*)array->occlusionShapes.head)[i])
            return ((long long*)array->occlusionShapes.head)[i];
    }
    return 0;
}
