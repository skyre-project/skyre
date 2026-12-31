// name: bnet::Catalog::PriceInfo::PriceInfo  // src: GUESS (confidence: medium) (clears the 0x298-byte record and sets up its strings)
#include "bnet_catalog.h"

using bnet::Catalog::Fulfillment;

extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" void* sub_14144fdb0(void* p) {
    Fulfillment* self = (Fulfillment*)p;
    crt_memset(self, 0, 0x298);
    new (&self->deliverableId) bnet::FixedString<16>();
    self->type = 0x7fffffff;
    self->displayPriority.hasValue = false;
    return p;
}
