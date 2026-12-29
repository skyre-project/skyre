// name: HeightFieldPoint_Get  // src: GUESS (confidence: low) (calls sub_14108e7c0, which computes a grid point inside a box, and returns the output address)
// sub_14108e890: forwards (a1,a2,a3,a4) to sub_14108e7c0, returns a2.

// Opaque_14108e890_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108e890_ctx;

// Opaque_14108e890_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108e890_obj;
extern "C" void GetSamplePoint(void* self, void* point, int row, int column);  // 14108e7c0

extern "C" void* sub_14108e890(Opaque_14108e890_ctx* ctx /* src: GUESS (low) */, Opaque_14108e890_obj* obj /* src: GUESS (low) */, int flags /* src: GUESS (low) */, int extra /* src: GUESS (low) */) {
    GetSamplePoint(ctx, obj, flags, extra);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
