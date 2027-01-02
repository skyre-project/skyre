// name: IosFlushStreambuf  // src: GUESS (confidence: medium) (resolves ios via vbtable, calls rdbuf, then virtual slot 0x10 on the streambuf, consistent with a sy)
// sub_140383eb0: resolve virtual-base ios via vbtable, call rdbuf, if non-null dispatch vslot 2 on the streambuf.
#include "global_names.h"  // global names
#include "msvc_std.h"

extern "C" char DAT_1417c8638[];  // MSVCP140.dll ?rdbuf@?$basic_ios@DU?$char_traits@D@std@@@std@@QEBAPEAV?$basic_streambuf@DU?$char_traits@D@std@@@2@XZ
typedef __int64 (*sub_10000000000000132_fn)(__int64);
#define sub_10000000000000132 ((sub_10000000000000132_fn) * (void**)import_rdbuf_basic_ios_DU_char_traits_D_std_std_QEBAPEAV_basic_streambuf_DU_char_traits_D_std_2_XZ)

extern "C" __int64 sub_140383eb0(msvc::String* ios /* src: GUESS (medium) */) {
    __int64 streambuf;  // src: GUESS (medium) rdbuf() result, null when no buffer
    __int64 streambuf_obj;  // src: GUESS (medium) same buffer, re-fetched before the virtual call
    streambuf = sub_10000000000000132((long long)ios->heapChars + *(int*)(*(long long*)ios->heapChars + 4));  // src: GUESS (low)
    if (streambuf) {
        streambuf_obj = sub_10000000000000132((long long)ios->heapChars + *(int*)(*(long long*)ios->heapChars + 4));
        return (*(__int64 (**)(__int64))(*(__int64*)streambuf_obj + 0x10))(streambuf_obj);
    }
    return streambuf;  // src: GUESS (low)
}
