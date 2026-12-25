// name: ForwardIfHandleValid  // src: GUESS (confidence: low) (null-checks the dereferenced handle, then forwards it to sub_140cf3250; otherwise returns garbage)
#include "skd_ints.h"
// sub_141172170: if (*a1) return sub_140cf3250(*a1); else return garbage rax

extern "C" long long RefCountImpl_Release(void*);  // 140cf3250

extern "C" long long sub_141172170(s64* handle /* src: GUESS (low) */) {
    long long object = *handle;  // src: GUESS (medium)
    s64 result;
    try {
        if (object)
            return RefCountImpl_Release((void*)object);
    } catch (...) {
        throw;
    }
    return result;
}
