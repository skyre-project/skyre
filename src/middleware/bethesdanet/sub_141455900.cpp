// name: std::_Destroy_range<0x5618>  // src: GUESS (confidence: high) (iterate records [a2,a3) stride 0x5618, call bnet::Mods::ListContentResponse::~ListContentResponse on each non-null one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141455900: iterate records [a2,a3) stride 0x5618, call sub_1412a1d30 on each non-null one
extern "C" __int64 bnet_Catalog_BundlePreview_dtor(__int64* p);  // 1412a1d30

extern "C" __int64 sub_141455900(__int64 unusedArg /* src: GUESS (low) */, __int64* a2, __int64* last /* src: GUESS (high) */) {
    __int64 result;
    if (a2 != last) {
        __int64* cursor = a2;
        do {
            if (cursor)
                result = bnet_Catalog_BundlePreview_dtor(cursor);
            cursor += 0xAC3;
        } while (cursor != last);
    }
    return result;
}
