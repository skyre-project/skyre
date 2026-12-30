// name: QuickSortFloatArray  // src: GUESS (confidence: medium) (recursive in-place quicksort over a float BSTArray data @+0, size @+0x10; generic helper, name is a )
// sub_140326aa0: recursive in-place quicksort of a BSTArray<float> {data @+0, size @+0x10} over [lo, hi];
// a2 is carried through the recursion unused.

// Opaque_140326aa0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140326aa0_ctx;

namespace {
// Struct_140326aa0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140326aa0_arr {
    void* elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140326aa0_arr) == 0x18, "Struct_140326aa0_arr layout");
}
extern "C" void sub_140326aa0(Struct_140326aa0_arr* arr /* src: GUESS (medium) */, Opaque_140326aa0_ctx* ctx /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo >= hi)
        return;
    do {
        unsigned left = lo;  // src: GUESS (medium)
        unsigned right = hi;  // src: GUESS (medium)
        float* data = (float*)arr->elements;  // src: GUESS (medium)
        if (left < right) {
            for (;;) {
                data = (float*)arr->elements;
                float pivot = data[lo];  // src: GUESS (medium)
                if (!(pivot >= data[right])) {
                    --right;
                    if (left < right)
                        continue;
                    break;
                }
                bool again = false;  // src: GUESS (medium)
                for (;;) {
                    if (!(pivot >= data[left])) {
                        float tmp = data[left];  // src: GUESS (medium)
                        data[left] = data[right];
                        data[right] = tmp;
                        --right;
                        again = left < right;
                        break;
                    }
                    ++left;
                    if (!(left < right))
                        break;
                }
                if (!again)
                    break;
            }
        }
        float swap = data[lo];  // src: GUESS (medium)
        data[lo] = data[right];
        data[right] = swap;
        if (right)
            sub_140326aa0(arr, ctx, lo, right - 1);
        if (right >= arr->count - 1)
            break;
        lo = right + 1;
    } while (lo < hi);
}
