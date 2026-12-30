// name: GetIndexedEntry  // src: GUESS (confidence: medium) (copies a 0x60-byte entry from one of two holder arrays by index, returns success bool)
// sub_141048990: copies a 0x60-byte indexed entry from [this+0xB8] or [this+0xB0] into out.
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141048990_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141048990_self {
    unsigned char _pad_0[0xB0];
    void* fallback;                        // B0  src: GUESS (low)
    void* hitCollector;                        // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_141048990_self) == 0xC0, "Struct_141048990_self layout");
}

namespace {
struct Entry60 {
    __m128 v0;
    uint32_t d10;
    uint32_t d14;
    uint32_t d18;
    uint32_t d1c;
    uint32_t d20;
    uint32_t d24;
    uint32_t d28;
    uint32_t d2c;
    uint32_t d30;
    uint32_t d34;
    uint32_t d38;
    uint32_t d3c;
    uint32_t d40;
    uint32_t pad44[3];
    uint64_t q50;
    uint64_t pad58;
};

struct Holder {
    uint64_t pad[2];
    Entry60* entries;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141048990(Struct_141048990_self* self, int index, Entry60* out) {
    Holder* h = (Holder*)self->hitCollector;
    ptrdiff_t idx = index;
    const Entry60* src;
    if (h) {
        src = &h->entries[idx];
    } else {
        Holder* fallback = (Holder*)self->fallback;
        if (!fallback) {
            return false;
        }
        src = &fallback->entries[idx];
    }
    out->v0 = src->v0;
    out->d10 = src->d10;
    out->d14 = src->d14;
    out->d18 = src->d18;
    out->d1c = src->d1c;
    out->d20 = src->d20;
    out->d24 = src->d24;
    out->d28 = src->d28;
    out->d2c = src->d2c;
    out->d30 = src->d30;
    out->d34 = src->d34;
    out->d38 = src->d38;
    out->d3c = src->d3c;
    out->d40 = src->d40;
    out->q50 = src->q50;
    return true;
}
