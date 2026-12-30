// name: hkbBindable::collectBindables  // src: LE_MAP (?collectBindables@hkbBindable@@UAEXAAVhkbBindableCollector@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Swaps the first two arguments and tail-calls virtual slot 0 on the second argument.
#include <stdint.h>

extern "C" uint64_t sub_140adba10(void* a1, void* second /* src: GUESS (high) */) {
    return (*(uint64_t (**)(void*, void*))(*(char**)second))(second, a1);
}
