// name: bnet::Catalog::Fulfillment::Fulfillment_Copy  // src: GUESS (confidence: medium) (copy dword +0x238 from a2 to a1; dispatch 0 -> bnet::Catalog::FulfillmentItem::FulfillmentItem_Copy, 1 -> bnet::ModRecord_CopyConstruct; return a1)
// sub_141472cc0: copy dword +0x238 from a2 to a1; dispatch 0 -> sub_141472ec0, 1 -> sub_141263540; return a1.

namespace {
// Struct_141472cc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472cc0_a1 {
    unsigned char _pad_0[0x238];
    int type;  // 238  src: GUESS (medium)
};
static_assert(sizeof(Struct_141472cc0_a1) == 0x23C, "Struct_141472cc0_a1 layout");
}

namespace {
// Struct_141472cc0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141472cc0_a2 {
    unsigned char _pad_0[0x238];
    int type;  // 238  src: GUESS (medium)
};
static_assert(sizeof(Struct_141472cc0_a2) == 0x23C, "Struct_141472cc0_a2 layout");
}
extern "C" void bnet_Catalog_FulfillmentItem_FulfillmentItem_Copy(void* dest, void*);  // 141472ec0
extern "C" void bnet_Catalog_CurrencyInfo_ctor(void* dest, void* a2);  // 141263540

extern "C" void* sub_141472cc0(Struct_141472cc0_a1* self, Struct_141472cc0_a2* source /* src: GUESS (medium) */) {
    int v = source->type;
    self->type = v;
    if (v != 0x7fffffff) {
        if (v == 0) {
            bnet_Catalog_FulfillmentItem_FulfillmentItem_Copy(self, source);
        } else if (v == 1) {
            bnet_Catalog_CurrencyInfo_ctor(self, source);
        }
    }
    return self;
}
