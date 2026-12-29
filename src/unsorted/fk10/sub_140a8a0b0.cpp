// name: Json::Reader::readComment  // src: GUESS (confidence: high) (jsoncpp assert path, parses / and /* */ comments, records them into commentsBefore_ or lastValue_)
// sub_140a8a0b0: Json::Reader::readComment (parses C / C++ style comments and records them)
#include <stdint.h>
#include <stddef.h>

typedef uint64_t u64;

extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" void* Json_Reader_normalizeEOL(void* Src, const char* begin, const char* end);  // 140a88680
extern "C" void Json_Value_setComment(void* self, const char* text, unsigned long long length, int placement);  // 140a8eab0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) void _wassert(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {

struct StdString {
    union {
        char* ptr;
        char buf[16];
    };
    size_t size;
    size_t res;

    __forceinline StdString(char* b, char* e) {
        Json_Reader_normalizeEOL(this, b, e);
    }

    __forceinline ~StdString() {
        if (res >= 0x10) {
            size_t cap = res + 1;
            char* p = ptr;
            char* orig = p;
            if (cap >= 0x1000) {
                cap += 0x27;
                p = ((char**)p)[-1];
                if ((size_t)(orig - p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((__int64)p);
        }
    }

    __forceinline const char* c_str() const {
        return res >= 0x10 ? ptr : buf;
    }
};

struct Reader {
    char pad0[0x78];
    char* end_;                         // +0x78
    char* current_;                     // +0x80
    char* lastValueEnd_;                // +0x88
    char* lastValue_;                   // +0x90
    u64 commentsBefore_[4];             // +0x98
    char padB8[0x10];                   // +0xB8 (not read here)
    bool collectComments_;              // +0xC8 (retail: cmp byte [rbx+0xc8],0)
};
static_assert(__builtin_offsetof(Reader, collectComments_) == 0xC8, "Reader layout");

}  // namespace

extern "C" bool sub_140a8a0b0(Reader* self) {
    char* cur = self->current_;
    char* commentBegin = cur - 1;
    char* end = self->end_;
    if (cur == end)
        return false;
    char c = *cur;
    char* next = cur + 1;
    self->current_ = next;
    if (c == '*') {
        if (next != end) {
            char* p = next;
            while (p != end) {
                char ch = *p;
                char* pnext = p + 1;
                self->current_ = pnext;
                p = pnext;
                if (ch == '*' && *pnext == '/')
                    break;
            }
            char term;
            if (p != end) {
                term = *p;
                self->current_ = p + 1;
            } else {
                term = 0;
            }
            if (term == '/')
                goto record;
        }
        return false;
    }
    if (c != '/')
        return false;
    if (next != end) {
        while (true) {
            char ch = *next++;
            self->current_ = next;
            if (ch == '\n')
                break;
            if (ch == '\r') {
                if (next != end && *next == '\n')
                    self->current_ = next + 1;
                break;
            }
            if (next == end)
                break;
        }
    }

record:
    if (self->collectComments_) {
        int placement = 0;
        char* lve = self->lastValueEnd_;
        if (lve) {
            for (; lve < commentBegin; ++lve) {
                if (*lve == '\n' || *lve == '\r')
                    goto emit;
            }
            if (c == '*') {
                char* p = commentBegin;
                char* curEnd = self->current_;
                for (; p < curEnd; ++p) {
                    if (*p == '\n' || *p == '\r')
                        goto emit;
                }
            }
            placement = 1;
        }
    emit:
        StdString comment(commentBegin, self->current_);
        if (placement == 1) {
            if (!self->lastValue_)
                _wassert(L"lastValue_ != 0", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0x5E6u);
            Json_Value_setComment(self->lastValue_, comment.c_str(), comment.size, 1);
        } else {
            std_string_append_14530(self->commentsBefore_, comment.c_str(), comment.size);
        }
    }
    return true;
}
