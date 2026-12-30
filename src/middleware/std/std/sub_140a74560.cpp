// name: std::basic_filebuf<char>::~basic_filebuf  // src: GUESS (confidence: high) (std::basic_filebuf<char, std::char_traits<char>> destructor)
// sub_140a74560: std::basic_filebuf<char, std::char_traits<char>> destructor
#include "types/basic_filebuf.h"
#include <stddef.h>

extern "C" void* vtbl_1419b3ec8[];
extern "C" long long std_basic_filebuf_close(void* self);  // 140a74ef0

namespace std {
template <class Elem>
struct char_traits {};

template <class Elem, class Traits>
class basic_streambuf {
public:
    __declspec(dllimport) virtual ~basic_streambuf() noexcept;

protected:
    __declspec(dllimport) Elem* eback() const;
    __declspec(dllimport) void setg(Elem* gbeg, Elem* gnext, Elem* gend);
};
}  // namespace std

namespace {
struct Filebuf : std::basic_streambuf<char, std::char_traits<char>> {
    char pad_08[0x68];
    char smallbuf_70[0x0c];
    bool close_on_dtor_7c;
    char pad_7d[0x03];
    void* file_80;
    char* saved_eback_88;
    char* saved_egptr_90;

    __forceinline void dtor_body() {
        *(void***)this = vtbl_1419b3ec8;
        if (file_80 && eback() == smallbuf_70) {
            setg(saved_eback_88, saved_eback_88, saved_egptr_90);
        }
        if (close_on_dtor_7c) {
            std_basic_filebuf_close(this);
        }
    }

    ~Filebuf() noexcept {
        dtor_body();
    }
};
}  // namespace

extern "C" void sub_140a74560(basic_filebuf* self /* src: GUESS (medium) */) {
    ((Filebuf*)self)->Filebuf::~Filebuf();
}
