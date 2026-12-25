// name: std::shared_ptr::shared_ptr_MoveOut  // src: GUESS (confidence: medium) (move-out of a {obj, refcount-block} pair, then release the old refcount/weak count)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// sub_1412fcb80: move-out of a {obj, refcount-block} pair, then release the old refcount/weak count.
extern "C" long long bnet_Telemetry_UpdateUser(long long, void*);  // 1413062e0

extern "C" long long sub_1412fcb80(long long unusedArg /* src: GUESS (low) */, long long* userPtr /* src: GUESS (medium) */) {
    long long user = userPtr[0];
    volatile long* controlBlock = (volatile long*)userPtr[1];
    long long result;
    userPtr[0] = 0;
    userPtr[1] = 0;
    result = bnet_Telemetry_UpdateUser(user, userPtr);
    if (controlBlock) {
        result = (unsigned)_InterlockedExchangeAdd(controlBlock + 2, -1);
        if ((unsigned)result == 1) {
            void* obj = (void*)controlBlock;
            result = (*(long long (**)(void*))(*(char**)obj))(obj);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1) {
                return (*(long long (**)(void*))((*(char**)obj) + 8))(obj);
            }
        }
    }
    return result;
}
