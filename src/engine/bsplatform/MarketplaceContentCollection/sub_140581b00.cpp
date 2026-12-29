// name: BSPlatform::DispatchBoolEvent  // src: GUESS (confidence: medium) (sends one bool with an event code to the listeners; callers pass music and missing content settings)
// sub_140581b00: wraps a char argument in a temporary PtrVec and dispatches it with sub_1415bb460.
#include <stddef.h>
#include <stdint.h>

struct PtrVec {
    void* first;
    void* last;
    void* end;
};

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460

namespace {
struct ScopedVec : PtrVec {
    __forceinline ScopedVec() noexcept {
        first = nullptr;
        last = nullptr;
        end = nullptr;
    }
    __forceinline ~ScopedVec() noexcept {
        if (first) {
            uintptr_t p = (uintptr_t)first;
            uintptr_t capBytes = ((uintptr_t)end - p) & ~(uintptr_t)7;
            if (capBytes >= 0x1000) {
                uintptr_t raw = *(uintptr_t*)(p - 8);
                if (p - raw - 8 > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                p = raw;
            }
            operator_delete_sized(p);
        }
    }
};
}  // namespace

// The char argument's address is passed to sub_14011a950 as the value source.
extern "C" void sub_140581b00(char byteArg /* src: GUESS (low) */, unsigned int code /* src: GUESS (medium) */) {
    ScopedVec v;
    vector_void_ptr_Emplace_reallocate(&v, nullptr, &byteArg);
    BSPlatform_DispatchListenerEvent(code, &v, 0);
}
