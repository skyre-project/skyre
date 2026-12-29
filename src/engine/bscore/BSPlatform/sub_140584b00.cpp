// name: BSPlatform::ContentId::ContentId_Copy  // src: GUESS (confidence: high) (copy constructor; callers destroy the copy with ContentId::~ContentId)
// sub_140584b00 -- copy constructor of a record { u32 a; u32 b; BSString s1 @+8; BSString s2 @+0x18 }.
#include <new>
#include "global_names.h"
// BSString = { char* data; u16 size; u16 cap } (dtor sub_14010d6a0, Set sub_14010d710). Each
// member is copy-constructed (zero-init, then Set from the source c-string or the shared empty
// literal); the RAII members give the -2 EH frame, the saved `this` home and the per-call nops.
extern "C" {
void FreeBlockAndNull(void* str);  // BSString::~BSString
void BSString_Set_0d710(void* str, const char* s, int n);  // BSString::Set
extern char DAT_141b58020[];  // ""
}

namespace {
struct BSString {
    char* data;
    unsigned short size;
    unsigned short cap;
    BSString(const BSString& o) : data(0), size(0), cap(0) {
        BSString_Set_0d710(this, o.data ? o.data : str_Empty_19, 0);
    }
    ~BSString() { FreeBlockAndNull(this); }
};
struct Rec {
    unsigned a, b;
    BSString s1;
    BSString s2;
    Rec(const Rec& o) : a(o.a), b(o.b), s1(o.s1), s2(o.s2) {}
};
}

extern "C" Rec* sub_140584b00(Rec* dst, const Rec* src) {
    new (dst) Rec(*src);
    return dst;
}
