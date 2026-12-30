// name: Json::Value::asInt  // src: FO4_PDB (Json::Value::asInt, string sim 0.83)
// sub_140a808b0 -- Json::Value::asInt() const: switch on the value type byte at +8. null -> 0; int/uint -> the low
// 32 bits when isInt() (sub_140a870d0) holds; real -> (int)value when within [-2^31, 2^31-1]; bool -> value != 0;
// everything else (and out-of-range values) fail through JSON_FAIL_MESSAGE / JSON_ASSERT_MESSAGE: an
// ostringstream message, _wassert(false && oss.str().c_str()) and abort.
#include "global_names.h"  // global names
extern "C" char DAT_1419b3e98[];
extern "C" char DAT_1419b3e90[];
extern "C" char DAT_141840168[];
extern "C" char DAT_1417c8640[];
extern "C" char DAT_1417c8778[];
extern "C" char DAT_1417c85a8[];
extern "C" long long* std_write_82b80(long long* stream, char* text);  // 140382b80
extern "C" char Json_Value_isInt(char* self);  // 140a870d0
extern "C" __declspec(dllimport) void _wassert(const wchar_t* a, const wchar_t* b, unsigned int c);
extern "C" __declspec(dllimport) void abort(void);

namespace {
__declspec(noinline) void json_fail(const char* msg, unsigned line) {
    char frame[0xF4];
    char* obj = frame + 4;
    int* v8p = (int*)frame;
    *(int**)obj = (int*)std_basic_ostringstream_char_vbtable;
    ((void (*)(void*))(*(void**)import_0_basic_ios_DU_char_traits_D_std_std_IEAA_XZ))(obj + 0x88);
    ((void (*)(void*, void*, int, int))(*(void**)import_basic_ostream_char_ctor_streambuf))(obj, obj + 8, 0, 0);
    {
        int* vb = *(int**)obj;
        *(void**)(obj + vb[1]) = std_basic_ostringstream_char_std_char_traits_char_std_allocator_char_vftable_at_88;
        *(int*)((char*)v8p + vb[1]) = vb[1] - 0x88;
    }
    ((void (*)(void*))(*(void**)import_0_basic_streambuf_DU_char_traits_D_std_std_IEAA_XZ))(obj + 8);
    *(void**)(obj + 8) = std_basic_stringbuf_char_std_char_traits_char_std_allocator_char_vftable;
    *(unsigned long long*)(obj + 8 + 0x68) = 0;
    *(int*)(obj + 0x78) = 4;
    std_write_82b80((long long*)obj, (char*)msg);
    _wassert(L"false && oss.str().c_str()", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", line);
    abort();
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_140a808b0(char* self /* src: GUESS (high) */) {
    switch ((signed char)self[8]) {
    case 0:
        return 0;
    case 1:
        if (!Json_Value_isInt(self)) json_fail("LargestInt out of Int range", 0xBE2u);
        return *(unsigned int*)self;
    case 2:
        if (!Json_Value_isInt(self)) json_fail("LargestUInt out of Int range", 0xBE5u);
        return *(unsigned int*)self;
    case 3: {
        double number = *(double*)self;
        if (number < -2147483648.0 || number > 2147483647.0) json_fail("double out of Int range", 0xBE9u);
        return number;
    }
    default:
        break;
    }
    if (self[8] != 5) json_fail("Value is not convertible to Int.", 0xBF2u);
    return *self != 0;
}
