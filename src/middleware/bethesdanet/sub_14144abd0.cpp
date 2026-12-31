// name: std::vector::emplace_back  // src: GUESS (confidence: high) (puts an empty item at the end; a full vector grows first)
// Adds an empty item of 0x380 bytes at the end of a vector.
#include <string.h>
#include "bnet_catalog.h"
#include "bnet_b_fixed_string.h"

using bnet::Catalog::Price;

extern "C" Price* std_vector_Emplace_reallocate_4a3c0(bnet::Vector<Price>* self, Price* place);  // 14144a3c0: _Emplace_reallocate

extern "C" void sub_14144abd0(bnet::Vector<Price>* self) {
    if (self->endOfBlock == self->last) {
        std_vector_Emplace_reallocate_4a3c0(self, self->last);
        return;
    }
    Price* item = self->last;
    memset(item, 0, sizeof(*item));
    bnet::SetEmpty(&item->tag);
    ++self->last;
}
