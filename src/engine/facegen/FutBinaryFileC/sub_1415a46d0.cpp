// name: ResizeCharVector  // src: GUESS (confidence: medium) (std::vector<char>-style resize; zero-fills growth, reallocates when newsize exceeds capacity)
// sub_1415a46d0: std::vector<char> resize to newsize (zero-filling on growth)
#include <stdint.h>
#include <stddef.h>
#include <string.h>

// Opaque_1415a46d0_allocBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a46d0_allocBase;

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" __declspec(noreturn) void std_vector_Xlength_27990(void);
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport, noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct VecChar {
    char* first;
    char* last;
    char* end;
};
}

extern "C" void sub_1415a46d0(VecChar* self /* src: GUESS (high) */, size_t newsize /* src: GUESS (high) */) {
    char* last = self->last;  // src: GUESS (high)
    char* first = self->first;  // src: GUESS (high)
    size_t oldsize = last - first;  // src: GUESS (high)
    size_t oldcap = self->end - first;  // src: GUESS (high)

    if (newsize > oldcap) {
        if (newsize > 0x7FFFFFFFFFFFFFFFULL) {
            std_vector_Xlength_27990();
        }
        // growth policy: grow by 1.5x, but never less than the requested size
        size_t half = oldcap >> 1;  // src: GUESS (medium)
        size_t newcap;  // src: GUESS (medium)
        if (oldcap > 0x7FFFFFFFFFFFFFFFULL - half) {
            newcap = newsize;
        } else {
            newcap = half + oldcap;
            if (newcap < newsize) {
                newcap = newsize;
            }
        }
        char* newvec = (char*)MemoryManager_AllocAligned_0ec50(newcap);  // src: GUESS (medium)
        memset(newvec + oldsize, 0, newsize - oldsize);
        memmove(newvec, self->first, self->last - self->first);
        char* oldfirst = self->first;  // src: GUESS (high)
        if (oldfirst) {
            size_t cap = self->end - oldfirst;  // src: GUESS (medium)
            void* block = oldfirst;  // src: GUESS (medium)
            // large blocks (>= 4 KiB) carry a back-pointer to the real allocation base
            if (cap >= 0x1000) {
                Opaque_1415a46d0_allocBase* allocBase = (Opaque_1415a46d0_allocBase*)*((void**)block - 1);  // src: GUESS (medium)
                cap += 0x27;
                if ((uintptr_t)block - (uintptr_t)allocBase - 8 > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                block = allocBase;
            }
            operator_delete_sized((__int64)block);
        }
        self->first = newvec;
        self->last = newvec + newsize;
        self->end = newvec + newcap;
    } else if (newsize > oldsize) {
        // growing within capacity: zero-fill the new tail
        char* newlast = first + newsize;  // src: GUESS (high)
        memset(last, 0, newlast - last);
        self->last = newlast;
    } else if (newsize != oldsize) {
        self->last = first + newsize;
    }
}
