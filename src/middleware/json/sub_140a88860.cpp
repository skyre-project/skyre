// name: Json::OurReader::parse  // src: FO4_PDB (order: between 140a88780 and 140a8c4e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 674, here 677)
// sub_140a88860: Json::Reader::parse(const char* beginDoc, const char* endDoc, Value& root, bool collectComments)
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a88860_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a88860_a4 {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
};
static_assert(sizeof(Struct_140a88860_a4) == 0x9, "Struct_140a88860_a4 layout");
}

namespace {
// Struct_140a88860_comments: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a88860_comments {
    char* strPtr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140a88860_comments) == 0x20, "Struct_140a88860_comments layout");
}

namespace {
// Struct_140a88860_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a88860_a1 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned long long nodes;           // 20  src: GUESS (medium)
    long long unk28;                    // 28
    unsigned char _pad_30[0x40];
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char unk98[0x10];          // 98  src: SHAPE (embedded object: address only)
    unsigned long long length;           // A8  src: GUESS (low)
    unsigned char _pad_B0[0x8];
    unsigned int unkB8;                 // B8
    char unkBC;                         // BC
    char unkBD;                         // BD
    unsigned char _pad_BE[0x3];
    char unkC1;  // C1
    unsigned char _pad_C2[0x6];
    bool unkC8;  // C8
    unsigned char _pad_C9[0x7];
};
static_assert(sizeof(Struct_140a88860_a1) == 0xD0, "Struct_140a88860_a1 layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" __int64 std_deque_Json_OurReader_ErrorInfo_Tidy(__int64* self);  // 140a7f7a0
extern "C" char Json_OurReader_addError(long long self, void** a2, __m128i* tok, long long a4);  // 140a7fca0
extern "C" long long std_deque_Json_Value_push_back(void* a1, long long* valuePtr);  // 140a89100
extern "C" char Json_OurReader_readToken(char* self, char* token);  // 140a8bb80
extern "C" char Json_OurReader_readValue(void* self);  // 140a8c4e0
extern "C" void* Json_Value_setComment(char* self, char* text, unsigned long long length, int placement);  // 140a8eab0
extern "C" void operator_delete_sized(void* ptr, unsigned long long size) noexcept;  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" char DAT_141b58020[];
extern "C" __m128i DAT_141b5c0d0;

namespace {

struct Token {
    int type;
    int pad;
    const char* start;
    const char* end;
};

struct StdString {
    void* buf[2];
    __m128i sso;

    __forceinline StdString(const char* s, unsigned long long n) {
        sso = _mm_load_si128(&kInt4_0_0_f_0);
        *(char*)&buf[0] = 0;
        std_string_assign_0d1b0((long long*)buf, s, n);
    }

    __forceinline ~StdString() noexcept {
        unsigned long long cap = ((unsigned long long*)&sso)[1];
        if (cap >= 0x10) {
            unsigned long long sz = cap + 1;
            void* p = buf[0];
            void* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((void**)p - 1);
                if ((unsigned long long)((char*)orig - (char*)p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};

}  // namespace

extern "C" bool sub_140a88860(Struct_140a88860_a1* self /* src: GUESS (medium) */, const char* begin /* src: GUESS (high) */, const char* a3, Struct_140a88860_a4* root /* src: GUESS (high) */, bool flag /* src: GUESS (low) */) {
    *(const char**)&self->unk70 = begin;
    *(const char**)&self->unk78 = a3;
    self->unkC8 = self->unkBC ? flag : false;
    *(const char**)&self->unk80 = begin;
    self->unk88 = 0;
    self->unk90 = 0;

    Struct_140a88860_comments* comments = (Struct_140a88860_comments*)&self->unk98;
    std_string_assign_0d1b0((long long*)comments, str_Empty_19, 0);
    std_deque_Json_OurReader_ErrorInfo_Tidy(&self->unk28);

    unsigned long long nodes = self->nodes;
    if (nodes) {
        do {
            --nodes;
            self->nodes = nodes;
        } while (nodes);
        self->unk18 = 0;
    }

    long long rootSlot = (long long)root;
    std_deque_Json_Value_push_back(self, &rootSlot);
    self->unkB8 = 0;

    bool ok = Json_OurReader_readValue(self) != 0;

    Token token;
    int tokenType;
    if (self->unkBC) {
        do {
            Json_OurReader_readToken((char*)self, (char*)&token);
            tokenType = token.type;
        } while (tokenType == 0xC);
    } else {
        Json_OurReader_readToken((char*)self, (char*)&token);
        tokenType = token.type;
    }

    if (self->unkC1 && tokenType != 0xD && tokenType != 0) {
        StdString msg("Extra non-whitespace after JSON value.", 0x26);
        Json_OurReader_addError((long long)self, msg.buf, (__m128i*)&token, 0);
        return false;
    }

    if (self->unkC8) {
        unsigned long long len = self->length;
        if (len) {
            char* strPtr = (char*)comments;
            if (comments->unk18 >= 0x10) {
                strPtr = comments->strPtr;
            }
            Json_Value_setComment((char*)root, strPtr, len, 2);
        }
    }

    if (self->unkBD && (unsigned char)(root->unk08 - 6) > 1u) {
        token.type = 0xD;
        token.start = begin;
        token.end = a3;
        StdString msg("A valid JSON document must be either an array or an object value.", 0x41);
        Json_OurReader_addError((long long)self, msg.buf, (__m128i*)&token, 0);
        return false;
    }

    return ok;
}
