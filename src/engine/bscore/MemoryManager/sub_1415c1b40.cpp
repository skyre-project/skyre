// name: MemoryManager::SendAllocationEvent  // src: GUESS (confidence: low) (packs two values into a temp vector and dispatches via a global function pointer with code 0x14)
// sub_1415c1b40: pushes a2 and a3 into a temp vector and calls DAT_14369ae98(0x14, &vec)
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void (*DAT_14369ae98)(unsigned int, void*);

extern "C" void* std_vector_void_Reallocate_insert_16fe0(void* vec, void* pos, const void* val);  // 140116fe0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

namespace {
struct PtrVec {
    long long* first;
    long long* last;
    long long* end;

    __forceinline PtrVec() : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline void push_back(const long long& v) {
        if (last == end) {
            std_vector_void_Reallocate_insert_16fe0(this, last, &v);
        } else {
            *last = v;
            ++last;
        }
    }

    __forceinline ~PtrVec() {
        long long* p = first;
        if (p) {
            uint64_t bytes = (uint64_t)((char*)end - (char*)p) & ~7ULL;
            if (bytes >= 0x1000) {
                long long* raw = (long long*)p[-1];
                if ((uint64_t)((char*)p - (char*)raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = raw;
            }
            operator_delete_sized((__int64)p);
        }
    }
};
}

extern "C" void sub_1415c1b40(s64 unusedArg /* src: GUESS (high) */, long long valueA /* src: GUESS (low) */, long long valueB /* src: GUESS (low) */) {
    (void)unusedArg;
    PtrVec vec;
    vec.push_back(valueA);
    vec.push_back(valueB);
    if (g_MemoryManager_Shutdown_bb9b0_ptr_7)
        g_MemoryManager_Shutdown_bb9b0_ptr_7(0x14, &vec);
}
