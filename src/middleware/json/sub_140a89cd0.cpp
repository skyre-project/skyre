// name: Json::Reader::readArray  // src: GUESS (confidence: high) (Json::Reader::readArray)
// sub_140a89cd0: Json::Reader::readArray
#include "types/Struct_140a88ca0.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/JsonNode.h"

namespace {
// Struct_140a89cd0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a89cd0_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long start;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a89cd0_a2) == 0x10, "Struct_140a89cd0_a2 layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" JsonNode* std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(void* self);  // 140a7e4d0
extern "C" void* GetLastSegmentedElement(Struct_140a88ca0* self);  // 140a81a30
extern "C" void* Json_Value_at_7d520(void* self, unsigned int index);  // 140a7d520
extern "C" long long std_deque_Json_Value_push_back(void* a1, long long* valuePtr);  // 140a89100
extern "C" unsigned long long std_deque_Json_Reader_ErrorInfo_push_back(void* self, void* rec);  // 140a898f0
extern "C" bool Json_Reader_readToken(void* self, void* token);  // 140a8c060
extern "C" bool Json_Reader_readValue(void* self);  // 140a8cae0
extern "C" bool Json_Reader_recoverFromError(void* self, int skipUntilToken);  // 140a8d260
extern "C" void operator_delete_sized(void* ptr, unsigned long long size) noexcept;  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

namespace {

struct ArrayMapAlloc {
    void* map;
    void* end;

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x10);
    }

    __forceinline ArrayMapAlloc() : map(nullptr), end(nullptr) {
        map = std_Tree_Json_Value_CZString_Json_Value_Buyheadnode(this);
    }
};

struct JsonValueGuard {
    void* value;
    unsigned int bits;
    unsigned int pad;
    unsigned long long unk10;
    unsigned long long unk18;
    unsigned long long unk20;

    __forceinline JsonValueGuard() {
        unsigned int b = (bits & 0xFFFFFE06u) | 6u;
        bits = b;
        unk10 = 0;
        unk18 = 0;
        unk20 = 0;
        ArrayMapAlloc* p = new ArrayMapAlloc();
        char* cur = (char*)GetLastSegmentedElement(nullptr);
        (void)cur;
        value = p;
    }

    __forceinline explicit JsonValueGuard(void* reader) {
        unsigned int b = (bits & 0xFFFFFE06u) | 6u;
        bits = b;
        unk10 = 0;
        unk18 = 0;
        unk20 = 0;
        ArrayMapAlloc* p = new ArrayMapAlloc();
        char* cur = (char*)GetLastSegmentedElement((Struct_140a88ca0*)reader);
        int oldType = *(signed char*)(cur + 8);
        *(char*)(cur + 8) = bits;
        void* oldVal = *(void**)cur;
        *(void**)cur = p;
        value = oldVal;
        unsigned int curBits = *(unsigned int*)(cur + 8);
        *(unsigned int*)(cur + 8) = curBits & ~0x100u;
        bits = ((curBits & 0x100u) | b) ^ (unsigned char)(oldType ^ b);
    }

    __forceinline ~JsonValueGuard() noexcept {
        Json_Value_dtor((char*)this);
    }
};

struct Token {
    int type;
    int pad;
    const char* start;
    const char* end;
};

struct MsvcString {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long res;

    __forceinline MsvcString(const char* s, unsigned long long n) {
        size = 0;
        res = 0xF;
        buf[0] = 0;
        std_string_assign_0d1b0((long long*)this, s, n);
    }

    __forceinline MsvcString(const MsvcString& other) {
        size = 0;
        res = 0xF;
        buf[0] = 0;
        const void* src = &other;
        if (other.res >= 0x10) {
            src = other.ptr;
        }
        std_string_assign_0d1b0((long long*)this, src, other.size);
    }

    __forceinline ~MsvcString() noexcept {
        if (res >= 0x10) {
            unsigned long long sz = res + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((unsigned long long)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct ErrorInfo {
    Token token;
    MsvcString message;
    unsigned long long extra;

    __forceinline ErrorInfo(const Token& t, const MsvcString& msg)
        : token(t), message(msg), extra(0) {}
};

}  // namespace

extern "C" bool sub_140a89cd0(Struct_140a88ca0* self /* src: GUESS (high) */, Struct_140a89cd0_a2* token /* src: GUESS (high) */) {
    JsonValueGuard guard(((unsigned long long*)self));

    unsigned long long offset = token->start - (unsigned long long)self->documentBegin;
    *(unsigned long long*)((char*)GetLastSegmentedElement(self) + 0x18) = offset;

    const unsigned char* cur = (const unsigned char*)self->unk80;
    const unsigned char* end = (const unsigned char*)self->unk78;
    if (cur != end) {
        const unsigned char* p = cur;
        const unsigned long long mask = 0x100002200ULL;
        do {
            unsigned long long c = *p;
            if (((unsigned char)c > 0x20u || !_bittest64((const long long*)&mask, c)) && (unsigned char)c != 0x0Au) {
                break;
            }
            cur = p + 1;
            *(unsigned long long*)&self->unk80 = (unsigned long long)cur;
            p = cur;
        } while (cur != end);
    }

    Token tok;
    if (*cur == 0x5D) {
        Json_Reader_readToken(self, &tok);
        return true;
    }

    unsigned int index = 0;
    for (;;) {
        void* arrVal = GetLastSegmentedElement(self);
        long long elem = (long long)Json_Value_at_7d520(arrVal, index++);
        std_deque_Json_Value_push_back(self, &elem);
        bool ok = Json_Reader_readValue(self);
        if (--self->unk20 == 0) {
            self->unk18 = 0;
        }
        if (!ok) {
            return Json_Reader_recoverFromError(self, 4);
        }

        bool okTok = Json_Reader_readToken(self, &tok);
        int t = tok.type;
        while (t == 12) {
            if (!okTok) {
                break;
            }
            okTok = Json_Reader_readToken(self, &tok);
            t = tok.type;
        }

        bool badToken = (t != 10 && t != 4);
        if (!okTok || badToken) {
            break;
        }
        if (t == 4) {
            return true;
        }
    }

    MsvcString msg("Missing ',' or ']' in array declaration", 0x27);
    {
        ErrorInfo info(tok, msg);
        std_deque_Json_Reader_ErrorInfo_push_back((unsigned long long*)self + 5, &info);
    }
    return Json_Reader_recoverFromError(self, 4);
}
