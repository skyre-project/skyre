// Json__Value__CommentInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Json__Value__CommentInfo.h
#include "types/Json__Value__CommentInfo.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
extern "C" __declspec(dllimport) void free(void* block);
extern "C" __declspec(dllimport) void _wassert(const wchar_t* message, const wchar_t* file, unsigned line);
extern "C" __declspec(dllimport) __declspec(noreturn) void abort(void);
extern "C" long long std_write_82b80(void* stream, const char* text);
extern "C" char* Json_duplicateStringValue(const void* Src, unsigned long long Size);
extern "C" void* vtbl_141840168[];
extern "C" void* vtbl_1419b3e90[];
namespace std {
template <class Elem>
struct char_traits {};

template <class Elem, class Traits>
class __declspec(dllimport) basic_ios {
public:
    virtual ~basic_ios() noexcept;

protected:
    basic_ios();

private:
    char pad[0x60];
};

template <class Elem, class Traits>
class __declspec(dllimport) basic_streambuf {
public:
    virtual ~basic_streambuf() noexcept;

protected:
    basic_streambuf();

private:
    char pad[0x60];
};

template <class Elem, class Traits>
class __declspec(dllimport) basic_ostream : virtual public basic_ios<Elem, Traits> {
public:
    explicit basic_ostream(basic_streambuf<Elem, Traits>* sb, bool isstd = false);
    virtual ~basic_ostream() noexcept;
};
}
namespace {
struct FakeStringbuf : std::basic_streambuf<char, std::char_traits<char>> {
    void* seekhigh;
    int mode;
    int pad;

    __forceinline FakeStringbuf()
        : std::basic_streambuf<char, std::char_traits<char>>(), seekhigh(nullptr), mode(4) {
        *(void***)this = vtbl_141840168;
    }
    ~FakeStringbuf() noexcept override {}
};

struct FakeOstringstream : std::basic_ostream<char, std::char_traits<char>> {
    FakeStringbuf sb;

    __forceinline FakeOstringstream()
        : std::basic_ios<char, std::char_traits<char>>(), std::basic_ostream<char, std::char_traits<char>>(&sb, false), sb() {
        int* vb = *(int**)this;
        *(void***)((char*)this + vb[1]) = vtbl_1419b3e90;
        *(int*)((char*)this + vb[1] - 4) = vb[1] - 0x88;
    }
    ~FakeOstringstream() noexcept override {}
};
}

// sub_140a8e910  name: Json::Value::CommentInfo::setComment  // src: FO4_PDB (Json::Value::CommentInfo::setComment, string sim 0.91)
// sub_140a8e910 -- Json::Value::CommentInfo::setComment
char* Json__Value__CommentInfo::setComment(const char* text, size_t len) {
    SKD_FN(140a8e910);
    char** self = (char**)this;
    if (*self) {
        free(*self);
        *self = nullptr;
    }
    if (!text) {
        _wassert(L"text != 0", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xA2Au);
    }
    if (text[0] != '\0' && text[0] != '/') {
        FakeOstringstream oss;
        std_write_82b80(&oss, "in Json::Value::setComment(): Comments must start with /");
        _wassert(L"false && oss.str().c_str()", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0xA2Du);
        abort();
    }
    char* res = Json_duplicateStringValue(text, len);
    *self = res;
    return res;
}
