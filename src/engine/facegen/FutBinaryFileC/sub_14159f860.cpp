// name: FutBinaryFileC::WriteHeaderString  // src: GUESS (confidence: low) (computes strlen of a global string, passes it with self to a copy routine, returns a global constant)
// sub_14159f860: strlen of string at DAT_14369a0d4, call sub_14010d1b0(self, str, len), return DAT_14369a0d0.
#include "types/FutBinaryFileC.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char DAT_14369a0d4[];
extern "C" unsigned int DAT_14369a0d0;

// self is passed through to the string-assign routine as an opaque pointer.
extern "C" unsigned int sub_14159f860(FutBinaryFileC* self /* src: GUESS (medium) */) {
    u64 n = -1;
    do ++n;
    while (g_futSetLastError_data[n]);
    std_string_assign_0d1b0(self, g_futSetLastError_data, n);
    return futAssertLastError_dtor_0_lastError;
}
