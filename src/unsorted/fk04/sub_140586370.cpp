// name: SetMarketplaceBalance  // src: GUESS (confidence: medium) (stores the balance from the balance reply and notifies the marketplace menu with event 0x3F)
// sub_140586370: sets DAT_143210e70 and dispatches event 0x3F with a single-element pointer vector
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
struct PtrVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;

    __forceinline PtrVec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~PtrVec();
};
}

extern "C" unsigned long long DAT_143210e70;
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
__forceinline PtrVec::~PtrVec() {
    char* p = (char*)first;
    if (p) {
        unsigned long long bytes = (unsigned long long)((char*)end - p) & ~7ULL;
        if (bytes >= 0x1000) {
            bytes += 0x27;
            char* raw = *(char**)(p - 8);
            if ((unsigned long long)(p - raw - 8) > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            p = raw;
        }
        operator_delete_sized((__int64)p);
    }
}
}

extern "C" void sub_140586370(u64 pointer /* src: GUESS (low) */) {
    g_InitGlobalManagerState_ptr_2 = pointer;
    PtrVec v;
    vector_void_ptr_Emplace_reallocate(&v, nullptr, &pointer);
    BSPlatform_DispatchListenerEvent(0x3F, &v, 0);
}
