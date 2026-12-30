// name: Json::OurReader::addComment  // src: GUESS (confidence: high) (its asserts collectComments_ and lastValue_ of jsoncpp name it; stores the comment before or after the value)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140a7fa40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7fa40_self {
    unsigned char _pad_0[0x90];
    void* lastValue;                        // 90  src: GUESS (medium)
    unsigned long long commentsBefore;           // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x28];
    char collectComments;  // C8  src: GUESS (medium)
    unsigned char _pad_C9[0x7];
};
static_assert(sizeof(Struct_140a7fa40_self) == 0xD0, "Struct_140a7fa40_self layout");
}
#pragma strict_gs_check(on)
// jsoncpp Value::collectComments-style helper: builds a temp string and stores it as a comment.
typedef unsigned long long u64;

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" __declspec(dllimport) void _wassert(const wchar_t*, const wchar_t*, unsigned int);
extern "C" void Json_Reader_normalizeEOL(void*, const char*, u64);  // 140a88680
extern "C" u64* Json_Value_setComment(void*, const char*, u64, int);  // 140a8eab0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

namespace {
struct JStr {
    union {
        char* p;
        char b[16];
    } u;
    u64 size;
    u64 cap;
    ~JStr() {
        if (cap >= 0x10) {
            char* ptr = u.p;
            if (cap + 1 >= 0x1000) {
                ptr = *(char**)(u.p - 8);
                if ((u64)(u.p - ptr - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*))operator_delete_sized)(ptr);
        }
    }
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" u64* sub_140a7fa40(Struct_140a7fa40_self* self, const char* begin /* src: GUESS (medium) */, u64 end /* src: GUESS (medium) */, int placement /* src: GUESS (medium) */) {
    JStr s;
    if (!self->collectComments)
        _wassert(L"collectComments_", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0x5E3);
    Json_Reader_normalizeEOL(&s, begin, end);
    u64* result;
    if (placement == 1) {
        if (!self->lastValue)
            _wassert(L"lastValue_ != 0", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0x5E6);
        const char* text = (const char*)&s;
        if (s.cap >= 0x10)
            text = s.u.p;
        result = Json_Value_setComment(self->lastValue, text, s.size, 1);
    } else {
        const char* commentText = (const char*)&s;
        if (s.cap >= 0x10)
            commentText = s.u.p;
        result = std_string_append_14530(&self->commentsBefore, commentText, s.size);
    }
    return result;
}
