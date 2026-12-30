// name: UIString_AppendAndReset  // src: GUESS (confidence: low) (appends src SSO string into dest when combined length under 0x32, then its destructor clears src)
// sub_141610e50: string-append style helper; appends src into *this (SSO-aware) and resets the source string.

namespace {
// Struct_141610e50_destStr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141610e50_destStr {
    unsigned char _pad_0[0x10];
    unsigned long long length;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141610e50_destStr) == 0x38, "Struct_141610e50_destStr layout");
}

namespace {
// Struct_141610e50_srcStr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141610e50_srcStr {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_141610e50_srcStr) == 0x20, "Struct_141610e50_srcStr layout");
}
typedef unsigned long long u64;
extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" unsigned long long std_string_insert_size_type_const_string(void* self, unsigned long long, void* src);  // 14013fc40
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
struct TailGuard {
    char* o;
    __forceinline ~TailGuard() {
        u64 capacity = *(u64*)(o + 0x18);  // src: GUESS (medium)
        if (capacity >= 0x10) {
            char* buf = *(char**)o;  // src: GUESS (medium)
            if (capacity + 1 >= 0x1000) {
                if ((u64)(buf - *(char**)(buf - 8) - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                buf = *(char**)(buf - 8);
            }
            ((void (*)(void*))operator_delete_sized)(buf);
        }
        *(u64*)(o + 0x10) = 0;
        *(u64*)(o + 0x18) = 0xF;
        *(unsigned char*)o = 0;
    }
};
}

// dest is the string appended into; src is the string consumed (reset by TailGuard).
extern "C" u64 sub_141610e50(Struct_141610e50_destStr* dest /* src: GUESS (medium) */, Struct_141610e50_srcStr* src /* src: GUESS (medium) */) {
    Struct_141610e50_destStr* destStr = dest;  // src: GUESS (medium)
    Struct_141610e50_srcStr* srcStr = src;  // src: GUESS (medium)
    TailGuard g = {(char*)srcStr};
    u64 appendedLen;  // src: GUESS (medium)
    u64 destLen = destStr->length;  // src: GUESS (medium)
    u64 srcLen = srcStr->unk10;  // src: GUESS (medium)
    appendedLen = srcLen + destLen;
    if (srcLen + destLen < 0x32 && srcLen) {
        if (destLen) {
            // dest already has data: insert via the out-of-line helper, bump the counter at +0x30
            appendedLen = std_string_insert_size_type_const_string(destStr, destStr->unk30, srcStr);  // src: GUESS (low)
            ++destStr->unk30;
        } else {
            // dest is empty: copy from src's inline or heap buffer
            const char* srcData = (char*)srcStr;  // src: GUESS (medium)
            if ((u64)srcStr->unk18 >= 0x10)
                srcData = (const char*)srcStr->unk00;
            std_string_append_14530(destStr, srcData, srcLen);
            appendedLen = srcStr->unk10;
            destStr->unk30 += (int)appendedLen;
        }
    }
    return appendedLen;  // src: GUESS (low)
}
