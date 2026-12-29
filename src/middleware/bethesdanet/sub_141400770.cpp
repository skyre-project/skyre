// name: bnet::Mods::ConvertMarketplaceData  // src: GUESS (confidence: high) (ConvertMarketplaceData: fill purchase/catalog fields of a2 via lookup chain; calls bnet::Catalog::ConvertPriceArrayBase on success)
// locals: src: GUESS (confidence: medium) (named from their use)
// ConvertMarketplaceData: fill purchase/catalog fields of a2 via lookup chain; calls sub_14144bc30 on success.

namespace {
// Struct_141400770_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141400770_a1 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_141400770_a1) == 0x38, "Struct_141400770_a1 layout");
}

namespace {
// Struct_141400770_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141400770_a2 {
    unsigned char _pad_0[0x720];
    unsigned char unk720[0x4];          // 720  src: SHAPE (embedded object: address only)
    unsigned char unk724[0x4];          // 724  src: SHAPE (embedded object: address only)
    unsigned char unk728[0x8];          // 728  src: SHAPE (embedded object: address only)
    unsigned char unk730[0x8];          // 730  src: SHAPE (embedded object: address only)
    unsigned char unk738[0x60];         // 738  src: SHAPE (embedded object: address only)
    unsigned char unk798[0x8];          // 798  src: SHAPE (embedded object: address only)
    unsigned char unk7A0[0x8];          // 7A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141400770_a2) == 0x7A8, "Struct_141400770_a2 layout");
}
extern "C" unsigned char ReadJsonBool(void* d, const char* name, void* f, int z, bool b);  // 141447b10
extern "C" unsigned char ReadJsonEnum_ed2b0(void* d, const char* name, void* fn, void* p, bool b);  // 1413ed2b0
extern "C" unsigned char ReadJsonUInt64(void* d, const char* name, void* f, int z, bool b);  // 141448b90
extern "C" unsigned char ReadJsonString_ee900(void* d, const char* name, void* f, int z, bool b);  // 1413ee900
extern "C" unsigned char ReadJsonInt(void* d, const char* name, void* f, bool r9, bool b);  // 1414481a0
extern "C" void bnet_Catalog_ConvertPriceArrayBase(void* a1, void* priceList, void** a3, void* a4);  // 14144bc30
extern "C" void* bnet_PlatformStringToEnum(void* result, const char* name);  // 1413098f0

extern "C" void sub_141400770(Struct_141400770_a1* self /* src: GUESS (medium) */, Struct_141400770_a2* marketplaceData /* src: GUESS (medium) */, void** a3, void* a4) {
    const char* nm = "ConvertMarketplaceData";
    void* v10[4];
    void* purchasedContext[4];
    void* priceContext[4];
    void* currencyContext[4];
    *a3 = 0;
    if (self->unk30 != 0) {
        purchasedContext[0] = (void*)nm;
        purchasedContext[1] = self;
        purchasedContext[2] = a3;
        purchasedContext[3] = a4;
        priceContext[0] = (void*)nm;
        priceContext[1] = self;
        priceContext[2] = a3;
        priceContext[3] = a4;
        currencyContext[0] = (void*)nm;
        currencyContext[1] = self;
        currencyContext[2] = a3;
        currencyContext[3] = a4;
        v10[0] = (void*)nm;
        v10[1] = self;
        v10[2] = a3;
        v10[3] = a4;
        if (ReadJsonBool(purchasedContext, "purchased_platform", &marketplaceData->unk720, 0, false)) {
            if (ReadJsonEnum_ed2b0(priceContext, "platform", (void*)bnet_PlatformStringToEnum, &marketplaceData->unk724, false)) {
                priceContext[0] = (void*)nm;
                priceContext[1] = self;
                priceContext[2] = a3;
                priceContext[3] = a4;
                if (ReadJsonUInt64(priceContext, "catalog_id", &marketplaceData->unk730, 0, false)) {
                    if (ReadJsonString_ee900(v10, "catalog_external_id", &marketplaceData->unk738, 0, false)) {
                        priceContext[0] = (void*)nm;
                        priceContext[1] = self;
                        priceContext[2] = a3;
                        priceContext[3] = a4;
                        if (ReadJsonUInt64(priceContext, "catalog_item_id", &marketplaceData->unk798, 0, false)) {
                            if (ReadJsonString_ee900(v10, "catalog_item_external_id", &marketplaceData->unk7A0, 0, false)) {
                                ReadJsonInt(currencyContext, "geo_restricted", &marketplaceData->unk728, true, true);
                                if (!*a3)
                                    bnet_Catalog_ConvertPriceArrayBase(self, marketplaceData, a3, a4);
                            }
                        }
                    }
                }
            }
        }
    }
}
