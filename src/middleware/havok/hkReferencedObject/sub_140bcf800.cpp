// name: BShkbAnimationGraph::RemoveQueuedEvent  // src: GUESS (confidence: low) (looks an event name up and goes over the graph's event queue for it, putting the others back)
// sub_140bcf800 -- look key up in a hash map; if found, scan a ring-buffer queue of 24-byte entries, remapping
// each entry's index through an optional indirection and re-queueing non-matching ones. Returns true if a match was dropped.
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/Struct_140bcf570.h"
#include "types/hkbBehaviorGraph.h"
#include "types/BShkbAnimationGraph.h"
#include "hash_map.h"

namespace {
// Struct_140bcf800_mp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcf800_mp {
    unsigned char _pad_0[0x10];
    char* idArray;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bcf800_mp) == 0x28, "Struct_140bcf800_mp layout");
}

extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void*, long long, long long);  // 140aa6960
extern "C" void hkbEventQueue_Reserve(void*, int);  // 140acb130
namespace {
struct E {
    int v;
    int pad;
    long long a;
    long long b;
};
struct Q {
    E* data;  // +0
    int cap;  // +8
    int head;                           // +0xc
    int tail;                           // +0x10
    int count;                          // +0x14
    char* map;                          // +0x18
    char flag;                          // +0x20
};
}
extern "C" bool sub_140bcf800(BShkbAnimationGraph* self, long long* key) {
    bool r = false;
    hkbBehaviorGraph* o = self->behaviorGraph;
    if (o && o->isActive) {
        BShkbHkxDB__ProjectDBData* m = self->projectDBData;
        if (m->phkbProjectData != nullptr) {
            long long value;
            if (hash_map::TableOf<hash_map::StringKey, long long>(m->eventIdMap).Find(*(const hash_map::StringKey*)key, value)) {
                Q* q = (Q*)self->characterInstance.unk80;
                int target = value;
                if (q && q->count != 0) {
                    unsigned long long cnt = (unsigned)q->count;
                    do {
                        int hd = q->head;
                        E e = q->data[hd];
                        int nh = hd + 1;
                        if (nh == q->cap) nh = 0;
                        q->count--;
                        q->head = nh;
                        int v = e.v;
                        Struct_140bcf800_mp* mp = (Struct_140bcf800_mp*)q->map;
                        if (mp) {
                            if (q->flag == 0) {
                                if (v >= 0) v = ((int*)mp->idArray)[(long long)v];
                            } else if (v >= 0) {
                                v = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&mp->idMap, v + 1, -1);
                            }
                        }
                        if (v == target) {
                            r = true;
                        } else {
                            mp = (Struct_140bcf800_mp*)q->map;
                            if (mp) {
                                if (q->flag == 0) {
                                    if (v >= 0) v = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&mp->idMap, v + 1, -1);
                                } else if (v >= 0) {
                                    v = ((int*)mp->idArray)[(long long)v];
                                }
                            }
                            int c = q->cap;
                            if (c <= q->count) {
                                hkbEventQueue_Reserve(q, c == 0 ? 8 : c + c);
                            }
                            int t = q->tail;
                            if (t == q->cap) {
                                q->tail = 0;
                                t = 0;
                            }
                            e.v = v;
                            q->data[t] = e;
                            q->tail++;
                            q->count++;
                        }
                        --cnt;
                    } while (cnt);
                }
            }
        }
    }
    return r;
}
