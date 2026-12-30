// name: Json::Value::operator[]  // src: FO4_PDB (order: between 140a7d610 and 140a7e0c0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 207, here 240)
// sub_140a7d920: Json::Value::operator[](int) const (jsoncpp 0.5-era): a negative index trips the library
// assert (message formatted into a std::ostringstream first, then _wassert + abort); otherwise tail-calls
// the ArrayIndex overload.
#include <stdlib.h>
#include <assert.h>
#include <sstream>

extern "C" long long Json_Value_at_7da10(long long a1, int idx);  // 140a7da10
extern "C" long long* std_write_82b80(long long* os, const char* s);  // 140382b80: std::operator<<(ostream&, const char*)

extern "C" long long sub_140a7d920(long long valueNode /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    if (index < 0) {
        std::ostringstream oss;
        std_write_82b80((long long*)&oss, "in Json::Value::operator[](int index) const: index cannot be negative");
        _wassert(L"false && oss.str().c_str()", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xD11u);
        abort();
    }
    return Json_Value_at_7da10(valueNode, index);
}
