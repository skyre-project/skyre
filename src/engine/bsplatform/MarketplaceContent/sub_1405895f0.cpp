// name: MarketplaceContent::LookupRecordFlag  // src: GUESS (confidence: low) (builds name string from self->unk20 or default, fills a 376-byte record, returns byte 0xE5 if lookup)
// Looks up a named string (or default), runs sub_1415bde20/bd060 on a 376-byte record, returns record byte 0xE5 if ok.
#include "types/MarketplaceContent.h"
#include "global_names.h"  // global names
struct MarketplaceContent;
// Opaque_1415bde20_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg4;
// Opaque_1415bde20_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg3;

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, Opaque_1415bde20_arg3* p3, Opaque_1415bde20_arg4* p4);
extern "C" bool sub_1415bd060(void* self);
extern "C" char DAT_141b58020[];

namespace {
struct Str {
    void* p;
    unsigned n;
};
struct Buf {
    char d[376];
    ~Buf() { MarketplaceContent_dtor_bdb80((MarketplaceContent*)d); }
};
}

extern "C" unsigned char sub_1405895f0(MarketplaceContent* self /* src: GUESS (medium) */) {
    // Use the per-object name string when set, otherwise the global default.
    const char* name = str_Empty_19;  // src: GUESS (medium)
    if (self->unk20)
        name = (const char*)self->unk20;
    unsigned char result = 0;  // src: GUESS (high)
    Str str;  // src: GUESS (medium)
    str.p = 0;
    str.n = 0;
    BSString_Set_0d710(&str, name, 0);
    Buf record;  // src: GUESS (medium)
    // Fill the 376-byte record from the name string; sub_1415bd060 validates it.
    MarketplaceContent_ctor_bde20(record.d, (long long*)&str, 0, 0);
    if (sub_1415bd060(record.d))
        result = record.d[0xE5];
    return result;
}
