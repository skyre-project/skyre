// name: DispatchPixelFormatOp  // src: GUESS (confidence: low) (mode switch picks element size 1/3/4 bytes, channel count and per-format callback, looks like image )
// Dispatches to sub_140e0f2e0 with per-mode element size, count and callback (mode selects the format).
#include <windows.h>
#include "skd_ints.h"

// Opaque_140e11990_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e11990_target;

extern "C" long long ResizeImageNearest(void* target, int targetWidth, int targetHeight, int targetPitch, int sz, long long source, int sourceWidth, int sourceHeight, int sourcePitch, int cnt, void* fn);  // 140e0f2e0
extern "C" void CopyPixel1();  // 140e11200
extern "C" void CopyPixel3();  // 140e11210
extern "C" void CopyPixel4();  // 140e11230
extern "C" void CopyPixel3Opaque();  // 140e11250

extern "C" long long sub_140e11990(Opaque_140e11990_target* target /* src: GUESS (low) */, int width /* src: GUESS (medium) */, int height /* src: GUESS (medium) */, int layer /* src: GUESS (low) */, long long srcData /* src: GUESS (low) */, int srcWidth /* src: GUESS (low) */, int srcHeight /* src: GUESS (low) */, int extra /* src: GUESS (low) */, int mode /* src: GUESS (high) */) {
    s64 ret;  // src: GUESS (high)
    if (width > 0 && height > 0 && srcWidth > 0 && srcHeight > 0) {
        if (mode) {
            switch (mode) {
            case 1:
                return ResizeImageNearest(target, width, height, layer, 4, srcData, srcWidth, srcHeight, extra, 4, (void*)CopyPixel4);
            case 2:
                return ResizeImageNearest(target, width, height, layer, 4, srcData, srcWidth, srcHeight, extra, 3, (void*)CopyPixel3Opaque);
            case 3:
                return ResizeImageNearest(target, width, height, layer, 1, srcData, srcWidth, srcHeight, extra, 1, (void*)CopyPixel1);
            }
        } else {
            return ResizeImageNearest(target, width, height, layer, 3, srcData, srcWidth, srcHeight, extra, 3, (void*)CopyPixel3);
        }
    }
    return ret;  // src: GUESS (low)
}
