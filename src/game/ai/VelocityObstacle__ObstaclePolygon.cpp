// VelocityObstacle__ObstaclePolygon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VelocityObstacle__ObstaclePolygon.h
#include "types/VelocityObstacle__ObstaclePolygon.h"
#include <stdint.h>
// sub_141247d00: init float bounds block (+0x0..+0x14), sentinel at +0x18, sub-object at +0x98 via sub_140ce0970, flag=1 at +0xA0; returns this.
namespace {
// Struct_141247d00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141247d00_self {
    unsigned int minX;                 // 00  src: GUESS (medium)
    unsigned int minY;                 // 04  src: GUESS (medium)
    unsigned int minZ;                 // 08  src: GUESS (medium)
    unsigned int maxX;                 // 0C  src: GUESS (medium)
    unsigned int maxY;                 // 10  src: GUESS (medium)
    unsigned int maxZ;                 // 14  src: GUESS (medium)
    unsigned int capacityFlags;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x7C];
    unsigned char size[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int type;                  // A0  // src: FO4_PDB (confidence: medium) (VelocityObstacle::ObstaclePolygon::eType)
};
static_assert(sizeof(Struct_141247d00_self) == 0xA4, "Struct_141247d00_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* subobj /* src: GUESS (medium) */);
namespace {
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);
namespace {
struct Poly {
    float min[3];
    float max[3];
    char pad[0x88];
    int32_t mode;
};

struct CrossResult {
    float t0;
    float t1;
    uint32_t pad[2];
    uint8_t flag0;
    uint8_t flag1;
};

struct Vec3 {
    float x, y, z;
};
}
extern "C" bool VelocityObstacle_Polygon_GetSide(void* self, void* point);
extern "C" unsigned int VelocityObstacle_Polygon_CheckRay_47310(void* self, const void* segStart, const void* segEnd, char forwardOnly, void* out);
// sub_1412482a0: returns 0 if this+0xA0 != 0, else calls sub_141247310 with a 2x-offset vector (bool 1).
namespace {
}

// sub_141247d00  name: VelocityObstacle::ObstaclePolygon::ObstaclePolygon  // src: FO4_PDB (??0ObstaclePolygon@VelocityObstacle@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.0)
// sub_141247d00: init float bounds block (+0x0..+0x14), sentinel at +0x18, sub-object at +0x98 via sub_140ce0970, flag=1 at +0xA0; returns this.
unsigned int* VelocityObstacle__ObstaclePolygon::ObstaclePolygon() {
    SKD_FN(141247d00);
    Struct_141247d00_self* self /* src: GUESS (high) */ = (Struct_141247d00_self*)this;
    // +0x0..+0x14: float bounds, min = +FLT_MAX (0x7F7FFFFF) and max = -FLT_MAX (0xFF7FFFFF)
    self->minX = 0x7F7FFFFF;
    self->minY = 0x7F7FFFFF;
    self->minZ = 0x7F7FFFFF;
    self->maxX = 0xFF7FFFFF;
    self->maxY = 0xFF7FFFFF;
    self->maxZ = 0xFF7FFFFF;
    // +0x18: sentinel word
    self->capacityFlags = 0x80000000;
    // +0x98: embedded sub-object initialised by sub_140ce0970
    BSTArrayBase_ctor(&self->size);  // src: GUESS (low)
    // +0xA0: init flag
    self->type = 1;
    return (unsigned int*)self;  // src: GUESS (low)
}

// sub_141247d70  name: VelocityObstacle::ObstaclePolygon::~ObstaclePolygon  // src: FO4_PDB (??1ObstaclePolygon@VelocityObstacle@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 7.4)
void VelocityObstacle__ObstaclePolygon::Destruct_141247d70() {
    SKD_FN(141247d70);
    VelocityObstacle__ObstaclePolygon* self /* src: GUESS (high) */ = this;
    try {
        int* recordSlot = &self->unk18;  // src: GUESS (medium) record slot at +0x18
        char* recordData = (char*)&self->unk20;  // src: GUESS (low) fallback pointer when slot is not indexed
        if (self->unk18 >= 0)
            recordData = (char*)self->unk20;
        if (recordData) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(recordSlot);
            self->unk98 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk98);
    } catch (...) {
        throw;
    }
}

// sub_141247dd0  name: VelocityObstacle::ObstaclePolygon::CheckVelocity  // src: FO4_PDB (?CheckVelocity@ObstaclePolygon@VelocityObstacle@@QEBA_NAEBVNiPoint3@@0AEAM1@Z, matched within its source file (tools: small pool), confidence: medium: score 18.6, gap 18.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141247dd0: ray/segment polygon intersection test with inside/outside interval adjustment
bool VelocityObstacle__ObstaclePolygon::CheckVelocity(const float* origin /* src: GUESS (medium) */, const float* delta /* src: GUESS (medium) */, float* outEnter /* src: GUESS (medium) */, float* outExit /* src: GUESS (medium) */) {
    SKD_FN(141247dd0);
    Poly* poly /* src: GUESS (medium) */ = (Poly*)this;
    uint32_t fltMaxBits = 0x7F7FFFFF;  // src: GUESS (high) float max bit pattern
    float fltMax = *(float*)&fltMaxBits;  // src: GUESS (high) FLT_MAX
    bool res = true;  // src: GUESS (medium) result flag, cleared on hit

    *outEnter = fltMax;
    *outExit = fltMax;

    float dx = delta[0];  // src: GUESS (high) delta x
    float dy = delta[1];  // src: GUESS (high) delta y
    Vec3 endPt;  // src: GUESS (medium) probe end point
    CrossResult cross;  // src: GUESS (medium) crossing output of sub_141247310

    // Near-zero step: test a degenerate probe at the far corner instead.
    if (dx * dx + dy * dy < 0.010000001f) {
        int32_t mode = poly->mode;  // src: GUESS (high) poly mode field
        if (mode == 0) {
            float ex = (poly->max[0] + poly->max[0]) - poly->min[0];  // src: GUESS (low) probe x
            float ey = (poly->max[1] + poly->max[1]) - poly->min[1];  // src: GUESS (low) probe y
            float ez = (poly->max[2] + poly->max[2]) - poly->min[2];  // src: GUESS (low) probe z
            endPt.x = ex;
            endPt.y = ey;
            endPt.z = ez;
            if ((VelocityObstacle_Polygon_CheckRay_47310(poly, origin, &endPt.x, 1, &cross) & 1) != 0) {
                *outEnter = 0.0f;
                *outExit = fltMax;
                res = false;
            }
        } else if (mode == 1) {
            if (!VelocityObstacle_Polygon_GetSide(poly, (void*)origin)) {
                *outEnter = 0.0f;
                *outExit = fltMax;
                res = false;
            }
        }
    } else {
        float ez = origin[2] + delta[2];  // src: GUESS (low) end z
        float ex = dx + origin[0];  // src: GUESS (low) end x
        float ey = dy + origin[1];  // src: GUESS (low) end y
        *(uint16_t*)&cross.flag0 = 1;
        endPt.z = ez;
        endPt.x = ex;
        endPt.y = ey;
        unsigned count = VelocityObstacle_Polygon_CheckRay_47310(poly, origin, &endPt.x, 1, &cross);  // src: GUESS (medium) crossing count
        float entryTime = cross.t0;  // src: GUESS (medium) entry parameter
        float exitTime = cross.t1;  // src: GUESS (medium) exit parameter
        *outEnter = entryTime;
        *outExit = exitTime;
        int32_t mode = poly->mode;  // src: GUESS (high) poly mode field
        if (mode == 0) {
            if (count != 0) {
                if ((count & 1) != 0) {
                    *outExit = *outEnter;
                    *outEnter = 0.0f;
                }
                res = false;
            }
        } else if (mode == 1) {
            if (count == 0) {
                if (!VelocityObstacle_Polygon_GetSide(poly, (void*)origin)) {
                    *outEnter = 0.0f;
                    *outExit = fltMax;
                    res = false;
                }
            } else {
                if (cross.flag0 != 0) {
                    *outExit = fltMax;
                } else {
                    *outExit = *outEnter;
                    *outEnter = 0.0f;
                }
                res = false;
            }
        }
    }

    return res;
}

// sub_1412482a0  name: VelocityObstacle::ObstaclePolygon::IsPointInside  // src: FO4_PDB (?IsPointInside@ObstaclePolygon@VelocityObstacle@@QEBA_NAEBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 7.0)
// sub_1412482a0: returns 0 if this+0xA0 != 0, else calls sub_141247310 with a 2x-offset vector (bool 1).
char VelocityObstacle__ObstaclePolygon::IsPointInside(float* point /* src: GUESS (low) */) {
    SKD_FN(1412482a0);
    VelocityObstacle__ObstaclePolygon* self /* src: GUESS (medium) */ = this;
    // Non-zero at +0xA0 means the call is skipped.
    if (self->type)
        return 0;
    float mirrored[3];  // src: GUESS (medium)
    unsigned char result[40];  // src: GUESS (low)
    // mirrored = 2*B - A, reflecting the point at self+0 through the point at self+0xC.
    mirrored[0] = (self->polygonDataBoundsMax.x + self->polygonDataBoundsMax.x) - self->unk00;
    mirrored[1] = (self->polygonDataBoundsMax.y + self->polygonDataBoundsMax.y) - self->unk04;
    mirrored[2] = (self->polygonDataBoundsMax.z + self->polygonDataBoundsMax.z) - self->unk08;
    return ((char (*)(void* self, float* point /* src: GUESS (medium) */, float* mirrored /* src: GUESS (medium) */, bool flag, void* out))VelocityObstacle_Polygon_CheckRay_47310)(self, point, mirrored, true, result) & 1;
}
