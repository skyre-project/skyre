// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (releases refcounted elements in a range, then compacts the array and shrinks its count field; the ca)
// sub_14052fa40 -- BSTArray range removal for intrusive-refcounted pointer elements: release [start,start+count) (atomic), then compact via sub_140ce0980 and shrink size.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct Rel {
    long long* o;
    ~Rel() {
        if (o) {
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)o)->_refCount, -1) == 1)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" void sub_14052fa40(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned size = array->size;  // array count field at +0x10 (src: GUESS (low))
    unsigned remaining = (size - start) - count;  // elements after the removed range (src: GUESS (low))
    unsigned moveCount = count;  // src: GUESS (medium)
    if (remaining < count) moveCount = remaining;
    char* elements = (char*)array->data;  // src: GUESS (medium)
    long long** cursor = &((long long**)elements)[(unsigned long long)start];  // src: GUESS (medium)
    if (count != 0) {
        u64 left = count;  // src: GUESS (low)
        do {
            {
                Rel r;  // releases each removed element's refcount
                r.o = *cursor;
            }
            ++cursor;
            --left;
        } while (left != 0);
        size = array->size;
        elements = (char*)array->data;
    }
    BSTArrayBase_MoveItems(&array->size, elements, start, size - moveCount, moveCount, 8);  // src: GUESS (low)
    array->size = array->size - count;
}
