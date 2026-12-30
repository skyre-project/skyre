// name: hkbEventSequencedData::update  // src: LE_MAP (?update@hkbEventSequencedData@@UAEXPAVhkbSequence@@ABVhkbContext@@MAAVhkbEventQueue@@PAVhkbSymbolIdMap@@AAH@Z, matched by vtable slot 0x3 of hkbEventSequencedData)
// locals: src: GUESS (confidence: medium) (named from their use)
// Ring-buffer append loop: moves entries from a1 with key <= a4 into ring a5, advancing *a7.
#include "types/hkbEventSequencedData.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140b1ade0_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b1ade0_arr {
    unsigned char _pad_0[0x18];
    float time;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140b1ade0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1ade0_src {
    unsigned char _pad_0[0x10];
    char* idRemap;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1ade0_src) == 0x28, "Struct_140b1ade0_src layout");
}

namespace {
struct RingBuf {
    char* data;
    int cap;
    int head;
    int count;
    void* src;
    unsigned char flag;
};
struct Rec {
    int idx;
    int pad;
    long long z;
    void* p;
};
}

extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, long long n, long long m);  // 140aa6960

extern "C" void sub_140b1ade0(hkbEventSequencedData* self, void* payload /* src: GUESS (medium) */, long long unusedArg2 /* src: GUESS (low) */, float value /* src: GUESS (low) */, RingBuf* object /* src: GUESS (low) */, int unusedArg5 /* src: GUESS (low) */, int* cursor /* src: GUESS (medium) */) {
    int size = self->events.size;
    if (size && *cursor < size) {
        do {
            char* arr = (char*)self->events.data;
            long long off = (long long)*cursor << 5;
            if (value < ((Struct_140b1ade0_arr*)((char*)arr + off))->time)
                break;
            Rec rec;
            rec.z = 0;
            rec.p = payload;
            int innerIndex = *(int*)(arr + off);
            Struct_140b1ade0_src* src = (Struct_140b1ade0_src*)object->src;
            if (src) {
                if (object->flag) {
                    if (innerIndex >= 0)
                        innerIndex = ((int*)(src->idRemap))[innerIndex];
                } else if (innerIndex >= 0) {
                    innerIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&src->idMap, innerIndex + 1, -1);
                }
            }
            rec.idx = innerIndex;
            if (object->count >= object->cap) {
                int want = object->cap ? 2 * object->cap : 8;
                hkbEventQueue_Reserve(object, want);
            }
            if (object->head == object->cap)
                object->head = 0;
            Rec* dst = &((Rec*)object->data)[(long long)object->head];
            *dst = rec;
            ++object->head;
            ++object->count;
            ++*cursor;
        } while (*cursor < size);
    }
}
