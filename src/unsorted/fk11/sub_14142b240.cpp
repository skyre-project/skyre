// name: std::vector<bool>::_Insert_x  // src: GUESS (confidence: high) (reserves room, shifts tail bits with CopyBackward, returns insert offset, matching MSVC _Insert_x)
// sub_14142b240: std::vector<bool>::_Insert_x
#include <stdint.h>
#include <stddef.h>

namespace {

struct VbValArg {
    void* container;
    unsigned int* val;
};

struct VbIter {
    unsigned int* ptr;
    size_t off;

    __forceinline VbIter(unsigned int* p, size_t o = 0) : ptr(p), off(o) {}

    __forceinline VbIter& operator+=(ptrdiff_t d) {
        if (d < 0 && off < 0 - (size_t)d) {
            off += d;
            ptr -= 1 + ((size_t)(-1) - off) / 32;
            off &= 31;
        } else {
            off += d;
            ptr += off / 32;
            off &= 31;
        }
        return *this;
    }

    __forceinline VbIter operator+(ptrdiff_t d) const {
        VbIter tmp = *this;
        return (tmp += d);
    }

    __forceinline VbIter& operator--() {
        if (off != 0) {
            --off;
        } else {
            off = 31;
            --ptr;
        }
        return *this;
    }

    __forceinline bool operator==(const VbIter& rhs) const {
        return ptr == rhs.ptr && off == rhs.off;
    }

    __forceinline bool operator!=(const VbIter& rhs) const {
        return !(*this == rhs);
    }
};

struct VbVec {
    unsigned int* myfirst;
    unsigned int* mylast;
    unsigned int* myend;
    size_t mysize;

    __forceinline VbIter begin() const {
        return VbIter(myfirst, 0);
    }

    __forceinline VbIter end() const {
        return begin() + (ptrdiff_t)mysize;
    }
};

__forceinline void CopyBackward(VbIter first, VbIter last, VbIter dest) {
    while (first != last) {
        --last;
        --dest;
        unsigned int mask = 1u << last.off;
        if ((*last.ptr & mask) != 0) {
            *dest.ptr |= (1u << dest.off);
        } else {
            *dest.ptr &= ~(1u << dest.off);
        }
    }
}

}  // namespace

extern "C" void std_vector_unsigned_resize(void* self, size_t new_nw, VbValArg val);  // 141427b60
extern "C" __declspec(noreturn) void std_vector_Xlen_2b810(void* self);

extern "C" size_t sub_14142b240(VbVec* self, const VbIter* where_it, size_t count) {
    size_t off = ((where_it->ptr - self->myfirst) << 5) + where_it->off;
    if (count != 0) {
        size_t old_size = self->mysize;
        if (0x7FFFFFFFFFFFFFFFULL - old_size < count) {
            std_vector_Xlen_2b810(self);
        }
        unsigned int zero = 0;
        VbValArg arg{self, &zero};
        std_vector_unsigned_resize(self, (old_size + count + 0x1F) >> 5, arg);
        if (self->mysize == 0) {
            self->mysize = count;
        } else {
            VbIter old_end = self->end();
            self->mysize += count;
            CopyBackward(self->begin() + (ptrdiff_t)off, old_end, self->end());
        }
    }
    return off;
}
