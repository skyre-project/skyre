// name: MarketplaceContent::CheckProductFlag  // src: GUESS (confidence: low) (reads string at self+0x20 with default fallback, runs compare helper, returns flag byte from probe o)
// Probe a default-string field of an object, run a compare/test helper and return a flag byte from the result object.
#include "types/MarketplaceContent.h"
#include "global_names.h"  // global names
#include <windows.h>
struct MarketplaceContent;
// Opaque_1415bde20_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg4;
// Opaque_1415bde20_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg3;

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve) throw(...);  // 14010d710
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0: the string's destructor
extern "C" bool MarketplaceContent_RefreshFromLookup(void* self) throw(...);  // 1415bd060
extern "C" char DAT_141b58020[];


namespace {
// the engine string: owns a copy of the text; the callee it is passed to destroys it
struct Str {
    void* p;
    unsigned n;
    __forceinline Str() : p(nullptr), n(0) {}
    __forceinline Str(const char* text) : Str() { BSString_Set_0d710(this, text, 0); }
    Str(const Str& other);  // declared only: never copied
    ~Str() { FreeBlockAndNull(&p); }
};
}
extern "C" void* MarketplaceContent_ctor_bde20(void* record, Str name) throw(...);  // 1415bde20: destroys name
namespace {
// the 0x168-byte record read from the content of that name
struct Buf {
    char unk00[0xE5];
    bool flag;       // 0xE5
    char unkE6[0x168 - 0xE6];
    // the name is the object's own string when set, otherwise the global default
    __forceinline Buf(MarketplaceContent* self) { MarketplaceContent_ctor_bde20(this, self->contentIdText ? (const char*)self->contentIdText : str_Empty_19); }
    ~Buf() { MarketplaceContent_dtor_bdb80((MarketplaceContent*)this); }
};
}

// body: MUDCRAB (skyrim/interface/MarketplaceFile_589440.cpp)
extern "C" bool sub_140589680(MarketplaceContent* self /* src: GUESS (medium) */) throw(...) {
    // Use the per-object name string when set, otherwise the global default.
    Buf record(self);  // src: GUESS (medium)
    return MarketplaceContent_RefreshFromLookup(&record) ? record.flag : false;
}
