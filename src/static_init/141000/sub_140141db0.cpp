// name: std::vector<MarketplaceContent>::assign  // src: GUESS (confidence: medium) (MSVC _Buy/_Ucopy vector assign over 0x170-byte elements; copy-assign callee is MarketplaceContent::o)
// sub_140141db0 -- std::vector<T>::assign(const T* first, const T* last) for a 0x170-byte
// element: (a) grow -> destroy+free old storage, _Buy new, _Ucopy; (b) shrinking-from-above
// -> copy-assign over the live prefix then _Ucopy the tail; (c) fits -> copy-assign and
// destroy the surplus.
#include "mem_tag_aligned_stl_free.h"

struct Vec3 { char* first; char* last; char* end; };
extern "C" {
__declspec(noreturn) void ThrowVectorTooLongError_1edb0();                              // _Xlength_error
void  MarketplaceContent_dtor_bdb80(void* elem);                                        // element dtor
void  MarketplaceContent_assign(void* dst, void* src);                              // element copy-assign
void  std_vector_T_Buynow(Vec3* v, unsigned long long cap);                   // _Buy (allocate capacity)
char* UninitializedCopyConstruct170(char* first, char* last, char* dest, Vec3* v);      // _Ucopy
}

static const long long kElem = 0x170;
static const unsigned long long kMax = 0xb21642c8590b21ull;

extern "C" void sub_140141db0(Vec3* v, char* first, char* last) {
    char* myEnd   = v->last;
    char* myFirst = v->first;
    unsigned long long count = (unsigned long long)((last - first) / kElem);
    unsigned long long size  = (unsigned long long)((myEnd - myFirst) / kElem);
    unsigned long long cap   = (unsigned long long)((v->end - myFirst) / kElem);
    if (cap < count) {
        if (count > kMax)
            ThrowVectorTooLongError_1edb0();
        unsigned long long newCap = count;
        if (cap <= kMax - (cap >> 1)) {
            newCap = (cap >> 1) + cap;
            if (newCap < count) newCap = count;
        }
        if (myFirst) {
            for (char* p = myFirst; p != myEnd; p += kElem)
                MarketplaceContent_dtor_bdb80(p);
            StlFree(v->first, cap * kElem);
        }
        std_vector_T_Buynow(v, newCap);
        v->last = UninitializedCopyConstruct170(first, last, v->first, v);
    } else if (size < count) {
        char* mid = first + size * kElem;
        char* dst = myFirst;
        for (char* src = first; src != mid; src += kElem, dst += kElem)
            MarketplaceContent_assign(dst, src);
        if (first != mid) myEnd = v->last;
        v->last = UninitializedCopyConstruct170(mid, last, myEnd, v);
    } else {
        char* newLast = myFirst + count * kElem;
        char* dst = myFirst;
        for (char* src = first; src != last; src += kElem, dst += kElem)
            MarketplaceContent_assign(dst, src);
        if (first != last) myEnd = v->last;
        for (char* p = newLast; p != myEnd; p += kElem)
            MarketplaceContent_dtor_bdb80(p);
        v->last = newLast;
    }
}
