// name: FindByOwner  // src: GUESS (confidence: low) (adds each 0x380-byte price that has an owner with the given number to an empty vector)
// Collects the prices in one currency.
#include <stddef.h>
#include "bnet_catalog.h"

using bnet::Catalog::Price;

struct Prices {
    const Price* first;                // 00
    size_t count;                       // 08
};
struct Results {
    void* unk00[4];  // 00
};

extern "C" void FixedVector_push_back_77770(Results* self, const Price* price);  // 141477770: push_back

extern "C" Results* sub_141477620(Results* result, const Prices* prices, long long currencyId) {
    *result = {};
    const Price* last = prices->first + prices->count;
    for (const Price* price = prices->first; price != last; ++price) {
        if (price->currency.hasValue && price->currency.value.id == currencyId)
            FixedVector_push_back_77770(result, price);
    }
    return result;
}
