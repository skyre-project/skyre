// gfx_stroker_aa.h -- GStrokerAA of Scaleform GFx, which makes the triangles of a line with soft edges. A line has a solid part and, outside
// of it, a part that fades away ("total" is both together); both sides are kept apart. Names: src: SCALEFORM_SDK (GStrokerAA.h)
#pragma once
#include <stddef.h>

namespace gfx {

struct StrokePoint {
    float x, y;
};
struct StrokeVertex {     // GStrokeVertexType
    StrokePoint point;    // 00
    float distance;       // 08  to the next one
};

struct StrokeWidths {     // GStrokerAA::WidthsType
    float solidWidthL;    // 00
    float solidWidthR;    // 04
    float solidWidth;     // 08
    float totalWidthL;    // 0C
    float totalWidthR;    // 10
    float totalWidth;     // 14
    float widthCoeff;     // 18  from the side that is calculated to the other one
    float solidCoeffL;    // 1C  from the total width to the solid one
    float solidCoeffR;    // 20
    float solidLimitL;    // 24
    float solidLimitR;    // 28
    float totalLimitL;    // 2C
    float totalLimitR;    // 30
    bool solidFlagL;      // 34
    bool solidFlagR;      // 35
    bool aaFlagL;         // 36
    bool aaFlagR;         // 37
    bool solidFlag;       // 38
    bool rightSideCalc;   // 39
};
static_assert(sizeof(StrokeWidths) == 0x3C && offsetof(StrokeWidths, rightSideCalc) == 0x39, "GStrokerAA::WidthsType layout");

struct StrokeOffset {     // from the middle of a segment to its sides
    StrokePoint solid;    // 00
    StrokePoint total;    // 08
};
struct StrokeMiter {      // where the sides of two segments meet
    StrokePoint left;     // 00
    StrokePoint right;    // 08
    float distanceL;      // 10  from the middle of the line
    float distanceR;      // 14
};
struct JoinParams {               // GStrokerAA::JoinParamType, for three segments or the corners between them: the previous, this and the next one
    StrokeOffset offsetsL[3];     // 00
    StrokeOffset offsetsR[3];     // 30
    float bevelSolidL;            // 60  dbSolidL; from the middle to where the corner is cut off
    float bevelTotalL;            // 64
    float bevelSolidR;            // 68
    float bevelTotalR;            // 6C
    StrokeMiter miterPrev;        // 70
    StrokeMiter miterThis;        // 88
    StrokeMiter miterNext;        // A0
    StrokeMiter solidMiter;       // B8
    bool badMiterPrevL;           // D0
    bool badMiterPrevR;           // D1
    bool badMiterThisL;           // D2
    bool badMiterThisR;           // D3
    bool badMiterNextL;           // D4
    bool badMiterNextR;           // D5
    bool rightTurnPrev;           // D6
    bool rightTurnThis;           // D7
    bool rightTurnNext;           // D8
    bool overlapPrev;             // D9
    bool overlapThis;             // DA
};
static_assert(sizeof(JoinParams) == 0xDC && offsetof(JoinParams, bevelSolidL) == 0x60 && offsetof(JoinParams, miterNext) == 0xA0 &&
                  offsetof(JoinParams, badMiterPrevL) == 0xD0,
              "GStrokerAA::JoinParamType layout");

}  // namespace gfx
