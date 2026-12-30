// name: std::_Destroy_range<bnet::Entitlements::Item>  // src: GUESS (confidence: high) (iterate [begin,end) with stride 0x530, calling bnet::Entitlements::Item::~Item on each non-null element)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413cd650: iterate [begin,end) with stride 0x530, calling sub_1413cc9b0 on each non-null element.
extern "C" void bnet_Entitlements_Item_dtor(void* p);  // 1413cc9b0

extern "C" void* sub_1413cd650(void* unusedArg /* src: GUESS (low) */, char* begin /* src: GUESS (high) */, char* end /* src: GUESS (high) */) {
    void* result;
    if (begin != end) {
        char* cursor = begin;
        do {
            if (cursor)
                bnet_Entitlements_Item_dtor(cursor);
            cursor += 0x530;
        } while (cursor != end);
    }
    return result;
}
