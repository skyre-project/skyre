// name: Json::Value::asUInt64  // src: FO4_PDB (Json::Value::asUInt64, string sim 0.81)
// Json::Value::asUInt64 (jsoncpp): per-type conversion with range asserts.
#include <assert.h>
#include <stdlib.h>
#include <sstream>

extern "C" bool Json_Value_isUInt64(char* self);  // 140a87730: isUInt64
extern "C" long long* std_write_82b80(long long* os, const char* s);  // 140382b80: ostream << const char*

extern "C" unsigned long long sub_140a80e40(char* self /* src: GUESS (high) */) {
    switch ((signed char)self[8]) {
    case 0:
        return 0;
    case 1:
        if (!Json_Value_isUInt64(self)) {
            std::ostringstream buf;
            std_write_82b80((long long*)&buf, "LargestInt out of UInt64 range");
            _wassert(L"false && oss.str().c_str()",
                     L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xC25u);
            abort();
        }
        return *(unsigned long long*)self;
    case 2:
        return *(unsigned long long*)self;
    case 3: {
        double d = *(double*)self;
        if (d < 0.0 || (double)0xFFFFFFFFFFFFFFFFull < d) {
            std::ostringstream buf;
            std_write_82b80((long long*)&buf, "double out of UInt64 range");
            _wassert(L"false && oss.str().c_str()",
                     L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xC2Bu);
            abort();
        }
        return d;
    }
    default:
        if (self[8] != 5) {
            std::ostringstream buf;
            std_write_82b80((long long*)&buf, "Value is not convertible to UInt64.");
            _wassert(L"false && oss.str().c_str()",
                     L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xC34u);
            abort();
        }
        return *self != 0;
    }
}
