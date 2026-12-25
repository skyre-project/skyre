// std__vector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/std__vector.h
#include "types/std__vector.h"
#include "global_names.h"  // global names
extern "C" void std_Xlength_error_a6ca9(void*);
extern "C" char DAT_141b58048[];

// sub_140427990  name: std::vector::_Xlength  // src: GUESS (confidence: high) (throws the length error with the text "vector<T> too long")
// sub_140427990: throws std::_Xlength_error("vector<T> too long") (noreturn stub) via sub_1415a6ca9.
// static
void std__vector::_Xlength() {
    SKD_FN(140427990);
    std_Xlength_error_a6ca9(str_VectorTTooLong);
}
