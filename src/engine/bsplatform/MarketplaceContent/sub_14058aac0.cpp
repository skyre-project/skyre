// name: MarketplaceContent::GetContentInfo  // src: GUESS (confidence: low) (builds temp MarketplaceContent from string, checks it, copies result to out, then destroys it)
// Builds a BSString from a/a2 default-string source into a scrap object, tests it, then runs the handler and scrap dtor.
#include "types/MarketplaceContentRecord.h"
#include <windows.h>
#include "types/MarketplaceContent.h"
#include "global_names.h"  // global names
struct MarketplaceContent;
struct MarketplaceContentRecord;

// Opaque_14058aac0_ctxA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058aac0_ctxA;

// Opaque_14058aac0_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14058aac0_ctxB;

struct BSStr {
    char* data;
    unsigned size;
};

extern "C" char DAT_141b58020[];

extern "C" void MarketplaceContent_UpdateFromUserContent(MarketplaceContent* content, MarketplaceContentRecord* record);  // 14058a1c0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, void* p3, void* p4);  // 1415bde20
extern "C" bool MarketplaceContent_RefreshFromLookup(void* self);  // 1415bd060
extern "C" void BSPlatform_BSUserContent_FillMarketplaceContent(void* self, void* scrap);  // 14058b1d0
extern "C" void MarketplaceContent_NotifyChanged(MarketplaceContent* scrap);  // 14058c530

namespace {
struct Scrap {
    char d[376];
    ~Scrap() { MarketplaceContent_dtor_bdb80((MarketplaceContent*)d); }
};
}

extern "C" void sub_14058aac0(MarketplaceContent* self /* src: GUESS (high) */, MarketplaceContentRecord* out /* src: GUESS (low) */) {
    Scrap scrap;  // src: GUESS (medium)
    MarketplaceContent_UpdateFromUserContent(self, out);
    const char* str = (char*)self->contentIdText;  // src: GUESS (medium)
    const char* text = str ? str : str_Empty_19;  // src: GUESS (medium)
    struct {
        long long a;
        int b;
    } strObj = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    long long& strBuf = strObj.a;  // src: GUESS (medium)
    int& strLen = strObj.b;  // src: GUESS (medium)
    // BSString::Set: copies the default text into the temp string
    BSString_Set_0d710(&strBuf, text, 0);
    Opaque_14058aac0_ctxA* ctxA;  // src: GUESS (low)
    Opaque_14058aac0_ctxB* ctxB;  // src: GUESS (low)
    MarketplaceContent_ctor_bde20(scrap.d, &strBuf, ctxA, ctxB);
    if (MarketplaceContent_RefreshFromLookup(scrap.d)) {
        BSPlatform_BSUserContent_FillMarketplaceContent(out, scrap.d);
        MarketplaceContent_NotifyChanged((MarketplaceContent*)scrap.d);
    }
}
