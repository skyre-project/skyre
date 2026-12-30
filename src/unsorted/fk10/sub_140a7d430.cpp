// name: Json::StreamWriterBuilder::operator[]  // src: FO4_PDB (Json::StreamWriterBuilder::operator[], Diaphora partial match (Local affinity, ratio 0.703), agrees with candidate rank 1)
// Forwards a by-value std::string's [begin, end) range to sub_140a8e340 at this+8 and destroys the string.
#include <stdint.h>
#include <stddef.h>
#include "types/Json__StreamWriterBuilder.h"


extern "C" void* Json_Value_resolveReference_8e340(void* dst, const char* keyBegin, const char* end);  // 140a8e340
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline const char* data() const {
        return res < 16 ? buf : ptr;
    }

    __forceinline ~StdString() {
        if (res >= 16) {
            size_t bytes = res + 1;
            char* p = ptr;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                char* raw = *((char**)p - 1);
                size_t off = p - raw;
                if (off - 8 > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = raw;
            }
            operator_delete_sized(p, bytes);
        }
        size = 0;
        res = 15;
        buf[0] = 0;
    }
};

}  // namespace

extern "C" void* sub_140a7d430(Json__StreamWriterBuilder* map /* src: GUESS (medium) */, StdString key /* src: GUESS (medium) */) {
    return Json_Value_resolveReference_8e340(&map->settings, key.data(), key.data() + key.size);
}
