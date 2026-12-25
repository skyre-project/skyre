// name: std::vector<bnet::CatalogItem>::_Destroy_all  // src: GUESS (confidence: high) (destroys the catalogue items from first to last)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14126ef60(__int64 p);

extern "C" __int64 sub_14126e350(__int64* a1) {
    __int64 last = a1[1];
    __int64 i = *a1;
    __int64 r;
    while (i != last) {
        if (i)
            r = sub_14126ef60(i);
        i += 0x380;
    }
    return r;
}
