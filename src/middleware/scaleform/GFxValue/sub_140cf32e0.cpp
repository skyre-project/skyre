// name: GMatrix2D::GMatrix2D  // src: GUESS (confidence: medium) (sets the identity matrix and returns this)
extern "C" long long GFxMatrix2D_SetIdentity(void* matrix);  // 140d03aa0
// Opaque_140cf32e0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf32e0_a1;

extern "C" void* sub_140cf32e0(Opaque_140cf32e0_a1* matrix /* src: GUESS (medium) */) {
    GFxMatrix2D_SetIdentity(matrix);
    return matrix;
}
