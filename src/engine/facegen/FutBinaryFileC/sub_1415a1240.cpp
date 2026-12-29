// name: fanIsFgFile  // src: LE_MAP (?fanIsFgFile@@YA_NABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Validates or processes input using an FRFG0001 header handler.
#include "types/FutBinaryFileC.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
struct FutBinaryFileC;

typedef uint64_t u64;

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void FutBinaryFileC_dtor(void* self);  // 140427820
extern "C" FutBinaryFileC* FutBinaryFileC_ctor(FutBinaryFileC* self, void* src);  // 14159fbf0
extern "C" bool FutBinaryFileC_isCorrectFileId(FutBinaryFileC* file, void* pathStr);  // 14159fd60

extern "C" __m128i xmmword_141B5C0D0;

namespace {
struct TempString {
    long long data[2];
    __m128i meta;

    __forceinline TempString(const char* s, unsigned long long len) {
        meta = _mm_load_si128(&xmmword_141B5C0D0);
        *(char*)&data[0] = 0;
        std_string_assign_0d1b0(data, s, len);
    }

    __forceinline ~TempString() {
        unsigned long long cap = ((unsigned long long*)&meta)[1];
        if (cap >= 0x10) {
            long long ptr = data[0];
            long long raw = ptr;
            if (cap + 1 >= 0x1000) {
                raw = *(long long*)(ptr - 8);
                if ((unsigned long long)(ptr - raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw);
        }
        meta = _mm_load_si128(&xmmword_141B5C0D0);
        *(char*)&data[0] = 0;
    }
};

struct HandlerObj {
    u64 buf[11];

    __forceinline HandlerObj(TempString& s) {
        FutBinaryFileC_ctor((FutBinaryFileC*)buf, &s);
    }

    __forceinline ~HandlerObj() {
        FutBinaryFileC_dtor(buf);
    }
};
}  // namespace

extern "C" bool sub_1415a1240(u64* header /* src: GUESS (medium) */) {
    // Handler state lives in a temp string holding the "FRFG0001" magic.
    HandlerObj obj(TempString("FRFG0001", 8));
    return FutBinaryFileC_isCorrectFileId((FutBinaryFileC*)obj.buf, header);
}
