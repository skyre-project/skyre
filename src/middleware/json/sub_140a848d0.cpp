// name: Json::OurReader::getFormattedErrorMessages  // src: GUESS (confidence: high) (goes over the errors and writes place, message and "See ... for detail." of each)

namespace {
// Struct_140a848d0_err: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a848d0_err {
    unsigned char _pad_0[0x18];
    char* messageChars;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a848d0_err) == 0x20, "Struct_140a848d0_err layout");
}

namespace {
// Struct_140a848d0_cont: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a848d0_cont {
    unsigned char _pad_0[0x8];
    unsigned long long blocks;           // 08  src: GUESS (medium)
    unsigned long long blockCount;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a848d0_cont) == 0x18, "Struct_140a848d0_cont layout");
}

namespace {
// Struct_140a848d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a848d0_a1 {
    unsigned char _pad_0[0x28];
    void* proxy;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x10];
    unsigned long long index;           // 40  src: GUESS (low)
    unsigned long long errorCount;           // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a848d0_a1) == 0x50, "Struct_140a848d0_a1 layout");
}
#pragma strict_gs_check(on)
// sub_140a848d0 -- Json::Reader::getFormattedErrorMessages() const: a2 receives the result std::string
// {buf/ptr, size @+0x10, cap @+0x18}. For every ErrorInfo in the errors_ deque (a1+0x28 proxy, +0x40 first index,
// +0x48 count; one ErrorInfo per block: {token (start_ @+8), message_ std::string @+0x18, extra_ @+0x38}) it
// appends "* <line/column of token.start_>\n", "  <message>\n" and, when extra_ is set,
// "See <line/column of extra_> for detail.\n". getLocationLineAndColumn = sub_140a85a70. Returns a2.
// (The retail code builds each "x" + str + "y" temp then appends it; the appended text is identical.)
typedef unsigned long long u64;

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" long long* Json_OurReader_getLocationLineAndColumn_85a70(char* self, long long* out, u64 location);  // 140a85a70
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" void operator_delete_sized(void* p, u64 size);  // 1415a743c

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
            u64 sz = cap + 1;
            if (sz >= 0x1000) {
                sz += 0x27;
                ptr = *(char**)(u.p - 8);
                if ((u64)(u.p - ptr - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(ptr, sz);
        }
    }
    const char* data() const { return cap >= 0x10 ? u.p : u.b; }
};
}

extern "C" u64* sub_140a848d0(Struct_140a848d0_a1* self /* src: GUESS (medium) */, u64* message /* src: GUESS (high) */) {
    message[2] = 0;
    message[3] = 0xF;
    *(char*)message = 0;
    u64 idx = self->index;
    u64** proxy = (u64**)self->proxy;
    for (;;) {
        if (idx == (u64)self->index + (u64)self->errorCount) break;
        Struct_140a848d0_cont* cont = 0;
        if (proxy) cont = (Struct_140a848d0_cont*)*proxy;
        u64* err = *(u64**)((u64)cont->blocks + 8 * (idx & ((u64)cont->blockCount - 1)));
        {
            JStr loc;
            Json_OurReader_getLocationLineAndColumn_85a70((char*)self, (long long*)&loc, err[1]);
            std_string_append_14530(message, "* ", 2);
            std_string_append_14530(message, loc.data(), loc.size);
            std_string_append_14530(message, "\n", 1);
        }
        {
            const char* mp = (const char*)(err + 3);
            if (err[6] >= 0x10) mp = ((Struct_140a848d0_err*)err)->messageChars;
            std_string_append_14530(message, "  ", 2);
            std_string_append_14530(message, mp, err[5]);
            std_string_append_14530(message, "\n", 1);
        }
        if (err[7]) {
            JStr loc;
            Json_OurReader_getLocationLineAndColumn_85a70((char*)self, (long long*)&loc, err[7]);
            std_string_append_14530(message, "See ", 4);
            std_string_append_14530(message, loc.data(), loc.size);
            std_string_append_14530(message, " for detail.\n", 0xD);
        }
        ++idx;
    }
    return message;
}
