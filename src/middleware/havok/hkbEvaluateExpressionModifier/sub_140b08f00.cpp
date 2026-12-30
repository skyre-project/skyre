// name: hkbEvaluateExpressionModifier::getEventId  // src: FO4_PDB (order: between 140b08c90 and 140b09220; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 132, here 132)
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
extern "C" int hkString_strCmp(void* a, unsigned long long b);  // 140aa58f0

// Counts leading entries of a1->+0x88->+0x78 table that sub_140aa58f0 accepts; -1 if all do or table empty.
struct Opaque_140b08f00_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140b08f00(hkbBehaviorGraph* self, Opaque_140b08f00_a2* eventName /* src: GUESS (medium) */) {
    int cnt = 0;
    long long i = 0;
    hkbBehaviorGraphStringData* rbp = (hkbBehaviorGraphStringData*)*(char**)&self->data->stringData;
    long long n = rbp->eventNames.size;
    if (n <= 0)
        return -1;
    while (hkString_strCmp(eventName, ((unsigned long long*)rbp->eventNames.data)[i] & 0xFFFFFFFFFFFFFFFEULL)) {
        ++cnt;
        if (++i >= n)
            return -1;
    }
    return cnt;
}
