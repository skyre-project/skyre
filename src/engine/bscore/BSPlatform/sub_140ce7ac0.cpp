// name: Rec::Rec(const Rec&)  // src: GUESS (confidence: medium) (placement-new copy ctor, re-inits BSString)
#include <new>
// sub_140ce7ac0 -- copy ctor of {int id; BSString str @+8}: re-inits the string
// from the source's c-string (or the shared empty string DAT_141b58020 when null).
// BSString = {char* data; ushort len; ushort cap}; set via sub_14010d710(this, cstr, 0).
#include "mem_tag_scope_core_tls.h"
#include "global_names.h"  // global names
extern "C" void BSString_Set_0d710(void*, const char*, int);  // 14010d710
extern "C" char DAT_141b58020[];
namespace {
struct BSString {
    char* data;
    unsigned short len, cap;
    __forceinline BSString() : data(0), len(0), cap(0) {}
    __forceinline ~BSString() {
        if (data) MMFree(data);
    }
};
struct Rec {
    int id;
    int pad;
    BSString str;
    Rec(const Rec& o) : id(o.id) {
        BSString_Set_0d710(&str, o.str.data ? o.str.data : str_Empty_19, 0);
    }
};
}
extern "C" Rec* sub_140ce7ac0(Rec* self, const Rec* o) {
    new (self) Rec(*o);
    return self;
}
