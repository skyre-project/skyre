#include "skd_ints.h"
#include "global_names.h"  // global names
// name: LZ4F_getErrorName  // src: GUESS (confidence: high) (maps size_t-N error codes to a string table, else returns "Unspecified error code", matching the LZ4)
// sub_1415aeae0 -- LZ4F_getErrorName: error codes are (size_t)-N; look up the string table,
// anything that is not an error maps to the "Unspecified error code" entry.
extern "C" const char* DAT_1420da4a0[];  // LZ4F error-name table, indexed by -code
extern "C" const char* DAT_1420da540;  // "Unspecified error code"

extern "C" const char* sub_1415aeae0(u64 code /* src: GUESS (high) */) {
    if (code > 0xFFFFFFFFFFFFFFEDull)
        return g_pszOKNoError[-(int)code];
    return g_pszUnspecifiedErrorCode;
}
