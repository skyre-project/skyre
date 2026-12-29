// name: SampleArcSteps  // src: GUESS (confidence: low) (splits arc length into maxSeg steps, rotates the point pair by sincosf step angle, emits each sample)
// sub_1412431f0: arc-step sampling loop over a 2D point pair, emitting via sub_1412437f0.
// a3 is a Pt {x, y, x2, y2, ?, n@+0x10}; the local copy (x, y, rotated x2, y2, n) is ONE record
// passed to sub_14120b960 (it reads +0,+4,+8.. and n@+0x10), laid out as retail's frame.
#include <intrin.h>
#include <xmmintrin.h>

// Opaque_1412431f0_outPt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412431f0_outPt;

namespace {
struct Pt {
    float x, y, x2, y2;
    int n;
};
struct Xf {
    unsigned long long q;
    unsigned short w;
    unsigned char p1[6];
    unsigned int d;
    unsigned int p2;
    float f0, f1, f2;
};
struct Frame {
    Pt pt;
    Xf tr;
    Xf t2;
};
}

extern "C" char NodeAndTangentFunctor_GroundNodeAndTangentModifyFunctor_call(long long a1, void* pos, int flipFlag, void* scaleSrc, void* record);  // 1412437f0
extern "C" float AngleSinCosArc_GetAngleLength(void* self);  // 141244080
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" unsigned char BSPathSmootherRayCast_SimpleCheckArcAgainstNavMesh(void* tr, void* a2, void* pt, void* out);  // 14120b960

extern "C" unsigned char sub_1412431f0(long long walkState /* src: GUESS (low) */, char* ctx /* src: GUESS (low) */, Pt* pt /* src: GUESS (medium) */, Xf* xf /* src: GUESS (medium) */, Opaque_1412431f0_outPt* outPt /* src: GUESS (low) */, float maxSeg /* src: GUESS (low) */) {
    unsigned char keepGoing = 1;  // src: GUESS (medium) loop flag returned by sub_14120b960
    Frame frame;  // src: GUESS (low) stack-local working copy of the point pair and transform
    NodeAndTangentFunctor_GroundNodeAndTangentModifyFunctor_call(walkState, pt, pt->n, ctx, xf);
    float arcLen = AngleSinCosArc_GetAngleLength(pt);  // src: GUESS (medium) total arc length
    if (arcLen <= maxSeg)
        goto L8;
    {
        unsigned int steps = (unsigned int)(long long)(arcLen / maxSeg);  // src: GUESS (medium) number of segments
        float stepLen = arcLen / (float)(long long)(unsigned int)(steps + 1);  // src: GUESS (medium) arc length per step
        if (pt->n)
            stepLen = -stepLen;
        __m128 rot = sincosf_a8050(stepLen);  // src: GUESS (medium) rotation (cos, sin) of one step
        float cosA = _mm_cvtss_f32(rot);  // src: GUESS (medium) cos of step angle
        float sinA = _mm_cvtss_f32(_mm_shuffle_ps(rot, rot, 1));  // src: GUESS (medium) sin of step angle
        frame.tr.q = xf->q;
        frame.tr.w = xf->w;
        frame.tr.d = xf->d;
        frame.tr.f0 = xf->f0;
        frame.tr.f1 = xf->f1;
        frame.tr.f2 = xf->f2;
        float px = pt->x;  // src: GUESS (high)
        float py = pt->y;  // src: GUESS (high)
        frame.pt.x = px;
        frame.pt.y = py;
        frame.pt.n = pt->n;
        frame.pt.x2 = (px * sinA) - (py * cosA);
        frame.pt.y2 = (py * sinA) + (px * cosA);
        unsigned int stepIdx = 0;  // src: GUESS (high) loop counter
        if (steps == 0)
            goto L8;
        while (keepGoing) {
            *(unsigned long long*)&frame.t2.f0 = 0;
            frame.t2.f2 = 0;
            keepGoing = BSPathSmootherRayCast_SimpleCheckArcAgainstNavMesh(&frame.tr, ctx + 4, &frame.pt, &frame.t2);  // src: GUESS (low) step callback, returns continue flag
            if (keepGoing) {
                NodeAndTangentFunctor_GroundNodeAndTangentModifyFunctor_call(walkState, &frame.pt.x2, pt->n, ctx, &frame.t2);
                frame.tr.q = frame.t2.q;
                frame.tr.w = frame.t2.w;
                frame.tr.d = frame.t2.d;
                float tmp = cosA * frame.pt.x;  // src: GUESS (medium) saved for y rotation
                frame.pt.x = (sinA * frame.pt.x) - (cosA * frame.pt.y);
                frame.tr.f0 = frame.t2.f0;
                frame.tr.f1 = frame.t2.f1;
                frame.tr.f2 = frame.t2.f2;
                frame.pt.y = (sinA * frame.pt.y) + tmp;
            }
            ++stepIdx;
            float tmpY = cosA * frame.pt.x2;  // src: GUESS (medium) saved for y2 rotation
            frame.pt.x2 = (sinA * frame.pt.x2) - (cosA * frame.pt.y2);
            frame.pt.y2 = (sinA * frame.pt.y2) + tmpY;
            if (stepIdx >= steps) {
                if (!keepGoing)
                    return keepGoing;  // src: GUESS (low) stopped early by callback
                goto L8;
            }
        }
        return keepGoing;  // src: GUESS (low) stopped early by callback
    }
L8:
    NodeAndTangentFunctor_GroundNodeAndTangentModifyFunctor_call(walkState, &pt->x2, pt->n, ctx, outPt);
    return keepGoing;  // src: GUESS (low) flag from last callback
}
