// name: basic_filebuf::uflow  // src: GUESS (confidence: high) (Source header names it uflow; reads gptr/egptr, calls fgetc/ungetc on the FILE handle, uses codecvt:)
// sub_140a754a0: std::basic_filebuf<char, std::char_traits<char>>::uflow
#include "record_of.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>

// Opaque_140a754a0_p1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a754a0_p1;

// Opaque_140a754a0_p2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a754a0_p2;

namespace {
// Struct_140a754a0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a754a0_base {
    unsigned char _pad_0[0x68];
    void* codecvtFacet;                        // 68  src: GUESS (low) (field of basic_filebuf)
    unsigned char pushbackChar[0x4];           // 70  src: GUESS (low) (field of basic_filebuf)
    unsigned char conversionState[0xC];           // 74  src: GUESS (low) (field of basic_filebuf)
    void* file;                        // 80  src: GUESS (medium)
    void* bufferBegin;                        // 88  src: GUESS (low)
    void* bufferEnd;                        // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140a754a0_base) == 0x98, "Struct_140a754a0_base layout");
}

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void ThrowStringLengthError();

extern "C" __declspec(dllimport) int fgetc(void*);
extern "C" __declspec(dllimport) int ungetc(int, void*);
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace std {
struct _Mbstatet {
    unsigned long _Wchar;
    unsigned short _Byte, _State;
};

template <class _Elem>
struct char_traits {};

template <class _Elem, class _Traits>
class __declspec(dllimport) basic_streambuf {
public:
    _Elem* eback() const;
    _Elem* gptr() const;
    _Elem* egptr() const;
    _Elem* _Gninc();
    void setg(_Elem*, _Elem*, _Elem*);
};

template <class _Elem, class _Byte, class _Statype>
class __declspec(dllimport) codecvt {
public:
    int in(_Statype&, const _Byte*, const _Byte*, const _Byte*&, _Elem*, _Elem*, _Elem*&) const;
};
}

namespace {
typedef void (*DeallocFn)(void*, size_t);

struct LocalString {
    union {
        char buf[16];
        char* ptr;
    } u;
    size_t size;
    size_t res;

    __forceinline LocalString() : size(0), res(15) {
        u.buf[0] = 0;
    }

    __forceinline ~LocalString() noexcept {
        if (res >= 16) {
            size_t bytes = res + 1;
            void* p = u.ptr;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                void* real_p = (void*)((const LargeBlockHeader*)p)[-1].allocation;
                if ((uintptr_t)p - (uintptr_t)real_p - 8 > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = real_p;
            }
            ((DeallocFn)(void*)&operator_delete_sized)(p, bytes);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140a754a0(std::basic_streambuf<char, std::char_traits<char>>* self) {
    if (self->gptr()) {
        char* end = self->egptr();
        if (self->gptr() < end) {
            return (unsigned char)*self->_Gninc();
        }
    }

    Struct_140a754a0_base* base = (Struct_140a754a0_base*)self;
    if (!base->file) {
        return -1;
    }

    if (self->eback() == (char*)&base->pushbackChar) {
        Opaque_140a754a0_p1* bufferBegin = (Opaque_140a754a0_p1*)base->bufferBegin;
        Opaque_140a754a0_p2* bufferEnd = (Opaque_140a754a0_p2*)base->bufferEnd;
        self->setg((char*)bufferBegin, (char*)bufferBegin, (char*)bufferEnd);
    }

    if (!base->codecvtFacet) {
        int c = fgetc(base->file);
        if (c != -1) {
            return (unsigned char)c;
        }
        return -1;
    }

    LocalString str;
    int result;

    for (;;) {
        int c = fgetc(base->file);
        if (c == -1) {
            result = -1;
            break;
        }

        size_t old_size = str.size;
        size_t old_res = str.res;
        char* new_ptr;

        if (old_size < old_res) {
            str.size = old_size + 1;
            char* dst = (old_res >= 16) ? str.u.ptr : str.u.buf;
            dst[old_size] = c;
            dst[old_size + 1] = 0;
            new_ptr = str.u.ptr;
        } else {
            const size_t max_size = 0x7fffffffffffffffULL;
            if (max_size - old_size < 1) {
                ThrowStringLengthError();
            }
            size_t new_size = old_size + 1;
            size_t new_res = new_size | 15;
            if (new_res > max_size) {
                new_res = max_size;
            } else {
                size_t half = old_res >> 1;
                if (old_res > max_size - half) {
                    new_res = max_size;
                } else {
                    size_t grown = half + old_res;
                    if (new_res < grown) {
                        new_res = grown;
                    }
                }
            }

            new_ptr = (char*)MemoryManager_AllocAligned_0ec50(new_res + 1);
            str.size = new_size;
            str.res = new_res;

            if (old_res >= 16) {
                char* old_ptr = str.u.ptr;
                memcpy(new_ptr, old_ptr, old_size);
                new_ptr[old_size] = c;
                new_ptr[old_size + 1] = 0;

                size_t dealloc_size = old_res + 1;
                if (dealloc_size >= 0x1000) {
                    dealloc_size += 0x27;
                    char* real_ptr = (char*)((const LargeBlockHeader*)old_ptr)[-1].allocation;
                    if ((uintptr_t)(old_ptr - real_ptr - 8) > 0x1f) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                    old_ptr = real_ptr;
                }
                ((DeallocFn)(void*)&operator_delete_sized)(old_ptr, dealloc_size);
            } else {
                memcpy(new_ptr, str.u.buf, old_size);
                new_ptr[old_size] = c;
                new_ptr[old_size + 1] = 0;
            }
            str.u.ptr = new_ptr;
        }

        char out_ch;
        const char* mid_src;
        char* mid_dst;

        const char* p_end = (str.res >= 16) ? new_ptr : str.u.buf;
        const char* p_beg = (str.res >= 16) ? new_ptr : str.u.buf;

        int cvt_res = (((std::codecvt<char, char, std::_Mbstatet>*)base->codecvtFacet))->in(*(std::_Mbstatet*)&base->conversionState, p_beg, p_end + str.size, mid_src, &out_ch, &out_ch + 1, mid_dst);

        if (cvt_res < 0) {
            result = -1;
            break;
        }
        if (cvt_res <= 1) {
            if (mid_dst == &out_ch) {
                char* s_ptr = (str.res >= 16) ? str.u.ptr : str.u.buf;
                size_t n_consumed = mid_src - s_ptr;
                size_t cur_sz = str.size;
                if (cur_sz < n_consumed) {
                    n_consumed = cur_sz;
                }
                char* d_ptr = (str.res >= 16) ? str.u.ptr : str.u.buf;
                cur_sz -= n_consumed;
                str.size = cur_sz;
                memmove(d_ptr, d_ptr + n_consumed, cur_sz + 1);
                continue;
            }
            char* s_ptr = (str.res >= 16) ? str.u.ptr : str.u.buf;
            ptrdiff_t rem = (ptrdiff_t)str.size - (ptrdiff_t)mid_src + (ptrdiff_t)s_ptr;
            if (rem > 0) {
                const char* m = mid_src;
                do {
                    --rem;
                    ungetc((signed char)m[rem], base->file);
                } while (rem > 0);
            }
            result = (unsigned char)out_ch;
            break;
        }
        if (cvt_res == 3) {
            char* s_ptr = (str.res >= 16) ? str.u.ptr : str.u.buf;
            result = (signed char)*s_ptr;
            break;
        }
        result = -1;
        break;
    }

    return result;
}
