// name: Json::Reader::parse  // src: FO4_PDB (order: between 140a88780 and 140a8c4e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 505, here 502)
// sub_140a88ca0: Json::Reader::parse(const char* beginDoc, const char* endDoc, Value& root, bool collectComments)
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a88ca0_commentsBefore: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a88ca0_commentsBefore {
    char* cstr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a88ca0_commentsBefore) == 0x20, "Struct_140a88ca0_commentsBefore layout");
}

namespace {
// Struct_140a88ca0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a88ca0_root {
    unsigned char _pad_0[0x8];
    unsigned char rootType;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a88ca0_root) == 0x9, "Struct_140a88ca0_root layout");
}

namespace {
// Struct_140a88ca0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of Reader at the same offsets
struct Struct_140a88ca0_self {
    unsigned char _pad_0[0x18];
    unsigned long long nodesOffset;           // 18  src: GUESS (medium)
    unsigned long long nodesSize;           // 20  src: GUESS (medium)
    unsigned long long errors_proxy;           // 28
    unsigned char _pad_30[0x40];
    void* begin;                        // 70
    void* end;                        // 78
    void* current;                        // 80
    unsigned long long lastValueEnd;           // 88
    unsigned long long lastValue;           // 90
    unsigned char commentsBefore[0x10];          // 98  src: SHAPE (embedded object: address only)
    unsigned long long length;           // A8  src: GUESS (low)
    unsigned char _pad_B0[0x8];
    unsigned char allowComments;                // B8  src: GUESS (medium)
    unsigned char isStrictRoot;                // B9  src: GUESS (medium)
    unsigned char _pad_BA[0x2];
    unsigned char collectComments;  // BC
    unsigned char _pad_BD[0x3];
};
static_assert(sizeof(Struct_140a88ca0_self) == 0xC0, "Struct_140a88ca0_self layout");
}

struct Reader;
struct Token {
    int32_t type;
    int32_t pad;
    const char* start;
    const char* end;
};

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void std_deque_Json_Reader_ErrorInfo_Tidy(uint64_t* self);  // 140a7f880
extern "C" long long std_deque_Json_Value_push_back(void* a1, long long* valuePtr);  // 140a89100
extern "C" bool Json_Reader_readValue(void* self);  // 140a8cae0
extern "C" bool Json_Reader_readToken(Reader* r, Token* token);  // 140a8c060
extern "C" void* Json_Value_setComment(char* self, char* text, unsigned long long length, int placement);  // 140a8eab0
extern "C" char Json_Reader_addError(char* a1, void** msg, unsigned long long* tok, long long extraLocation);  // 140a7fd90
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

extern "C" char DAT_141b58020;
extern "C" __m128i DAT_141b5c0d0;
extern "C" char str_1419b5a80[];
extern "C" uint32_t DAT_14325a800;

namespace {
struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t res;

    ~StdString() {
        if (res >= 0x10) {
            uint64_t cap = res + 1;
            char* p = ptr;
            char* orig = p;
            if (cap >= 0x1000) {
                p = *((char**)p - 1);
                if ((uint64_t)(orig - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)p);
        }
    }
};
}

extern "C" bool sub_140a88ca0(Struct_140a88ca0_self* self, const char* beginDoc, const char* endDoc, Struct_140a88ca0_root* root, bool collectComments) {
    *(const char**)&self->begin = beginDoc;
    *(const char**)&self->end = endDoc;
    self->collectComments = self->allowComments ? (uint8_t)collectComments : 0;
    *(const char**)&self->current = beginDoc;
    self->lastValueEnd = 0;
    self->lastValue = 0;

    Struct_140a88ca0_commentsBefore* commentsBefore = (Struct_140a88ca0_commentsBefore*)&self->commentsBefore;
    std_string_assign_0d1b0((long long*)commentsBefore, &str_Empty_19, 0);
    std_deque_Json_Reader_ErrorInfo_Tidy(&self->errors_proxy);

    uint64_t nodesSize = self->nodesSize;
    if (nodesSize != 0) {
        do {
            --nodesSize;
            self->nodesSize = nodesSize;
            if (nodesSize == 0) {
                self->nodesOffset = 0;
            }
        } while (nodesSize != 0);
    }

    long long rootPtr = (long long)root;
    std_deque_Json_Value_push_back(self, &rootPtr);
    Json_stackDepth_g = 0;
    bool successful = Json_Reader_readValue(self);

    Token token;
    if (self->allowComments) {
        do {
            Json_Reader_readToken((Reader*)self, &token);
        } while (token.type == 12);
    } else {
        Json_Reader_readToken((Reader*)self, &token);
    }

    if (self->collectComments) {
        uint64_t len = self->length;
        if (len != 0) {
            char* cstr = (char*)commentsBefore;
            if (commentsBefore->capacity >= 0x10) {
                cstr = commentsBefore->cstr;
            }
            Json_Value_setComment((char*)root, cstr, len, 2);
        }
    }

    if (self->isStrictRoot) {
        uint8_t rootType = root->rootType;
        if ((uint8_t)(rootType - 6) > 1u) {
            token.type = 13;
            token.start = beginDoc;
            token.end = endDoc;

            StdString msg;
            _mm_storeu_si128((__m128i*)&msg.size, _mm_load_si128(&kInt4_0_0_f_0));
            msg.buf[0] = 0;
            std_string_assign_0d1b0((long long*)&msg, str_AValidJSONDocumentMustBeEitherAnArrayOr, 0x41);
            Json_Reader_addError((char*)self, (void**)&msg, (unsigned long long*)&token, 0);
            return false;
        }
    }

    return successful;
}
