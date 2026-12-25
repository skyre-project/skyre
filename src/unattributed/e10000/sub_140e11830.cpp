// name: ConvertImageToTextureFormat  // src: GUESS (confidence: low) (validates dimensions, then dispatches on mode to pick a channel count and per-row converter callback)
// sub_140e11830: validated dispatch to sub_140e0f5d0 selected by a9 (0 / 1 / 2 / 3)

// Opaque_140e11830_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e11830_buffer;

// Opaque_140e11830_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e11830_ctx;
extern "C" long long ResizeImageBilinear(void*, int, int, int, int, void*, int, int, unsigned, int, void*);  // 140e0f5d0
extern "C" void BlendPixels1();  // 140e10e10
extern "C" void BlendPixels3();  // 140e10e90
extern "C" void BlendPixels4();  // 140e10fa0
extern "C" void BlendPixels3Opaque();  // 140e110f0

extern "C" long long sub_140e11830(Opaque_140e11830_ctx* ctx /* src: GUESS (low) */, int width /* src: GUESS (low) */, int height /* src: GUESS (low) */, int extra /* src: GUESS (low) */, Opaque_140e11830_buffer* buffer /* src: GUESS (low) */, int stride /* src: GUESS (low) */, int pitch /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, int mode /* src: GUESS (medium) */) {
    // All four dimensions must be positive before dispatching.
    if (width > 0 && height > 0 && stride > 0 && pitch > 0) {
        if (mode) {
            switch (mode) {
            case 1:
                return ResizeImageBilinear(ctx, width, height, extra, 4, buffer, stride, pitch, flags, 4, (void*)BlendPixels4);
            case 2:
                return ResizeImageBilinear(ctx, width, height, extra, 4, buffer, stride, pitch, flags, 3, (void*)BlendPixels3Opaque);
            case 3:
                return ResizeImageBilinear(ctx, width, height, extra, 1, buffer, stride, pitch, flags, 1, (void*)BlendPixels1);
            }
        } else {
            return ResizeImageBilinear(ctx, width, height, extra, 3, buffer, stride, pitch, flags, 3, (void*)BlendPixels3);
        }
    }
    return 0;
}
