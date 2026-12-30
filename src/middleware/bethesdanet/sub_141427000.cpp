// name: bnet::NewPair_141427000  // src: GUESS (confidence: medium) (allocates 16 bytes and copies two values into them)
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
struct Pair16 {
    uint64_t lo;
    uint64_t hi;
};
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" Pair16* sub_141427000(Pair16* source /* src: GUESS (high) */) {
    Pair16* r = (Pair16*)(*g_bnet_ModDetails_dtor_pItem)(16u);
    uint64_t v = source->hi;
    r->lo = source->lo;
    r->hi = v;
    return r;
}
