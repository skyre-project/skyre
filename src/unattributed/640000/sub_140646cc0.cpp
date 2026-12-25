// name: LookupObjectById  // src: GUESS (confidence: low) (wraps a singleton getter and passes the int id by pointer to a lookup helper)
#include "types/BSTEventSource.h"
extern "C" void* sub_1406470c0();
extern "C" __int64 sub_140646e80(BSTEventSource* a, int* b);

extern "C" __int64 sub_140646cc0(int id /* src: GUESS (low) */) {
    int value = id;  // src: GUESS (low) copy passed by pointer to callee
    BSTEventSource* owner = (BSTEventSource*)sub_1406470c0();  // src: GUESS (low) opaque object from helper
    return sub_140646e80(owner, &value);
}
