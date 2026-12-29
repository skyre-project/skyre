// name: BSPlatform::LogBdkMessage  // src: GUESS (confidence: medium) (formats and logs a BDK message with level-based dispatch, stripping a trailing newline)
// sub_1412582f0: formats and logs a BDK message with level-based dispatch, stripping a trailing newline.
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" const char* GetLogLevelName(int level);  // 14128d700
extern "C" void BSPlatform_LogStub(const char* fmt, ...);  // 1412b1cf0
extern "C" void BSPlatform_LogWarning_Stripped(const char* fmt, ...);  // 1412b1d10
extern "C" void bnet_DebugPrint_Stripped(const char* fmt, ...);  // 1412b1d30
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" __m128i DAT_141b5c0d0;

namespace {

struct BdkLogRecord {
    int level;
    int sublevel;
    const char* message;
};

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline StdString(const char* s) {
        *(__m128i*)&this->size = _mm_load_si128(&kInt4_0_0_f_0);
        this->buf[0] = 0;
        size_t len = -1;
        do {
            ++len;
        } while (s[len] != 0);
        std_string_assign_0d1b0((long long*)this, s, len);
    }

    __forceinline char* data() {
        char* p = this->buf;
        if (this->res >= 0x10)
            p = this->ptr;
        return p;
    }

    __forceinline ~StdString() {
        if (this->res >= 0x10) {
            char* p = this->ptr;
            size_t bytes = this->res + 1;
            char* raw = p;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                p = *((char**)p - 1);
                if ((size_t)(raw - p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*, size_t))operator_delete_sized)(p, bytes);
        }
    }
};

}  // namespace

extern "C" void sub_1412582f0(const BdkLogRecord* rec) {
    StdString msg(rec->message);
    if (msg.data()[msg.size - 1] == '\n') {
        msg.data()[msg.size - 1] = '\0';
    }

    int lvl = rec->level;
    switch (lvl) {
    case 0:
    case 1:
    case 2:
        BSPlatform_LogStub("[BDK] %s: %s", GetLogLevelName(lvl), msg.data());
        break;
    case 3:
        if (rec->sublevel == 3)
            BSPlatform_LogStub("[BDK] Warning: %s", msg.data());
        else
            BSPlatform_LogWarning_Stripped("[BDK] Warning: %s", msg.data());
        break;
    case 4:
    case 5:
        bnet_DebugPrint_Stripped("[BDK] %s: %s", GetLogLevelName(lvl), msg.data());
        break;
    default:
        break;
    }
}
