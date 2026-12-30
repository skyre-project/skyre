// name: PathingRequest::InitPointToPoint  // src: GUESS (confidence: medium) (writes start point to +0x4, goal to +0x10, three floats to +0x7c-0x84, sets kind 4)
// sub_141218c40 -- fill a movement/path request record as kind 4: start point a2 (+0x4), goal point a3 (+0x10)
// and three floats (+0x7c, +0x80, +0x84). Called by sub_1406af270.
// Written 2026-11-12 from the retail binary (was a PHASE1 stub).
#include "types/_nested.h"

namespace {
// Struct_141218c40_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141218c40_request {
    unsigned int requestType;                 // 00  src: GUESS (medium)
    unsigned int startX;                 // 04  src: GUESS (low)
    unsigned int startY;                 // 08  src: GUESS (low)
    unsigned int startZ;                 // 0C  src: GUESS (low)
    unsigned int goalX;                 // 10  src: GUESS (low)
    unsigned int goalY;                 // 14  src: GUESS (low)
    unsigned int goalZ;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x60];
    float unk7C;                        // 7C
    float unk80;                        // 80
    float unk84;                        // 84
};
static_assert(sizeof(Struct_141218c40_request) == 0x88, "Struct_141218c40_request layout");
}
extern "C" void sub_141218c40(Struct_141218c40_request* request /* src: GUESS (medium) */, const float* start /* src: GUESS (medium) */, const float* goal /* src: GUESS (medium) */, float value7c /* src: GUESS (low) */, float value80 /* src: GUESS (low) */, float value84 /* src: GUESS (low) */) {
    // copy start point (3 dwords) into record +0x4
    request->startX = ((const unsigned*)start)[0];
    request->startY = *(const unsigned*)&((clib::NiPoint3*)start)->y;
    request->startZ = *(const unsigned*)&((clib::NiPoint3*)start)->z;
    // copy goal point (3 dwords) into record +0x10
    request->goalX = ((const unsigned*)goal)[0];
    request->goalY = *(const unsigned*)&((clib::NiPoint3*)goal)->y;
    request->goalZ = *(const unsigned*)&((clib::NiPoint3*)goal)->z;
    request->unk7C = value7c;
    request->unk80 = value80;
    request->unk84 = value84;
    // request kind 4
    request->requestType = 4;
}
