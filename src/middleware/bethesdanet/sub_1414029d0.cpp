// name: std::_Destroy_range<0xCF8>  // src: GUESS (confidence: high) (loop over [a2,a3) in 0xcf8-byte strides, calling bnet::Mods::GetCuratedListResponse::~GetCuratedListResponse on each non-null element)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414029d0: loop over [a2,a3) in 0xcf8-byte strides, calling sub_141359ff0 on each non-null element.
#include <windows.h>
extern "C" void bnet_Mods_GetCuratedListResponse_dtor(void* p);  // 141359ff0
extern "C" void* sub_1414029d0(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    void* result;
    if (a2 != last) {
        char* cursor = a2;
        do {
            if (cursor)
                bnet_Mods_GetCuratedListResponse_dtor(cursor);
            cursor += 0xcf8;
        } while (cursor != last);
    }
    return result;
}
