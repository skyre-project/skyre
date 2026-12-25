// name: bhkExtraData::PropagateFloatToEntries  // src: GUESS (confidence: low) (loops over pointer array at +0x18, calls vfunc+0x138 on each entry with a float pointer)
// sub_1410c2180: for each non-null entry in this->array(+0x18, count +0x28), call vfunc+0x138(obj, &arg)
#include "types/bhkExtraData.h"
#include "skd_ints.h"
extern "C" long long sub_1410c2180(bhkExtraData* self, float value /* src: GUESS (low) */) {
    struct FloatSlot {
        float f;
        int g;
    };
    FloatSlot slot = {value, 0};  // src: GUESS (medium) passed by address to each entry's callback
    long long ret = self->objects.size;  // src: GUESS (medium) last callback result, returned at end
    s64 offset = 0;  // src: GUESS (high) byte offset into the pointer array
    if ((unsigned int)ret) {
        unsigned int remaining = ret;  // src: GUESS (high) loop counter
        do {
            ret = *(long long*)&self->objects;
            long long entry = *(long long*)((char*)ret + offset);  // src: GUESS (medium) array element
            if (entry)
                ret = (*(long long (**)(long long, float*))(*(long long*)entry + 0x138))(entry, &slot.f);
            offset += 8;
            --remaining;
        } while (remaining);
    }
    return ret;  // src: GUESS (low)
}
