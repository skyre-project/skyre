// name: unattributed::sub_140c31790  // src: GUESS (confidence: low) (no name or callers in the packet; shape from the assembly)
// sub_140c31790: if bit 0x20 of the record's flag byte is set, the call goes on to sub_140c2f850; otherwise the
// output gets a fixed 16-byte value whose last dword is then replaced by the tag 0xFEFFFFEE.

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c31790_record: the record whose flag byte decides the path; src: SHAPE (a view, class not known)
struct Struct_140c31790_record {
    unsigned char _pad_0[0xB];
    unsigned char flags;  // 0B  bit 0x20 selects sub_140c2f850  // src: GUESS (confidence: medium) (tested before the tail call)
};
static_assert(sizeof(Struct_140c31790_record) == 0xC, "Struct_140c31790_record layout");
static_assert(offsetof(Struct_140c31790_record, flags) == 0xB, "Struct_140c31790_record flags offset");

// Struct_140c31790_out: the 16-byte output; src: SHAPE (written as one xmm store, then its last dword)
union Struct_140c31790_out {
    __m128 value;  // 00
    struct {
        uint32_t unk00[3];              // 00
        uint32_t tag;                   // 0C  // src: GUESS (confidence: low) (overwritten with a marker constant)
    } parts;
};
static_assert(sizeof(Struct_140c31790_out) == 0x10, "Struct_140c31790_out layout");
static_assert(offsetof(Struct_140c31790_out, parts.tag) == 0xC, "Struct_140c31790_out tag offset");
}

extern "C" float** hkPredGskAgent3_sepNormal(float*** owner, int64_t context, Struct_140c31790_record* record, Struct_140c31790_out* out);  // 140c2f850

extern "C" alignas(16) float DAT_14325a850[4];  // the default 16-byte value

extern "C" float** sub_140c31790(float*** owner /* src: GUESS (low) */, int64_t context /* src: GUESS (low) */,
                                 Struct_140c31790_record* record /* src: GUESS (medium) */,
                                 Struct_140c31790_out* out /* src: GUESS (medium) */) {
    if (record->flags & 0x20)
        return hkPredGskAgent3_sepNormal(owner, context, record, out);
    out->value = _mm_load_ps(hkTransformIdentity);
    out->parts.tag = 0xFEFFFFEEu;
    return nullptr;
}
