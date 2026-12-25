// name: cd0000_ApplyToFetchedValue  // src: GUESS (confidence: low) (fetches a value via sub_140cdeea0, then passes it and the argument to sub_140cdef90)
// sub_140cdd120: calls sub_140cdeea0(), then tail-calls sub_140cdef90(result, a1).
#include "types/BSTEventSource.h"
struct Opaque_140cdd120_target;
extern "C" void* GetPairs3Instance(void);  // 140cdeea0
extern "C" void sub_140cdef90(BSTEventSource*, void*);

extern "C" void sub_140cdd120(Opaque_140cdd120_target* target /* src: GUESS (low) */) {
    BSTEventSource* value = (BSTEventSource*)GetPairs3Instance();  // src: GUESS (low)
    sub_140cdef90(value, target);
}
