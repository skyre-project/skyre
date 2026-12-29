// name: BSPlatform::ContentVersion::ContentVersion  // src: GUESS (confidence: medium) (number plus its decimal text; embedded as BSUserContent::version, compared with the installed version for updates)
// sub_140ce7930 -- record ctor: id at +0, a BSString-like member at +8 (ptr + len, 16 bytes)
// filled by the printf-style formatter 0x140127190 with fmt "%d"-ish and id==-1 ? 0 : id.
#include <new>
#include "mem_alloc_free.h"
#include "global_names.h"
extern "C" char DAT_141b58508[];
extern "C" void FormatString_27190(void* dst, const char* fmt, ...);  // 140127190

namespace {
struct Str {
    void* p;
    int n;
    Str() : p(0), n(0) {}
    ~Str() {
        if (p) MMFree(p);
    }
};
struct Rec {
    int id;
    Str s;
    Rec(int id_, void* fmtArg /* src: GUESS (low) */) : s() {
        id = id_;
        int v = 0;
        if (id_ != -1) v = id_;
        FormatString_27190(&s, str_D_2, v, fmtArg);
    }
};
}

extern "C" Rec* sub_140ce7930(Rec* self, int id, void* unusedArg /* src: GUESS (low) */, void* fmtArg /* src: GUESS (low) */) {
    return new (self) Rec(id, fmtArg);
}
