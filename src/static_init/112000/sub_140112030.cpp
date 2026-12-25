// name: StaticInitRecord_CopyConstruct  // src: GUESS (confidence: medium) (placement-new of a {name, id, name2} record from a source struct, empty strings defaulted)
// sub_140112030: copy-construct a {name, id, name2} record from a source record, defaulting empty strings.
#include <new>
#include "global_names.h"  // global names
struct Opaque_140112030_self;
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, int extra);  // 14010d710
extern "C" void DeallocateAndNull(void* self);  // 14010c540
namespace {
struct Src { const char* a; void* pad; const char* id; const char* b; };
struct S {
    char* p; int n;
    S(const char* s) { p = 0; n = 0; BSString_Set_0d710(this, s ? s : str_Empty_19, 0); }
    ~S() { DeallocateAndNull(this); }
};
struct Rec {
    S a; const char* id; S b;
    Rec(const Src* s) : a(s->a), id(s->id), b(s->b) {}
};
}
extern "C" void* sub_140112030(Opaque_140112030_self* self, const Src* s) {
    __assume(self != 0);
    return new (self) Rec(s);
}
