// name: std::operator<<_140382b80  // src: GUESS (confidence: high) (std::operator<<(std::ostream&, const char*))
// sub_140382b80: std::operator<<(std::ostream&, const char*)
#include <stdint.h>

namespace {
// Struct_140382b80_ios: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140382b80_ios {
    unsigned char _pad_0[0x58];
    unsigned char fillChar[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140382b80_ios) == 0x60, "Struct_140382b80_ios layout");
}

extern "C" char* std_basic_ostream_sentry_ctor(char* self, long long a2);  // 1403836a0

namespace std {
template <class _Elem>
struct char_traits {};

class __declspec(dllimport) ios_base {
public:
    int flags() const;
    long long width() const;
    long long width(long long);
};

template <class _Elem, class _Traits>
class __declspec(dllimport) basic_streambuf {
public:
    int sputc(_Elem);
    long long sputn(const _Elem*, long long);
};

template <class _Elem, class _Traits>
class __declspec(dllimport) basic_ios : public ios_base {
public:
    basic_streambuf<_Elem, _Traits>* rdbuf() const;
    void setstate(int, bool);
};

template <class _Elem, class _Traits>
class __declspec(dllimport) basic_ostream : virtual public basic_ios<_Elem, _Traits> {
public:
    void _Osfx();
};
}  // namespace std

namespace {
typedef std::basic_ostream<char, std::char_traits<char>> ostream_t;
typedef std::basic_ios<char, std::char_traits<char>> ios_t;
typedef std::basic_streambuf<char, std::char_traits<char>> streambuf_t;

__forceinline ios_t* get_ios(long long a1) {
    return (ios_t*)(a1 + *(int*)(*(long long*)a1 + 4));
}

struct SentryBase {
    long long ostr;
    __forceinline ~SentryBase() noexcept {
        streambuf_t* sb = get_ios(ostr)->rdbuf();
        if (sb) {
            streambuf_t* sb2 = get_ios(ostr)->rdbuf();
            (*(void (**)(void*))(*(long long*)sb2 + 0x10))(sb2);
        }
    }
};

struct Sentry : SentryBase {
    char ok;
    __forceinline Sentry(long long a1) {
        std_basic_ostream_sentry_ctor((char*)this, a1);
    }
    __forceinline ~Sentry() noexcept {
        ((ostream_t*)ostr)->_Osfx();
    }
};
}  // namespace

extern "C" long long sub_140382b80(long long stream /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) throw(...) {
    int state = 0;
    long long len = -1;
    do {
        ++len;
    } while (text[len] != '\0');

    long long pad;
    if (get_ios(stream)->width() <= 0 || get_ios(stream)->width() <= len) {
        pad = 0;
    } else {
        pad = get_ios(stream)->width() - len;
    }

    Sentry sentry(stream);
    if (!sentry.ok) {
        state = 4;
    } else {
        if ((get_ios(stream)->flags() & 0x1C0) != 0x40) {
            for (; pad > 0; --pad) {
                ios_t* ios = get_ios(stream);
                char fill = *((char*)((Struct_140382b80_ios*)ios)->fillChar);
                if (ios->rdbuf()->sputc(fill) == -1) {
                    state = 4;
                    goto done_write;
                }
            }
        }
        if (get_ios(stream)->rdbuf()->sputn(text, len) != len) {
            state = 4;
        } else {
            for (; pad > 0; --pad) {
                ios_t* ios = get_ios(stream);
                char fill = *((char*)((Struct_140382b80_ios*)ios)->fillChar);
                if (ios->rdbuf()->sputc(fill) == -1) {
                    state = 4;
                    break;
                }
            }
        }
    done_write:
        get_ios(stream)->width(0);
    }
    get_ios(stream)->setstate(state, false);
    return stream;
}
