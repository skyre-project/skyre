// name: MarketplaceContentCollection::DispatchContentEvent  // src: GUESS (confidence: low) (wraps one 64-bit value in a vector and forwards it to DispatchListenerEvent with an event code)
// sub_14058cae0: wraps a1 in a single-element vector and dispatches it with code a2.
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct PtrVec;
}

extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

namespace {
struct PtrVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;

    __forceinline PtrVec() : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline ~PtrVec() {
        uintptr_t p = (uintptr_t)first;
        if (p) {
            uintptr_t bytes = ((uintptr_t)end - p) & ~(uintptr_t)7;
            uintptr_t orig = p;
            if (bytes >= 0x1000) {
                p = *(uintptr_t*)(p - 8);
                if ((orig - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p);
        }
    }
};
}

// sub_1415bb460 is BSPlatform::DispatchListenerEvent (known name, comment only)
extern "C" void sub_14058cae0(u64 value /* src: GUESS (low) */, unsigned int eventCode /* src: GUESS (medium) */) {
    PtrVec vec;  // src: GUESS (high) single-element vector holding value
    vector_void_ptr_Emplace_reallocate(&vec, nullptr, &value);
    BSPlatform_DispatchListenerEvent(eventCode, &vec, 0);
}
