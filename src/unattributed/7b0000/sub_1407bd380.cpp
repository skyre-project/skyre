// name: ProcessHandleRefObject  // src: GUESS (confidence: low) (inits 4-int record, resolves handle via BSPointerHandle::GetAndInvalidate, calls sub_1402e4920 on th)
// sub_1407bd380: init 4-field record, fetch ref-counted object via sub_14017ebe0, call sub_1402e4920, release ref.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
struct TESForm;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void TESObjectREFR_SetTargeted(TESForm* obj, bool flag);  // 1402e4920

namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" int* sub_1407bd380(int* record /* src: GUESS (medium) */, int* source /* src: GUESS (medium) */, int field1 /* src: GUESS (low) */, int field2 /* src: GUESS (low) */) {
    record[0] = *source;
    record[1] = field1;
    record[2] = field2;
    record[3] = 0;
    char* refObj = 0;  // src: GUESS (medium) out-param of sub_14017ebe0
    BSPointerHandleManagerInterface_GetSmartPointer(record, &refObj);  // src: GUESS (low)
    {
        // release the ref-counted object when the guard leaves scope
        RelGuard g;
        g.p = refObj;
        if (refObj)
            TESObjectREFR_SetTargeted((TESForm*)refObj, true);
    }
    return record;  // src: GUESS (low)
}
