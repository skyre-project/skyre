// name: Json::Value::asInt64  // src: FO4_PDB (Json::Value::asInt64, string sim 0.81)
// jsoncpp Json::Value::asInt64() (value_ at +0, type_ at +8). The assert paths build a
// std::ostringstream, insert the message (sub_140382b80), then _wassert + abort.
#include <assert.h>
#include <stdlib.h>
#include <sstream>

extern "C" char Json_Value_isInt64(char* self);  // 140a87060
extern "C" long long* std_write_82b80(long long* buf, const char* msg);  // 140382b80

namespace {
__forceinline void fail(const char* msg, unsigned line) {
    std::ostringstream oss;
    std_write_82b80((long long*)&oss, msg);
    _wassert(L"false && oss.str().c_str()",
             L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", line);
    abort();
}
}

extern "C" long long sub_140a805c0(char* self /* src: GUESS (high) */) {
    switch ((signed char)self[8]) {
    case 0:
        return 0;
    case 1:
        return *(long long*)self;
    case 2:
        if (!Json_Value_isInt64(self))
            fail("LargestUInt out of Int64 range", 0xC12);
        return *(long long*)self;
    case 3: {
        double d = *(double*)self;
        if (d < (double)(-0x7FFFFFFFFFFFFFFFLL - 1) || (double)0x7FFFFFFFFFFFFFFFLL < d)
            fail("double out of Int64 range", 0xC16);
        return d;
    }
    default:
        if (self[8] != 5)
            fail("Value is not convertible to Int64.", 0xC1F);
        return *self != 0;
    }
}
