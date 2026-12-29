// name: LookupObjectById  // src: GUESS (confidence: low) (wraps a singleton getter and passes the int id by pointer to a lookup helper)
#include "types/BSTEventSource.h"
extern "C" void* DaysPassed_QEventSource();  // 1406470c0
extern "C" __int64 BSTEventSource_DaysPassed_Event_SendEvent(BSTEventSource* a, int* b);  // 140646e80

extern "C" __int64 sub_140646cc0(int id /* src: GUESS (low) */) {
    int value = id;  // src: GUESS (low) copy passed by pointer to callee
    BSTEventSource* owner = (BSTEventSource*)DaysPassed_QEventSource();  // src: GUESS (low) opaque object from helper
    return BSTEventSource_DaysPassed_Event_SendEvent(owner, &value);
}
