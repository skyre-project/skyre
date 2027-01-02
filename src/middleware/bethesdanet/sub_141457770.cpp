// name: std::vector<0x60>::reserve_141457770  // src: GUESS (confidence: high) (vector<T,sizeof 0x60> capacity check; grow via std::vector::_Reallocate_141455ea0 or throw length error)
// sub_141457770: vector<T,sizeof 0x60> capacity check; grow via sub_141455ea0 or throw length error.
#include "bnet_vector.h"
#include <intrin.h>

using Item = bnet::Item<0x60>;

extern "C" __declspec(noreturn) void std_vector_Xlen_564e0();  // _Xlength
extern "C" void std_vector_Reallocate_55ea0(bnet::Vector<Item>* self, size_t capacity);  // 141455ea0: _Reallocate

extern "C" void sub_141457770(bnet::Vector<Item>* self, size_t capacity) {
    if (capacity <= (size_t)(self->endOfBlock - self->first))
        return;
    if (capacity > bnet::kMaxSize<Item>)
        std_vector_Xlen_564e0();
    std_vector_Reallocate_55ea0(self, capacity);
}
