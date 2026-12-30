// name: MarketplaceContent::CheckProductFlag  // src: GUESS (confidence: low) (reads string at self+0x20 with default fallback, runs compare helper, returns flag byte from probe o)
// Probe a default-string field of an object, run a compare/test helper and return a flag byte from the result object.
#include <windows.h>
#include "types/MarketplaceContent.h"
#include "global_names.h"  // global names
struct MarketplaceContent;

// Opaque_140589680_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140589680_arg3;

// Opaque_140589680_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140589680_arg4;

extern "C" bool BSString_Set_0d710(struct BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, void* p3, void* p4);  // 1415bde20
extern "C" bool MarketplaceContent_RefreshFromLookup(void* self);  // 1415bd060
extern "C" char DAT_141b58020[];

namespace {
struct Guard {
    char d[376];
    ~Guard() { MarketplaceContent_dtor_bdb80((MarketplaceContent*)d); }
};
}

extern "C" unsigned char sub_140589680(MarketplaceContent* self /* src: GUESS (medium) */) {
    Guard probe;  // src: GUESS (low)
    char* field = (char*)self->contentIdText;  // object's optional string pointer at +0x20 (src: GUESS (low))
    const char* text = field ? field : str_Empty_19;  // fall back to the default string (src: GUESS (low))
    unsigned char flag = 0;  // src: GUESS (low)
    struct {
        long long a;
        int b;
    } str_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    long long& str = str_s.a;  // src: GUESS (medium)
    int& len = str_s.b;  // src: GUESS (low)
    BSString_Set_0d710((BSStr*)&str, text, 0);  // BSString::Set; src: GUESS (low)
    Opaque_140589680_arg3* arg3;  // src: GUESS (low)
    Opaque_140589680_arg4* arg4;  // src: GUESS (low)
    MarketplaceContent_ctor_bde20(probe.d, &str, arg3, arg4);  // MarketplaceContent::MarketplaceContent (result object ctor); src: GUESS (low)
    bool ok = MarketplaceContent_RefreshFromLookup(probe.d);  // MarketplaceContent::RefreshFromLookup; src: GUESS (low)
    unsigned char flagByte = probe.d[0xE5];  // result object flag byte (src: GUESS (low))
    flag = ok ? flagByte : flag;
    (void)len;
    return flag;  // src: GUESS (low)
}
