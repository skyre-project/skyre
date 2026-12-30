// name: MarketplaceContent::LookupRecordFlag  // src: GUESS (confidence: low) (builds name string from self->unk20 or default, fills a 0x168-byte record, returns byte 0xE5 if lookup)
// Looks up a named string (or default), runs sub_1415bde20/bd060 on a 0x168-byte record, returns record byte 0xE5 if ok.
#include "types/MarketplaceContent.h"
#include "global_names.h"  // global names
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
extern "C" bool sub_1405895f0(MarketplaceContent* self /* src: GUESS (medium) */) throw(...) {
    // Use the per-object name string when set, otherwise the global default.
    Buf record(self);  // src: GUESS (medium)
    return MarketplaceContent_RefreshFromLookup(&record) ? record.flag : false;
}
