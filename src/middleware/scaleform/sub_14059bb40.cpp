// name: DownloadQueue_HandleEvent  // src: GUESS (confidence: low) (gives events 0x12D to 0x12F with a counted handle to their functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches on the object's type code (0x12D / 0x12E-0x12F) via a temporary ref-counted pair, then releases a1's held ref.
#include "skd_ints.h"
#include <windows.h>
#include <intrin.h>

extern "C" unsigned char sub_14059d5e0(void*);
extern "C" unsigned char sub_14059d030(void*, bool);

namespace {
struct RefPair {
    int* p;
    volatile long* rc;
};
}

extern "C" __int64 sub_14059bb40(int** eventRecord /* src: GUESS (low) */, s64 unusedArg /* src: GUESS (low) */) {
    unsigned char result = 1;
    int eventType = **eventRecord;
    try {
        if (eventType == 0x12D) {
            RefPair t = {0, 0};
            volatile long* rc = (volatile long*)eventRecord[1];
            if (rc) {
                _InterlockedIncrement(rc + 2);
                rc = (volatile long*)eventRecord[1];
            }
            t.p = *eventRecord;
            t.rc = rc;
            result = sub_14059d5e0(&t);
        } else if ((unsigned)(eventType - 0x12E) <= 1) {
            RefPair t = {0, 0};
            volatile long* rc = (volatile long*)eventRecord[1];
            if (rc) {
                _InterlockedIncrement(rc + 2);
                rc = (volatile long*)eventRecord[1];
            }
            t.p = *eventRecord;
            t.rc = rc;
            result = sub_14059d030(&t, *(int*)t.p == 0x12F);
        }
    } catch (...) {
        throw;
    }
    volatile long* obj = (volatile long*)eventRecord[1];
    if (obj) {
        if (_InterlockedExchangeAdd(obj + 2, -1) - 1 == 0) {
            (**(void(__fastcall***)(volatile long*))obj)(obj);
            if (_InterlockedExchangeAdd(obj + 3, -1) == 1)
                (*(void(__fastcall**)(volatile long*))(*(char**)obj + 8))(obj);
        }
    }
    return result;
}
