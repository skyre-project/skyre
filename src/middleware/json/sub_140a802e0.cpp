// name: Json::Value::asDouble  // src: FO4_PDB (Json::Value::asDouble, string sim 0.78)
// sub_140a802e0: jsoncpp Value::asDouble (type-tag dispatch; error path builds the ostringstream message, then asserts)
#include <windows.h>
#include <sstream>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <assert.h>

extern "C" long long* std_write_82b80(long long* stream, char* text);  // 140382b80

extern "C" double sub_140a802e0(char* self /* src: GUESS (high) */) {
    int d = (signed char)self[8];
    if (d == 0)
        return 0.0;
    if (d == 1)
        return *(long long*)self;
    if (d == 2) {
        double result = *(long long*)self;
        if (*(long long*)self < 0)
            return result + 1.844674407370955e19;
        return result;
    }
    if (d == 3)
        return *(double*)self;
    if (d != 5) {
        std::ostringstream oss;
        std_write_82b80((long long*)&oss, "Value is not convertible to double.");
        _wassert(L"false && oss.str().c_str()",
                 L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xC5Bu);
        abort();
    }
    if (*self)
        return 1.0;
    return 0.0;
}
