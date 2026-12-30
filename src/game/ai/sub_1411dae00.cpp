// name: BSPathingSolution::FindPointOnPathImpl<BSPathingSpline::SqrLengthFromPointFunctor>  // src: FO4_PDB (BSPathingSolution::FindPointOnPathImpl<BSPathingSpline::SqrLengthFromPointFunctor>, grow rv6 G1)
// sub_1411dae00: traverses 0x48-byte spline/path nodes forward or backward from parameter a3.
#include "types/MovementAgentPathFollowerStandard.h"
#include <stdint.h>
struct MovementAgentPathFollowerStandard;

// Opaque_1411dae00_outState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411dae00_outState;

extern "C" float* BSPathingSpline_ctor(void* p);  // 1411dc620
extern "C" void BSPathingSpline_SetKeys(void* self, void* startPoint, void* endPoint, void* startTangent, void* endTangent);  // 140190410
extern "C" bool PathCurve_FindParameterAtDistance(void* p, void* targetPtr, float tIn, float dist, char forward, void* outT, void* outPoint, float tol);  // 1411b5fa0
extern "C" char* BSPathingSolution_GetLastNode(MovementAgentPathFollowerStandard* self);  // 1411dcbd0

namespace {
struct Node {
    uint32_t pos[3];
    char pad[0x2C];
    float tan[4];
};
}  // namespace

extern "C" unsigned int sub_1411dae00(
    MovementAgentPathFollowerStandard* self /* src: GUESS (medium) */,
    Opaque_1411dae00_outState* outState /* src: GUESS (low) */,
    float t /* src: GUESS (medium) */,
    float tolerance /* src: GUESS (low) */,
    bool forward /* src: GUESS (medium) */,
    float* outParam /* src: GUESS (medium) */,
    uint32_t* outPos /* src: GUESS (medium) */,
    float scale /* src: GUESS (low) */) {
    uint32_t nodeCount = self->unkA0;  // src: GUESS (medium)
    bool inRange = (nodeCount != 0);  // src: GUESS (medium)
    if (!nodeCount)
        return (bool)(inRange);

    float segment[24];  // src: GUESS (medium)

    if (forward) {
        int lastIdx = nodeCount - 1;  // src: GUESS (medium)
        float lastF = lastIdx;  // src: GUESS (medium)
        inRange = (lastF > t);
        if (inRange) {
            int idx = t;  // src: GUESS (medium)
            BSPathingSpline_ctor(segment);
            Node* nodes = (Node*)self->pathNodes;  // src: GUESS (medium)
            BSPathingSpline_SetKeys(
                segment,
                &nodes[(uint32_t)idx],
                nodes[(uint32_t)idx].tan,
                &nodes[(uint32_t)(idx + 1)],
                nodes[(uint32_t)(idx + 1)].tan);
            bool done = PathCurve_FindParameterAtDistance(segment, outState, t - (float)idx, tolerance, forward, outParam, outPos, scale);
            while (!done) {
                if (!inRange)
                    return (bool)(inRange);
                ++idx;
                inRange = (idx < lastIdx);
                if (inRange) {
                    nodes = (Node*)self->pathNodes;
                    BSPathingSpline_SetKeys(
                        segment,
                        &nodes[(uint32_t)idx],
                        nodes[(uint32_t)idx].tan,
                        &nodes[(uint32_t)(idx + 1)],
                        nodes[(uint32_t)(idx + 1)].tan);
                    done = PathCurve_FindParameterAtDistance(segment, outState, 0.0f, tolerance, forward, outParam, outPos, scale);
                } else {
                    *outParam = lastF;
                    uint32_t* endPos = (uint32_t*)BSPathingSolution_GetLastNode(self);  // src: GUESS (medium)
                    outPos[0] = endPos[0];
                    outPos[1] = endPos[1];
                    outPos[2] = endPos[2];
                }
            }
            if (inRange)
                *outParam = (float)idx + *outParam;
        } else {
            *outParam = lastF;
            uint32_t* startPos = nullptr;  // src: GUESS (medium)
            if (self->unkA0 != 0) {
                uint32_t n = self->unkA0 - 1;  // src: GUESS (medium)
                startPos = (uint32_t*)&((Node*)self->pathNodes)[n];
            }
            outPos[0] = startPos[0];
            outPos[1] = startPos[1];
            outPos[2] = startPos[2];
        }
    } else {
        inRange = (t > 0.0f);
        uint32_t* startPos = nullptr;  // src: GUESS (medium)
        if (inRange) {
            int idx = t;
            if (idx < 0)
                idx = 0;
            if (idx >= (int)(nodeCount - 1))
                --idx;
            BSPathingSpline_ctor(segment);
            Node* nodes = (Node*)self->pathNodes;
            BSPathingSpline_SetKeys(
                segment,
                &nodes[(uint32_t)idx],
                nodes[(uint32_t)idx].tan,
                &nodes[(uint32_t)(idx + 1)],
                nodes[(uint32_t)(idx + 1)].tan);
            bool done = PathCurve_FindParameterAtDistance(segment, outState, t - (float)idx, tolerance, false, outParam, outPos, scale);
            while (!done) {
                int prev = idx;  // src: GUESS (medium)
                if (!inRange)
                    return (bool)(inRange);
                --idx;
                inRange = (idx >= 0);
                if (inRange) {
                    nodes = (Node*)self->pathNodes;
                    BSPathingSpline_SetKeys(
                        segment,
                        &nodes[(uint32_t)idx],
                        nodes[(uint32_t)idx].tan,
                        &nodes[(uint32_t)prev],
                        nodes[(uint32_t)prev].tan);
                    done = PathCurve_FindParameterAtDistance(segment, outState, 1.0f, tolerance, false, outParam, outPos, scale);
                } else {
                    *outParam = 0.0f;
                    uint32_t* firstPos = nullptr;  // src: GUESS (medium)
                    if (self->unkA0 != 0)
                        firstPos = (uint32_t*)self->pathNodes;
                    outPos[0] = firstPos[0];
                    outPos[1] = firstPos[1];
                    outPos[2] = firstPos[2];
                }
            }
            if (inRange)
                *outParam = (float)idx + *outParam;
        } else {
            *outParam = 0.0f;
            if (self->unkA0 != 0)
                startPos = (uint32_t*)self->pathNodes;
            outPos[0] = startPos[0];
            outPos[1] = startPos[1];
            outPos[2] = startPos[2];
        }
    }
    return (bool)(inRange);
}
