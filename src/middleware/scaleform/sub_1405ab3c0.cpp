// name: MarketplaceContent_RequestRating  // src: GUESS (confidence: low) (sends request 0xD2 with the content's name and two values)
// sub_1405ab3c0: forwards (global, 0xD2, a1->name or Default, a2, a3) to sub_1405f5350
#include "global_names.h"  // global names

namespace {
// Struct_1405ab3c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ab3c0_a1 {
    unsigned char _pad_0[0x18];
    void* contentPath;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ab3c0_a1) == 0x20, "Struct_1405ab3c0_a1 layout");
}
extern "C" void* DAT_1432049c0;
extern "C" char DAT_141b58020[];
extern "C" void* BNETRequester_StartRequest_f5350(void* ctx, int id, const char* name, int kind, void* reportReason);  // 1405f5350

extern "C" void* sub_1405ab3c0(Struct_1405ab3c0_a1* requestSource /* src: GUESS (medium) */, int kind /* src: GUESS (medium) */, void* reportReason /* src: GUESS (medium) */) {
    void* v = requestSource->contentPath;
    const char* s = v ? (const char*)v : str_Empty_19;
    return BNETRequester_StartRequest_f5350(g_pRequester, 0xD2, s, kind, reportReason);
}
