// name: std::vector<char>::assign  // src: GUESS (confidence: high) (MSVC <vector>; sub_14138a690 hands a range of bytes on)
// Copies a range of bytes over the vector's.
#include "bnet_vector_assign.h"

extern "C" __declspec(noreturn) void std_vector_Xlen_f0e40();  // _Xlen

extern "C" void sub_14138dd50(bnet::Vector<char>* self, const char* first, const char* last) {
    bnet::AssignRange(self, first, last, std_vector_Xlen_f0e40, [](bnet::Vector<char>* vector, size_t capacity) {
        bnet::Buy(vector, capacity, (void (*)(void*))std_vector_Xlen_f0e40);
    });
}
