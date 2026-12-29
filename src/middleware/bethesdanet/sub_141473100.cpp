// name: Variant::Variant  // src: GUESS (confidence: medium) (copies the number at +238 that says which of two kinds is there, then that kind)
// Copies a value that is one of two kinds, or nothing.
struct Variant {
    char unk000[0x238];                 // 000
    int kind;                           // 238
};
constexpr int kFirstKind = 0;
constexpr int kSecondKind = 1;

extern "C" void bnet_Catalog_Fulfillment_dtor(Variant* self);  // 141473170: destroys what is there
extern "C" void bnet_Catalog_FulfillmentItem_FulfillmentItem_Copy(Variant* self, const Variant* other);  // 141472ec0: copies the first kind
extern "C" void bnet_Catalog_CurrencyInfo_ctor(Variant* self, const Variant* other);  // 141263540: copies the second kind

extern "C" Variant* sub_141473100(Variant* self, const Variant* other) {
    bnet_Catalog_Fulfillment_dtor(self);
    self->kind = other->kind;
    if (self->kind == kFirstKind)
        bnet_Catalog_FulfillmentItem_FulfillmentItem_Copy(self, other);
    else if (self->kind == kSecondKind)
        bnet_Catalog_CurrencyInfo_ctor(self, other);
    return self;
}
