// name: QuantizeIntervals  // src: GUESS (confidence: low) (turns three float min/max pairs into integer cells: (value - origin) * scale, max cell + 1)
// sub_14112f150: for each of the three axes converts the source's float interval [lo, hi] into integer cells relative to an
// origin and a scale, storing lo cell and hi cell + 1 interleaved into the destination.
#include <cstddef>

namespace {
// destination: three interleaved integer pairs at 0x0C; src: SHAPE (unk<offset>)
struct Struct_14112f150_out {
    unsigned char _pad_0[0xC];
    int cells[6];  // 0C  // src: GUESS (confidence: medium) (lo, hi+1 per axis)
};
static_assert(sizeof(Struct_14112f150_out) == 0x24, "Struct_14112f150_out layout");
static_assert(offsetof(Struct_14112f150_out, cells) == 0xC, "Struct_14112f150_out cells");

// source: three interleaved float pairs at 0x10; src: SHAPE (unk<offset>)
struct Struct_14112f150_source {
    unsigned char _pad_0[0x10];
    float bounds[6];  // 10  // src: GUESS (confidence: medium) (lo, hi per axis)
};
static_assert(sizeof(Struct_14112f150_source) == 0x28, "Struct_14112f150_source layout");
static_assert(offsetof(Struct_14112f150_source, bounds) == 0x10, "Struct_14112f150_source bounds");

// conversion parameters: origin per axis and one scale; src: SHAPE (unk<offset>)
struct Struct_14112f150_space {
    float origin[3];                    // 00  // src: GUESS (confidence: medium) (subtracted from both ends)
    float scale;                        // 0C  // src: GUESS (confidence: medium) (multiplies the offset)
};
static_assert(sizeof(Struct_14112f150_space) == 0x10, "Struct_14112f150_space layout");
static_assert(offsetof(Struct_14112f150_space, scale) == 0xC, "Struct_14112f150_space scale");
}

extern "C" int hkMath_hkToIntFast(float value);  // 140aabde0: hkMath::hkToIntFast

extern "C" int sub_14112f150(Struct_14112f150_out* out /* src: GUESS (medium) */,
                             const Struct_14112f150_source* source /* src: GUESS (medium) */,
                             const Struct_14112f150_space* space /* src: GUESS (medium) */) {
    int last = 0;
    for (long long axis = 0; axis < 3; ++axis) {
        out->cells[axis * 2] = hkMath_hkToIntFast((source->bounds[axis * 2] - space->origin[axis]) * space->scale);
        last = hkMath_hkToIntFast((source->bounds[axis * 2 + 1] - space->origin[axis]) * space->scale) + 1;
        out->cells[axis * 2 + 1] = last;
    }
    return last;
}
