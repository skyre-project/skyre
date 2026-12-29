// name: ProcessWithResultSlot  // src: GUESS (confidence: low) (zeroes a local out struct, fills it via 6510, then passes its address to 5fa0 as a pointer-to-pointe)
// sub_1411b52c0: zero-init out struct, call 6510, forward floats/args to 5fa0 via &ptr.
#include <windows.h>

// Opaque_1411b52c0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b52c0_self;

// Opaque_1411b52c0_slot_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b52c0_slot_ptr;

struct OutSlot {
    void* p;
    int n;
};

extern "C" void PathCurve_EvaluateSegmentPoint(void* self, float a2, void* out);  // 1411b6510
extern "C" long long PathCurve_FindParameterAtDistance(void* self, void** pp, float f1, float f2, bool b, long long outT, long long outPoint, float f7);  // 1411b5fa0

extern "C" long long sub_1411b52c0(Opaque_1411b52c0_self* self /* src: GUESS (medium) */, float segmentPos /* src: GUESS (low) */, float limit /* src: GUESS (low) */, bool flag /* src: GUESS (low) */, long long outT /* src: GUESS (low) */, long long outPoint /* src: GUESS (low) */, float tol /* src: GUESS (low) */) {
    OutSlot out;  // src: GUESS (medium) zeroed result slot filled by 6510
    out.p = 0;
    out.n = 0;
    PathCurve_EvaluateSegmentPoint(self, segmentPos, &out);  // retail: segmentPos stays in xmm1
    Opaque_1411b52c0_slot_ptr* slot_ptr = (Opaque_1411b52c0_slot_ptr*)&out;  // src: GUESS (medium) pointer to out slot passed as pp
    return PathCurve_FindParameterAtDistance(self, (void**)&slot_ptr, segmentPos, limit, flag, outT, outPoint, tol);
}
