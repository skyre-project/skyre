// name: BSPlatform::PurchaseDetails::GetEntitlement  // src: GUESS (confidence: low) (copies a2 header fields into a1, selects an optional pointer, asserts entitlement type, then calls sub_141326720(a1+0x20, a2+0x38))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141380e50: copies a2 header fields into a1, selects an optional pointer, asserts entitlement type, then calls sub_141326720(a1+0x20, a2+0x38).
#include <intrin.h>

namespace {
// Struct_141380e50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141380e50_a1 {
    long long unk00;                    // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    long long unk10;                    // 10
    long long expiryTime;                    // 18  src: GUESS (medium)
    unsigned char details[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141380e50_a1) == 0x28, "Struct_141380e50_a1 layout");
}

namespace {
// Struct_141380e50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141380e50_a2 {
    long long unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char details[0x238];         // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int detailsType;                         // 270  src: GUESS (medium)
    unsigned char _pad_274[0x4];
    long long unk278;                   // 278
    unsigned char unk280;               // 280
    unsigned char _pad_281[0x7];
    long long expiryTime;                   // 288  src: GUESS (medium)
    unsigned char hasExpiryTime;               // 290  src: GUESS (medium)
    unsigned char _pad_291[0x7];
};
static_assert(sizeof(Struct_141380e50_a2) == 0x298, "Struct_141380e50_a2 layout");
}

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" void sub_141326720(void* a, void* b);

extern "C" void* sub_141380e50(Struct_141380e50_a1* self /* src: GUESS (medium) */, Struct_141380e50_a2* purchase /* src: GUESS (medium) */) {
    long long undefinedValue;
    try {
        self->unk00 = purchase->unk00;
        self->unk08 = purchase->unk280;
        self->unk10 = purchase->unk278;
        unsigned char f = purchase->hasExpiryTime;
        long long expiryTime = f ? purchase->expiryTime : undefinedValue;
        long long unk18 = 0;
        if (f)
            unk18 = expiryTime;
        self->expiryTime = unk18;
        char* unk38 = (char*)&purchase->details;
        if (purchase->detailsType &&
            bnet_ReportAssert(
                "GetType() == DetailsType::Entitlement",
                "Invalid details type",
                "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\sdk10\\bethesdanet\\bdk\\include\\bnet\\fulfillment\\fulfillmenttype.h",
                0x90))
            __debugbreak();
        sub_141326720(&self->details, unk38);
    } catch (...) {
        throw;
    }
    return self;
}
