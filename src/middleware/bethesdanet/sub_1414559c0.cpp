// name: std::_Destroy_range<0x1598>  // src: GUESS (confidence: high) (Iterates [a2, a3) in 0x1598-byte strides, calling bnet::Catalog::ItemDetails::~ItemDetails on each non-null element)
// Iterates [a2, a3) in 0x1598-byte strides, calling sub_141441dd0 on each non-null element.
#include <stddef.h>

extern "C" void bnet_Catalog_ItemDetails_dtor(void* p);  // 141441dd0

extern "C" void sub_1414559c0(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    if (a2 != last) {
        char* v = a2;
        do {
            if (v)
                bnet_Catalog_ItemDetails_dtor(v);
            v += 0x1598;
        } while (v != last);
    }
}
