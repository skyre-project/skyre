// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14138dd00  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
#include <windows.h>
extern "C" void* bnet_DeleteObject_8bd90(void* a1);  // 14138bd90
extern "C" __int64* sub_14138dd00(__int64* self, __int64* a2) {
    try {
        __int64 v = *a2;
        *a2 = 0;
        *self = v;
        self[1] = (__int64)bnet_DeleteObject_8bd90;
        return self;
    } catch (...) {
        throw;
    }
}
