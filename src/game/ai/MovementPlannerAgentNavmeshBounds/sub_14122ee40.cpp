// name: ApplyToElementRange  // src: GUESS (confidence: low) (indexes an inline-or-heap element array at stride 0xA8 and calls a per-element helper over count con)
// sub_14122ee40: index element a2 of array in a1 (stride 0xA8, inline if count<0) and call sub_141247d70 on a3 consecutive elements.
#include "types/Struct_14122edf0.h"
extern "C" __int64 VelocityObstacle_ObstaclePolygon_dtor(void* elem);  // 141247d70: known name: MovementPlannerAgentNavmeshBounds::ClearRecord

extern "C" __int64 sub_14122ee40(Struct_14122edf0* container /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    // Elements are inline when the count field is non-negative; otherwise the pointer at +8 is used.
    char* data = (char*)&container->elements;  // src: GUESS (medium)
    if (container->capacity >= 0)
        data = *(char**)data;
    __int64 result = index;  // src: GUESS (high)
    char* elem = data + (unsigned __int64)index * 0xa8;  // src: GUESS (medium)
    if (count) {
        size_t remaining = count;  // src: GUESS (high)
        do {
            result = VelocityObstacle_ObstaclePolygon_dtor(elem);  // per-element helper called once per record
            elem += 0xa8;
            --remaining;
        } while (remaining);
    }
    return result;
}
