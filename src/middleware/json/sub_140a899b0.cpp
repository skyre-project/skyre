// name: Json::OurReader::readArray  // src: GUESS (confidence: high) (Json::Reader::readArray)
// sub_140a899b0: Json::Reader::readArray
#include "types/Struct_140a848d0.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/JsonNode.h"

namespace {
// Struct_140a899b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a899b0_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long start;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a899b0_a2) == 0x10, "Struct_140a899b0_a2 layout");
}

namespace {
// Struct_140a899b0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a899b0_cur {
    void* payload;                        // 00  src: GUESS (medium)
    unsigned int slotBits;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a899b0_cur) == 0x10, "Struct_140a899b0_cur layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" JsonNode* std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(void* self);  // 140a7e4d0
extern "C" void* Json_Value_at_7d520(void* self, unsigned int index);  // 140a7d520
extern "C" char* Deque_Back(void* self);  // 140a819c0
extern "C" long long std_deque_Json_Value_push_back(void* a1, long long* valuePtr);  // 140a89100
extern "C" unsigned long long std_deque_Json_OurReader_ErrorInfo_push_back(void* a1p, void* record);  // 140a89830
extern "C" char Json_OurReader_readToken(Struct_140a848d0* self, char* token);  // 140a8bb80
extern "C" char Json_OurReader_readValue(void* self);  // 140a8c4e0
extern "C" char Json_OurReader_recoverFromError(char* self, int skipUntilToken);  // 140a8d0e0
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

namespace {

struct JsonToken {
    int type;
    int pad;
    const char* start;
    const char* end;
};

struct JsonValue {
    void* value;
    unsigned int bits;
    unsigned int pad;
    uint64_t start;
    uint64_t limit;
    uint64_t comments;

    __forceinline JsonValue() {
        unsigned int v = (bits & 0xFFFFFE06u) | 6u;
        bits = v;
        start = 0;
        limit = 0;
        comments = 0;
        void** p = (void**)MemoryManager_Allocate_0b9f0(0x10);
        if (p) {
            p[0] = nullptr;
            p[1] = nullptr;
            p[0] = std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(p);
        } else {
            p = nullptr;
        }
        value = p;
    }

    __forceinline ~JsonValue() noexcept {
        Json_Value_dtor((char*)this);
    }
};

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t res;

    __forceinline StdString(const char* s, uint64_t n) {
        size = 0;
        res = 15;
        buf[0] = 0;
        std_string_assign_0d1b0((long long*)this, s, n);
    }

    __forceinline ~StdString() noexcept {
        if (res >= 0x10) {
            uint64_t sz = res + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((uint64_t)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct ErrorInfo {
    JsonToken token;
    StdString message;
    uint64_t extra;

    __forceinline ErrorInfo(const JsonToken& tok, const StdString& msg)
        : token(tok),
          message(msg.res >= 0x10 ? msg.ptr : msg.buf, msg.size),
          extra(0) {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140a899b0(Struct_140a848d0* self /* src: GUESS (medium) */, Struct_140a899b0_a2* token /* src: GUESS (medium) */) {
    JsonValue initVal;
    unsigned int initBits = initVal.bits;
    void* payload = initVal.value;

    Struct_140a899b0_cur* cur = (Struct_140a899b0_cur*)Deque_Back(self);
    int oldType = (signed char)*(char*)&cur->slotBits;
    *(char*)&cur->slotBits = initVal.bits;
    void* previousPayload = cur->payload;
    cur->payload = payload;
    initVal.value = previousPayload;
    unsigned int slotBits = cur->slotBits;
    cur->slotBits = slotBits & 0xFFFFFEFFu;
    initVal.bits = ((slotBits & 0x100u) | initBits) ^ (unsigned char)(oldType ^ initBits);

    uint64_t offset = token->start - (uint64_t)self->unk70;
    *(uint64_t*)(Deque_Back(self) + 0x18) = offset;

    const unsigned char* p = (const unsigned char*)self->cursor;
    const unsigned char* end = (const unsigned char*)self->textEnd;
    if (p != end) {
        const unsigned char* r8 = p;
        uint64_t mask = 0x100002200ULL;
        do {
            unsigned char c = *r8;
            if ((c > 0x20u || !_bittest64((const long long*)&mask, c)) && c != 0x0Au)
                break;
            p = r8 + 1;
            *(uint64_t*)&self->cursor = (uint64_t)p;
            r8 = p;
        } while (p != end);
    }

    JsonToken tok;
    char result;
    if (*p == 0x5Du) {
        Json_OurReader_readToken(self, (char*)&tok);
        result = 1;
    } else {
        unsigned int index = 0;
        for (;;) {
            void* curVal = Deque_Back(self);
            void* elem = Json_Value_at_7d520(curVal, index++);
            long long elemPtr = (long long)elem;
            std_deque_Json_Value_push_back(self, &elemPtr);
            char ok = Json_OurReader_readValue(self);
            if (--self->nodeCount == 0)
                self->firstNodeOffset = 0;
            if (!ok) {
                result = Json_OurReader_recoverFromError((char*)self, 4);
                return result;
            }
            char okTok = Json_OurReader_readToken(self, (char*)&tok);
            int t = tok.type;
            while (t == 12) {
                if (!okTok)
                    break;
                okTok = Json_OurReader_readToken(self, (char*)&tok);
                t = tok.type;
            }
            bool bad = (t != 10 && t != 4);
            if (!okTok || bad)
                break;
            if (t == 4) {
                result = 1;
                return result;
            }
        }
        StdString msg("Missing ',' or ']' in array declaration", 0x27);
        {
            ErrorInfo err(tok, msg);
            std_deque_Json_OurReader_ErrorInfo_push_back(&self->unk28, &err);
        }
        result = Json_OurReader_recoverFromError((char*)self, 4);
    }
    return result;
}
