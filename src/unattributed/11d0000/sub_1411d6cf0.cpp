// name: EvaluateQueryRecordScaled  // src: GUESS (confidence: low) (zeroes a 0x2C record, fills it via vtable+0x40, then evaluates it against scale; owning class unclea)
#include "skd_ints.h"
// sub_1411d6cf0: cloned from sub_1411d6ac0 (same instruction shape; address references re-pointed by shapeclone.py)
// Fill a zeroed 0x2C-byte query record via the object's vtable (+0x40); if it succeeds,
// evaluate the record against `scale` and return the result, else 0.
extern "C" float sub_14120f790(float scale, void* rec);

namespace {
struct QueryRecord {
    unsigned long long q[5];  // src: GUESS (medium)
    int tail;  // src: GUESS (low)
};
}

extern "C" float sub_1411d6cf0(void** self, float scale) {  // src: GUESS (medium)
    QueryRecord query;  // src: GUESS (medium)
    volatile unsigned long long* cursor = query.q;  // src: GUESS (medium)
    u64 remaining = 5;  // src: GUESS (medium)
    do {
        *cursor++ = 0;
        remaining--;
    } while (remaining);
    query.tail = 0;
    // The vtable call fills the record; zero means the query failed.
    if (!(*(unsigned char (**)(void**, QueryRecord*))((char*)*self + 0x40))(self, &query))
        return 0.0f;
    return sub_14120f790(scale, &query);
}
