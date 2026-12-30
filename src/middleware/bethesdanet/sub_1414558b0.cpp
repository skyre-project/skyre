// name: std::_Destroy_range<0x1938>  // src: GUESS (confidence: high) (for each non-null 0x1938-byte record in [a2,a3), call FixedVector::~FixedVector(p+0x1598) then bnet::Catalog::ItemDetails::~ItemDetails(p))
// sub_1414558b0: for each non-null 0x1938-byte record in [a2,a3), call sub_1414532d0(p+0x1598) then sub_141441dd0(p).
extern "C" void FixedVector_dtor_532d0(void* p);  // 1414532d0
extern "C" void bnet_Catalog_ItemDetails_dtor(void* p);  // 141441dd0

extern "C" void sub_1414558b0(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    if (a2 != last) {
        char* p = a2;
        do {
            if (p) {
                FixedVector_dtor_532d0(p + 0x1598);
                bnet_Catalog_ItemDetails_dtor(p);
            }
            p += 0x1938;
        } while (p != last);
    }
}
