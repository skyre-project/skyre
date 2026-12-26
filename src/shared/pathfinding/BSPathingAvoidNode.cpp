// BSPathingAvoidNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingAvoidNode.h
#include "types/BSPathingAvoidNode.h"
#include "types/PathingStreamSaveGame.h"
// Point/segment squared-distance falloff query: returns (1 - d2/r2)*scale or 0.
namespace {
}
static const unsigned kFltMaxBits = 0x7F7FFFFFu;
namespace {
}
// sub_1411fe7f0: load an element (eight 4-byte fields at +0..+0x1c, then a 4-byte field at +0x20) through a stream
// adapter object (vtable slot +0x8 reads one 4-byte value, slot +0x20 another; e.g. sub_1407abae0's wrapper around a
// BGSLoadGameBuffer).  Used by AIProcess::LoadGame (sub_1406f9370): a stub here leaves 36 bytes per element unread
// and desyncs the change-form stream.
namespace {
}

// sub_1411fe540  name: BSPathingAvoidNode::GetCostForPoint  // src: FO4_PDB (?GetCostForPoint@BSPathingAvoidNode@@QEBAMAEBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 4.2)
// Point/segment squared-distance falloff query: returns (1 - d2/r2)*scale or 0.
float BSPathingAvoidNode::GetCostForPoint(float* point /* src: GUESS (medium) */) {
    SKD_FN(1411fe540);
    BSPathingAvoidNode* self /* src: GUESS (medium) */ = this;
    float minDist2 = *(const float*)&kFltMaxBits;  // starts at FLT_MAX (src: GUESS (low))
    float radiusSq = self->radius * self->radius;  // src: GUESS (medium)
    float result = 0.0f;  // src: GUESS (medium) (returned value, 0 when outside radius)
    if (radiusSq <= 0.0f)
        goto L6;
    {
        int shapeType = self->type;  // src: GUESS (medium)
        if (shapeType == 0)
            goto L5;
        if (shapeType == 1) {
            // segment case: start at self, end at self+0xC
            float segX = self->end.x - self->point1.x;  // src: GUESS (medium)
            float segY = self->end.y - self->point1.y;  // src: GUESS (medium)
            float segZ = self->end.z - self->point1.z;  // src: GUESS (medium)
            float toX = point[0] - self->point1.x;  // src: GUESS (medium)
            float toY = point[1] - self->point1.y;  // src: GUESS (medium)
            float toZ = point[2] - self->point1.z;  // src: GUESS (medium)
            float segLenSq = ((segY * segY) + (segX * segX)) + (segZ * segZ);  // src: GUESS (high)
            float projDot = ((toY * segY) + (toX * segX)) + (toZ * segZ);  // src: GUESS (high)
            if (projDot >= 0.0f) {
                if (projDot <= segLenSq)
                    minDist2 = (((toY * toY) + (toX * toX)) + (toZ * toZ)) - ((projDot * projDot) / segLenSq);
                else
                    minDist2 = (((point[0] - self->end.x) * (point[0] - self->end.x)) + ((point[1] - self->end.y) * (point[1] - self->end.y))) + ((point[2] - self->end.z) * (point[2] - self->end.z));
            } else {
                minDist2 = ((toY * toY) + (toX * toX)) + (toZ * toZ);
            }
            goto L6;
        }
        if (shapeType == 2)
            goto L5;
        goto L6;
    }
L5:
    // point case: squared distance from self to point
    minDist2 = (((self->point1.y - point[1]) * (self->point1.y - point[1])) + ((self->point1.x - point[0]) * (self->point1.x - point[0]))) + ((self->point1.z - point[2]) * (self->point1.z - point[2]));
L6:
    if (minDist2 < radiusSq)
        result = (1.0f - (minDist2 / radiusSq)) * self->cost;  // src: GUESS (medium)
    return result;
}

// sub_1411fe750  name: BSPathingAvoidNode::Write  // src: FO4_PDB (BSPathingAvoidNode::Write, Diaphora partial match (Local affinity, ratio 0.956), agrees with candidate rank 1)
// sub_1411fe750: call vtbl[+8] of a2 with each of 8 floats from a1, then tail-call vtbl[+0x20] with a1's dword at +0x20.
long long BSPathingAvoidNode::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(1411fe750);
    BSPathingAvoidNode* values /* src: GUESS (medium) */ = this;
    typedef void (*VF)(void*, float);
    typedef long long (*VU)(void*, unsigned int);
    // no class header is available, so object access stays as raw vtable calls
    ((VF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, values->point1.x);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, values->point1.y);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, values->point1.z);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, values->end.x);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, values->end.y);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, values->end.z);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, values->radius);  // class: GUESS (confidence: medium) (read, not recorded)
    ((VF)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, values->cost);  // class: GUESS (confidence: medium) (read, not recorded)
    return ((VU)(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_4)(arStream, values->type);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1411fe7f0  name: BSPathingAvoidNode::Read  // src: FO4_PDB (BSPathingAvoidNode::Read, exact hash of the masked bytes, unique on both sides)
// sub_1411fe7f0: load an element (eight 4-byte fields at +0..+0x1c, then a 4-byte field at +0x20) through a stream
// adapter object (vtable slot +0x8 reads one 4-byte value, slot +0x20 another; e.g. sub_1407abae0's wrapper around a
// BGSLoadGameBuffer).  Used by AIProcess::LoadGame (sub_1406f9370): a stub here leaves 36 bytes per element unread
// and desyncs the change-form stream.
void BSPathingAvoidNode::Read(char** arStream /* name src: FO4_PDB */) {
    SKD_FN(1411fe7f0);
    BSPathingAvoidNode* elem /* src: GUESS (medium) */ = this;
    typedef void (*ReadFn)(char**, void*);
    // Each read goes through the stream's vtable; the offsets below are the field slots.
    (*(ReadFn*)(*arStream + 0x8))(arStream, elem);
    (*(ReadFn*)(*arStream + 0x8))(arStream, &elem->point1.y);
    (*(ReadFn*)(*arStream + 0x8))(arStream, &elem->point1.z);
    (*(ReadFn*)(*arStream + 0x8))(arStream, &elem->end.x);
    (*(ReadFn*)(*arStream + 0x8))(arStream, &elem->end.y);
    (*(ReadFn*)(*arStream + 0x8))(arStream, &elem->end.z);
    (*(ReadFn*)(*arStream + 0x8))(arStream, &elem->radius);
    (*(ReadFn*)(*arStream + 0x8))(arStream, &elem->cost);
    unsigned value;  // src: GUESS (medium)
    (*(ReadFn*)(*arStream + 0x20))(arStream, &value);
    elem->type = value;
}
