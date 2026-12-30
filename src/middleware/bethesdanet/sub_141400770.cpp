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
    unsigned char isPurchasedPlatform[0x4];          // 720  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char platform[0x4];          // 724  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char geoRestricted[0x8];          // 728  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char catalogId[0x8];          // 730  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char catalogExternalId[0x60];         // 738  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char catalogItemId[0x8];          // 798  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char catalogItemExternalId[0x8];          // 7A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141400770_a2) == 0x7A8, "Struct_141400770_a2 layout");
}
extern "C" unsigned char ReadJsonBool(void* d, const char* name, void* f, int z, bool b);  // 141447b10
extern "C" unsigned char ReadJsonEnum_ed2b0(void* d, const char* name, void* fn, void* p, bool b);  // 1413ed2b0
extern "C" unsigned char ReadJsonUInt64(void* d, const char* name, void* f, int z, bool b);  // 141448b90
extern "C" unsigned char ReadJsonString_ee900(void* d, const char* name, void* f, int z, bool b);  // 1413ee900
extern "C" unsigned char ReadJsonInt(void* d, const char* name, void* f, bool r9, bool b);  // 1414481a0
extern "C" void bnet_Catalog_ConvertPriceArrayBase(void* json, void* priceList, void** error, void* request);  // 14144bc30
extern "C" void* bnet_PlatformStringToEnum(void* result, const char* name);  // 1413098f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_141400770(Struct_141400770_a1* self /* src: GUESS (medium) */, Struct_141400770_a2* marketplaceData /* src: GUESS (medium) */, void** error /* src: GUESS (high) */, void* request /* src: GUESS (high) */) {
    const char* nm = "ConvertMarketplaceData";
    void* stringContext[4];
    void* purchasedContext[4];
    void* priceContext[4];
    void* currencyContext[4];
    *error = 0;
    if (self->unk30 != 0) {
        purchasedContext[0] = (void*)nm;
        purchasedContext[1] = self;
        purchasedContext[2] = error;
        purchasedContext[3] = request;
        priceContext[0] = (void*)nm;
        priceContext[1] = self;
        priceContext[2] = error;
        priceContext[3] = request;
        currencyContext[0] = (void*)nm;
        currencyContext[1] = self;
        currencyContext[2] = error;
        currencyContext[3] = request;
        stringContext[0] = (void*)nm;
        stringContext[1] = self;
        stringContext[2] = error;
        stringContext[3] = request;
        if (ReadJsonBool(purchasedContext, "purchased_platform", &marketplaceData->isPurchasedPlatform, 0, false)) {
            if (ReadJsonEnum_ed2b0(priceContext, "platform", (void*)bnet_PlatformStringToEnum, &marketplaceData->platform, false)) {
                priceContext[0] = (void*)nm;
                priceContext[1] = self;
                priceContext[2] = error;
                priceContext[3] = request;
                if (ReadJsonUInt64(priceContext, "catalog_id", &marketplaceData->catalogId, 0, false)) {
                    if (ReadJsonString_ee900(stringContext, "catalog_external_id", &marketplaceData->catalogExternalId, 0, false)) {
                        priceContext[0] = (void*)nm;
                        priceContext[1] = self;
                        priceContext[2] = error;
                        priceContext[3] = request;
                        if (ReadJsonUInt64(priceContext, "catalog_item_id", &marketplaceData->catalogItemId, 0, false)) {
                            if (ReadJsonString_ee900(stringContext, "catalog_item_external_id", &marketplaceData->catalogItemExternalId, 0, false)) {
                                ReadJsonInt(currencyContext, "geo_restricted", &marketplaceData->geoRestricted, true, true);
                                if (!*error)
                                    bnet_Catalog_ConvertPriceArrayBase(self, marketplaceData, error, request);
                            }
                        }
                    }
                }
            }
        }
    }
}
