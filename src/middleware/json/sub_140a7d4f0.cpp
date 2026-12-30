// name: Json::Value::operator[]_String  // src: GUESS (confidence: high) (unpack std::string (begin, end) and forward to Json::Value::resolveReference)
// sub_140a7d4f0: unpack std::string (begin, end) and forward to sub_140a8e340
#include <stdint.h>

extern "C" void* Json_Value_resolveReference_8e340(void** dst, const char* keyBegin, const char* end);  // 140a8e340

namespace {
struct SsoString {
    union {
        char buf[16];
        const char* ptr;
    };
    uint64_t size;
    uint64_t res;

    __forceinline const char* data() const {
        return res >= 0x10 ? ptr : buf;
    }
};
}  // namespace

extern "C" void* sub_140a7d4f0(void** object /* src: GUESS (low) */, const SsoString* keyStr /* src: GUESS (medium) */) {
    const char* end = keyStr->data() + keyStr->size;
    const char* beg = keyStr->data();
    return Json_Value_resolveReference_8e340(object, beg, end);
}
