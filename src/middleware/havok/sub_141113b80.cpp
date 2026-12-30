// name: doSteepestDescent  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.429))
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterative step/refine search over a 48-byte state block (a5), returns float score.
#include <windows.h>
#include <intrin.h>

extern "C" float getVolumeFromAxes(void* vertices, unsigned count, unsigned stride, const __m128* seedAxes);  // 141114f30
extern "C" void getVolumeGradient(void* vertices, unsigned count, unsigned stride, void* axes, float step, void* buf);  // 141115100
extern "C" float lineMinimize(void* vertices, unsigned vertCount, unsigned stride, void* start, float step, void* buf, int iterLimit);  // 141115390
extern "C" void hkGeometryUtils_MakeAxes(void* p, void* buf, float f, void* q);  // 141116490

struct Opaque_141113b80_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_141113b80(Opaque_141113b80_a1* vertices /* src: GUESS (medium) */, unsigned numVertices /* src: GUESS (medium) */, unsigned stride /* src: GUESS (medium) */, __m128* startRotation /* src: GUESS (medium) */, __m128* bestRotation /* src: GUESS (medium) */, int maxIterations /* src: GUESS (medium) */) {
    float stepSize = 0.001f;
    float volumeForAngle = getVolumeFromAxes(vertices, numVertices, stride, startRotation);
    bestRotation[0] = startRotation[0];
    bestRotation[1] = startRotation[1];
    bestRotation[2] = startRotation[2];
    if (maxIterations <= 0)
        return volumeForAngle;
    int iteration = 0;
    for (;;) {
        __m128 savedRowA = bestRotation[0];
        __m128 savedRowB = bestRotation[1];
        __m128 savedRowC = bestRotation[2];
        char buffer[32];
        unsigned sb = 0x38D1B717u;
        float stepc = *(float*)&sb;
        getVolumeGradient(vertices, numVertices, stride, bestRotation, stepc, buffer);
        float newStep = lineMinimize(vertices, numVertices, stride, bestRotation, stepSize, buffer, maxIterations);
        stepSize = newStep;
        if (newStep < 0.0f)
            return volumeForAngle;
        hkGeometryUtils_MakeAxes(bestRotation, buffer, newStep, bestRotation);
        float result = volumeForAngle;
        float r = getVolumeFromAxes(vertices, numVertices, stride, bestRotation);
        volumeForAngle = r;
        if (result < r) {
            bestRotation[0] = savedRowA;
            bestRotation[1] = savedRowB;
            bestRotation[2] = savedRowC;
            return result;
        }
        if (stepSize >= 0.0000011920929f && ++iteration < maxIterations)
            continue;
        return r;
    }
}
