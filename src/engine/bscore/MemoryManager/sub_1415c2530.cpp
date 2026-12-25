// name: AppendStringAndNotifyListeners  // src: GUESS (confidence: low) (appends text to global buffer, builds text,value pair, dispatches callback with event id 0x14)
// sub_1415c2530: appends string to global buffer and dispatches 2-element vector callback
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" long long DAT_1420db6d0;
extern "C" void(__fastcall* DAT_14369ae98)(unsigned int, void*);
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* std_vector_void_Reallocate_insert_16fe0(void* vec, void* pos, const void* val);  // 140116fe0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo_noreturn(void);

namespace {
struct ScopedVec {
    long long first;
    long long last;
    long long end;

    __forceinline ScopedVec() : first(0), last(0), end(0) {}

    // Frees the buffer; large blocks keep their base pointer in the 8 bytes before the data.
    __forceinline ~ScopedVec() {
        long long p = first;
        if (p) {
            unsigned long long bytes = (unsigned long long)(end - p) & ~7ULL;
            long long raw = p;
            if (bytes >= 0x1000) {
                raw = *(long long*)(p - 8);
                if ((unsigned long long)(p - raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw);
        }
    }
};
}

extern "C" void sub_1415c2530(const char* text /* src: GUESS (high) */, int value /* src: GUESS (low) */) {
    u64 len = ~0ULL;  // src: GUESS (high) strlen loop
    do {
        ++len;
    } while (text[len] != 0);

    std_string_assign_0d1b0(&g_ClearStaticMenuString_flag, text, len);

    long long argSlot;  // src: GUESS (low) holds int value, then text pointer
    *(int*)&argSlot = value;
    long long valueQword = argSlot;  // src: GUESS (low) saved copy of value
    long long valueCopy = valueQword;  // src: GUESS (low) second copy for push
    argSlot = (long long)text;

    ScopedVec vec;  // src: GUESS (medium) two-element vector passed to callback
    std_vector_void_Reallocate_insert_16fe0(&vec.first, nullptr, &argSlot);

    // Append the second element: grow via _Reallocate_insert if full, else store in place.
    if (vec.end == vec.last) {
        std_vector_void_Reallocate_insert_16fe0(&vec.first, (void*)vec.last, &valueCopy);
    } else {
        *(long long*)vec.last = valueQword;
        vec.last += 8;
    }

    if (g_MemoryManager_Shutdown_bb9b0_ptr_7) {
        g_MemoryManager_Shutdown_bb9b0_ptr_7(0x14, &vec.first);
    }
}
