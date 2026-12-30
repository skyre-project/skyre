// name: std::vector<bnet::CatalogItem>::_Destroy_all  // src: GUESS (confidence: high) (destroys the catalogue items from first to last)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 bnet_Catalog_Price_dtor_6ef60(__int64 p);  // 14126ef60

extern "C" __int64 sub_14126e350(__int64* self /* src: GUESS (medium) */) {
    __int64 last = self[1];
    __int64 i = *self;
    __int64 r;
    while (i != last) {
        if (i)
            r = bnet_Catalog_Price_dtor_6ef60(i);
        i += 0x380;
    }
    return r;
}
