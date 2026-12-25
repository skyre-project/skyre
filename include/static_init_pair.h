// "Pair of globals" static-initializer thunks: two adjacent 16-byte objects
// constructed by sub_140ce0cb0 / sub_140ce0970, then atexit(<combined dtor thunk>).
// The -2 EH-state frame + `nop` after each ctor call is the unwind-state bookkeeping of an
// aggregate whose members have non-trivial dtors (inlined implicit G::G()).  The ctors are
// bound to the retail functions via /alternatename; the member dtors only appear in unwind
// funclets (not part of the matched thunk) and are kept out of line.
#pragma once
#include <stdlib.h>
struct A { A(); ~A(); char x[16]; };
struct B { B(); ~B(); char y[16]; };
#pragma comment(linker, "/alternatename:??0A@@QEAA@XZ=sub_140ce0cb0")
#pragma comment(linker, "/alternatename:??0B@@QEAA@XZ=sub_140ce0970")
// ~A is the unwind action when B's ctor throws (retail EH map: sub_140ce0f30 on the first object)
#pragma comment(linker, "/alternatename:??1A@@QEAA@XZ=sub_140ce0f30")
struct Pair { A a; B b; };
struct PlaceTag {};
inline void* operator new(size_t, PlaceTag, void* p) { return p; }
#define M1C_PAIR(THUNK, GLOBAL, DTOR)                         \
    extern "C" Pair GLOBAL;                                      \
    extern "C" void DTOR();                                   \
    extern "C" void THUNK() {                                 \
        new (PlaceTag(), &GLOBAL) Pair;                      \
        atexit(DTOR);                                         \
    }
