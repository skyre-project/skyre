// name: NiTObjectArray_FindFirstNonNull  // src: GUESS (confidence: medium) (loops over count at +8 and data at +0x10, returns first non-null pointer or 0)
// sub_1402d45c0: first non-null pointer in an array {count u32 +8, data +0x10}; 0 if none.
#include "types/BSPortalGraph.h"
extern "C" long long sub_1402d45c0(BSPortalGraph* array /* src: GUESS (medium) */) {
    unsigned int count = array->_refCount;  // src: GUESS (high)
    if (!count)
        return 0;
    unsigned int index = 0;  // src: GUESS (high)
    do {
        long long entry = (((long long*)array->occlusionShapes.head))[index];  // src: GUESS (medium)
        if (entry)
            return entry;  // src: GUESS (low)
        ++index;
    } while (index < count);
    return 0;
}
