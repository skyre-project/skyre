// name: Json::Value::asCString  // src: EXE ('in Json::Value::asCString(): requires stringValue')
// Json::Value::asCString (jsoncpp): returns the string pointer; asserts when the value type is not stringValue.
#include <sstream>

namespace {
// Struct_140a801c0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a801c0_v {
    unsigned char _pad_0[0x8];
    unsigned char type[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a801c0_v) == 0x10, "Struct_140a801c0_v layout");
}

extern "C" __declspec(dllimport) void __cdecl _wassert(const wchar_t* msg, const wchar_t* file, unsigned line);

namespace {
struct JVal {
    const char* str;
    unsigned flags;
};
}

extern "C" const char* sub_140a801c0(JVal* v) {
    if (*((unsigned char*)((Struct_140a801c0_v*)v)->type) != 4) {
        std::ostringstream oss;
        oss << "in Json::Value::asCString(): requires stringValue";
        _wassert(L"false && oss.str().c_str()", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xBAB);
    }
    const char* s = v->str;
    if (!s)
        return 0;
    if (v->flags & 0x100)
        s += 4;
    return s;
}
