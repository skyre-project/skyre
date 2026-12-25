// vector_emplace_reallocate.h -- the MSVC (v141 / VS2017 15.9) std::vector<T>::_Emplace_reallocate algorithm,
// written once and stamped out per element type through an `Ops` policy:
//   static void Xlength();                                   // _Xlength_error (noreturn)
//   static void Construct(char* slot, void* args);           // construct the new element
//   static void CopyConstruct(char* dst, char* src);         // element relocation (inline loop)
//   static void Umove(Vec3*, char* f, char* l, char* dst);   // out-of-line _Umove
//   static void Destroy(char* first, char* last);
// It is a macro (not a template) so the body lands in the extern "C" sub_ symbol itself.
#pragma once
#include "mem_tag_aligned_stl_free.h"

struct Vec3 { char* first; char* last; char* end; };

#define H8_DEFINE_EMPLACE_REALLOC(NAME, ES_, MAXN_, Ops)                                      \
extern "C" char* NAME(Vec3* v, char* where, void* args) {                                     \
    const unsigned long long ES = ES_;                                                        \
    const long long MAXN = MAXN_;                                                             \
    long long whereOff = (where - v->first) / (long long)ES;                                  \
    long long oldSize  = (v->last - v->first) / (long long)ES;                                \
    if (oldSize == MAXN)                                                                      \
        Ops::Xlength();                                                                       \
    unsigned long long newSize = oldSize + 1;                                                 \
    unsigned long long oldCap  = (v->end - v->first) / (long long)ES;                         \
    unsigned long long newCap  = newSize;                                                     \
    if (oldCap <= (unsigned long long)MAXN - (oldCap >> 1)) {                                 \
        newCap = (oldCap >> 1) + oldCap;                                                      \
        if (newCap < newSize) newCap = newSize;                                               \
    }                                                                                         \
    unsigned long long bytes = newCap * ES;                                                   \
    if (newCap > (unsigned long long)MAXN) bytes = (unsigned long long)-1;                    \
    char* buf = (char*)MemoryManager_AllocAligned_0ec50(bytes);                                                  \
    char* slot = buf + whereOff * (long long)ES;                                              \
    char* constructedLast  = slot + ES;                                                       \
    char* constructedFirst = constructedLast;                                                 \
    try {                                                                                     \
        Ops::Construct(slot, args);                                                           \
        constructedFirst = slot;                                                              \
        char* oldEnd = v->last;                                                               \
        if (where == oldEnd) {                                                                \
            struct Backout {                                                                  \
                char* first; char* last;                                                      \
                ~Backout() { Ops::Destroy(first, last); }                                     \
            } bo = { buf, buf };                                                              \
            for (char* src = v->first; src != oldEnd; src += ES) {                            \
                Ops::CopyConstruct(bo.last, src);                                             \
                bo.last += ES;                                                                \
            }                                                                                 \
            bo.first = bo.last;                                                               \
        } else {                                                                              \
            Ops::Umove(v, v->first, where, buf);                                              \
            constructedFirst = buf;                                                           \
            Ops::Umove(v, where, v->last, constructedLast);                                   \
        }                                                                                     \
    } catch (...) {                                                                           \
        Ops::Destroy(constructedFirst, constructedLast);                                      \
        StlFree(buf, newCap * ES);                                                            \
        throw;                                                                                \
    }                                                                                         \
    if (v->first) {                                                                           \
        Ops::Destroy(v->first, v->last);                                                      \
        StlFree(v->first, (unsigned long long)((v->end - v->first) / (long long)ES) * ES);    \
    }                                                                                         \
    v->first = buf;                                                                           \
    v->last  = buf + newSize * ES;                                                            \
    v->end   = buf + newCap * ES;                                                             \
    return v->first + whereOff * (long long)ES;                                               \
}
