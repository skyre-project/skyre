// name: std::vector::emplace_back  // src: GUESS (confidence: high) (puts an empty item at the end; a full vector grows first)
// Adds an empty item of 0x298 bytes at the end of a vector.
#include <string.h>
#include "bnet_catalog.h"
#include "bnet_b_fixed_string.h"

using bnet::Catalog::Fulfillment;

constexpr int kNoKind = 0x7FFFFFFF;

extern "C" Fulfillment* std_vector_Emplace_reallocate_511d0(bnet::Vector<Fulfillment>* self, Fulfillment* place);  // 1414511d0: _Emplace_reallocate

extern "C" void sub_141452470(bnet::Vector<Fulfillment>* self) {
    if (self->endOfBlock == self->last) {
        std_vector_Emplace_reallocate_511d0(self, self->last);
        return;
    }
    Fulfillment* item = self->last;
    memset(item, 0, sizeof(*item));
    bnet::SetEmpty(&item->deliverableId);
    item->type = kNoKind;
    item->displayPriority.hasValue = false;
    ++self->last;
}
