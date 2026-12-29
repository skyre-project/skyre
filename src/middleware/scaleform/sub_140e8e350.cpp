// name: GTessellator::TriangulateMonotone  // src: SCALEFORM_SDK (identical code 1.000; declared void GTessellator::TriangulateMonotone(unsigned int))
// sub_140e8e350: if this->flag7 set and sub_140e95140(this) != 0 return its result, else return sub_140e95f50(this, a2)
#include "types/GTessellator.h"
#include "skd_ints.h"
#include <windows.h>

extern "C" __int64 GTessellator_triangulateMonotonePilot(void* self, unsigned int);  // 140e95140
extern "C" __int64 GTessellator_triangulateMonotone(GTessellator* self, unsigned int monotone);  // 140e95f50

extern "C" __int64 sub_140e8e350(GTessellator* self, unsigned int index) {
    if (self->PilotTriangulation) {
        const s64 result = GTessellator_triangulateMonotonePilot(self, index);
        if ((char)result)
            return result;
    }
    return GTessellator_triangulateMonotone(self, index);
}
