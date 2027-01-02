// name: std::vector<0x60>::reserve_141457710  // src: GUESS (confidence: high) (capacity check on a vector-like {begin,_,end} (stride 0x60); grows via std::vector::_Reallocate_141455dd0 or returns sign bit)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141457710: capacity check on a vector-like {begin,_,end} (stride 0x60); grows via sub_141455dd0 or returns sign bit.
#include "bnet_vector.h"
#include <intrin.h>

using Item = bnet::Item<0x60>;

extern "C" __declspec(noreturn) void std_vector_Xlen_564c0();  // _Xlength
extern "C" void std_vector_Reallocate_55dd0(bnet::Vector<Item>* self, size_t capacity);  // 141455dd0: _Reallocate

extern "C" void sub_141457710(bnet::Vector<Item>* self, size_t capacity) {
    if (capacity <= (size_t)(self->endOfBlock - self->first))
        return;
    if (capacity > bnet::kMaxSize<Item>)
        std_vector_Xlen_564c0();
    std_vector_Reallocate_55dd0(self, capacity);
}
