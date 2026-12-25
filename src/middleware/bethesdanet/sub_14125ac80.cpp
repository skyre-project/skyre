// name: BSPlatform::ContentId::ContentId_14125ac80  // src: GUESS (confidence: high) (constructor of { int id=-1; int len=0; Str s1 @+8; Str s2 @+0x18 } followed by BSPlatform::ContentId::Set(this, id, len, s1.p ? s1.p : DAT_141b58020))
// sub_14125ac80 -- constructor of { int id=-1; int len=0; Str s1 @+8; Str s2 @+0x18 } followed by
// sub_14125b7a0(this, id, len, s1.p ? s1.p : DAT_141b58020).  Str = {char* p; unsigned n;} with
// out-of-line ctor sub_14010d710(this,a,b) and dtor sub_14010d6a0 (the unwind actions in .pdata:
// state0 -> ~s1, state1 -> ~s2), which is why retail keeps `this` in its home slot.
#include <new>
#include "global_names.h"  // global names
extern "C" void BSString_Set_0d710(void*, unsigned long long, unsigned long long);  // 14010d710
extern "C" void FreeBlockAndNull(void*);  // 14010d6a0
extern "C" void BSPlatform_ContentId_Set(void*, int, int, const char*);  // 14125b7a0
extern "C" char DAT_141b58020[];

namespace {
struct Str {
    char* p;
    unsigned n;
    __forceinline Str() : p(0), n(0) {}
    __forceinline Str(unsigned long long a, unsigned long long b) : p(0), n(0) { BSString_Set_0d710(this, a, b); }
    __forceinline ~Str() { FreeBlockAndNull(this); }
};
struct Rec {
    int id;
    int len;
    Str s1;
    Str s2;
    Rec() : id(-1), len(0), s1(0, 0), s2() {
        BSPlatform_ContentId_Set(this, id, len, s1.p ? s1.p : str_Empty_19);
    }
};
}

extern "C" void* sub_14125ac80(void* self) {
    return new (self) Rec();
}
