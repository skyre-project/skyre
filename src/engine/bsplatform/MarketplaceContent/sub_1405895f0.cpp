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
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, Opaque_1415bde20_arg3* p3, Opaque_1415bde20_arg4* p4);
extern "C" bool sub_1415bd060(void* self) throw(...);
extern "C" char DAT_141b58020[];


namespace {
// the engine string: owns a copy of the text; the callee it is passed to destroys it
struct Str {
    void* p;
    unsigned n;
    __forceinline Str() : p(nullptr), n(0) {}
    __forceinline Str(const char* text) : Str() { BSString_Set_0d710(this, text, 0); }
    Str(const Str& other);
    ~Str();
};
// the 0x168-byte record read from the content of that name
struct Buf {
    char unk00[0xE5];
    bool flag;       // 0xE5
    char unkE6[0x168 - 0xE6];
    __declspec(noinline) Buf(Str name) throw(...);  // sub_1415bde20
    ~Buf() { MarketplaceContent_dtor_bdb80((MarketplaceContent*)this); }
};
}

// body: MUDCRAB (skyrim/interface/MarketplaceFile_589440.cpp)
extern "C" bool sub_1405895f0(MarketplaceContent* self /* src: GUESS (medium) */) throw(...) {
    // Use the per-object name string when set, otherwise the global default.
    Buf record(self->unk20 ? (const char*)self->unk20 : str_Empty_19);  // src: GUESS (medium)
    return sub_1415bd060(&record) ? record.flag : false;
}
