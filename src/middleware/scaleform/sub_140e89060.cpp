// name: GStrokerAA::calcJoinParam  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.571; declared void GStrokerAA::calcJoinParam(GStrokeVertexType const &,GStrokeVertexType const &,GStrokeVertexType const &,GStrokerAA::WidthsType const &,GStrokerAA::JoinParamType &))
// Goes on by one corner of the line: what was known about the next segment now belongs to this one, and the offsets of the new next segment
// and the point where its sides meet those of this one are calculated. The side with the larger width is calculated, the other one follows
// from it.
#include <math.h>
#include "gfx_stroker_aa.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

using gfx::StrokePoint;

extern "C" double crt_sqrt(double value);  // 1415a9a9e: sqrt

static __forceinline StrokePoint operator+(const StrokePoint& a, const StrokePoint& b) { return {a.x + b.x, a.y + b.y}; }
static __forceinline StrokePoint operator-(const StrokePoint& a, const StrokePoint& b) { return {a.x - b.x, a.y - b.y}; }
static __forceinline StrokePoint operator*(const StrokePoint& a, float factor) { return {a.x * factor, a.y * factor}; }

static __forceinline float Length(const StrokePoint& a) { return (float)crt_sqrt((double)(a.y * a.y + a.x * a.x)); }
// On which side of the line from a to b is the point?
static __forceinline float SideOf(const StrokePoint& a, const StrokePoint& b, const StrokePoint& point) {
    return (point.x - b.x) * (b.y - a.y) - (point.y - b.y) * (b.x - a.x);
}

// Where the line through a1 and a2 meets the one through b1 and b2. If they are nearly parallel, the result is the middle of the four points
// and the function returns false.
static __forceinline bool Intersect(const StrokePoint& a1, const StrokePoint& a2, const StrokePoint& b1, const StrokePoint& b2, float epsilon,
                                    StrokePoint* result) {
    const StrokePoint a = a2 - a1;
    const StrokePoint b = b2 - b1;
    const float denominator = b.y * a.x - b.x * a.y;
    if (fabs((double)denominator) < (double)epsilon) {
        constexpr float kQuarter = 0.25f;
        *result = a1 * kQuarter + a2 * kQuarter + b1 * kQuarter + b2 * kQuarter;
        return false;
    }
    const float position = ((a1.y - b1.y) * b.x - (a1.x - b1.x) * b.y) / denominator;
    *result = a * position + a1;
    return true;
}

// Do the two lines across the stroke at its corners cut each other? Lines that are nearly parallel count, too.
static __forceinline bool DoMitersOverlap(const gfx::StrokeMiter& first, const gfx::StrokeMiter& second, float epsilon) {
    const StrokePoint a = first.right - first.left;
    const StrokePoint b = second.right - second.left;
    const StrokePoint between = first.left - second.left;
    const float denominator = b.y * a.x - b.x * a.y;
    if (epsilon > fabsf(denominator))
        return true;
    const float onFirst = (between.y * b.x - between.x * b.y) / denominator;
    if (!(onFirst >= 0.0f && onFirst <= 1.0f))
        return false;
    const float onSecond = (between.y * a.x - between.x * a.y) / denominator;
    return onSecond >= 0.0f && onSecond <= 1.0f;
}

static __forceinline void GoToNextCorner(gfx::JoinParams* join) {
    for (int i = 0; i < 2; ++i) {
        join->offsetsL[i] = join->offsetsL[i + 1];
        join->offsetsR[i] = join->offsetsR[i + 1];
    }
    join->miterPrev = join->miterThis;
    join->miterThis = join->miterNext;
    join->badMiterPrevL = join->badMiterThisL;
    join->badMiterPrevR = join->badMiterThisR;
    join->badMiterThisL = join->badMiterNextL;
    join->badMiterThisR = join->badMiterNextR;
}

// The sides do not meet near the point in the middle: the line goes straight on or turns back.
static __forceinline void SetMiterOfStraightLine(gfx::JoinParams* join, const StrokePoint& before, const StrokePoint& center,
                                                 const StrokePoint& after, const gfx::StrokeWidths* widths) {
    constexpr float kFar = 1024;
    gfx::StrokeMiter& miter = join->miterNext;
    const StrokePoint left = center - join->offsetsL[1].total;
    const StrokePoint right = center + join->offsetsR[1].total;
    const StrokePoint& side = widths->rightSideCalc ? right : left;
    if ((SideOf(before, center, side) < 0.0f) == (SideOf(center, after, side) < 0.0f)) {
        miter = {left, right, widths->totalLimitL, widths->totalLimitR};
        join->badMiterNextL = false;
        join->badMiterNextR = false;
        return;
    }
    const StrokePoint tip = (center - (before + after) * 0.5f) * kFar + center;
    if (join->rightTurnNext) {
        miter.right = right;
        miter.distanceR = widths->totalLimitR;
        join->badMiterNextR = true;
        miter.left = tip;
        miter.distanceL = Length(tip - center);
        join->badMiterNextL = false;
    } else {
        miter.left = left;
        miter.distanceL = widths->totalLimitL;
        join->badMiterNextL = true;
        miter.right = tip;
        miter.distanceR = Length(tip - center);
        join->badMiterNextR = false;
    }
}

extern "C" void sub_140e89060(void*, const gfx::StrokeVertex* prev, const gfx::StrokeVertex* corner, const gfx::StrokeVertex* next,
                              const gfx::StrokeWidths* widths, gfx::JoinParams* join) {
    const StrokePoint before = prev->point;
    const StrokePoint center = corner->point;
    const StrokePoint after = next->point;
    GoToNextCorner(join);

    // at right angles to the segment
    const StrokePoint direction = {(after.y - center.y) / corner->distance, (center.x - after.x) / corner->distance};
    join->offsetsL[2].solid = direction * widths->solidWidthL;
    join->offsetsR[2].solid = direction * widths->solidWidthR;
    join->offsetsL[2].total = direction * widths->totalWidthL;
    join->offsetsR[2].total = direction * widths->totalWidthR;

    const float epsilon = (next->distance + corner->distance) * 0.01f;
    gfx::StrokeMiter& miter = join->miterNext;
    bool isFound;
    if (widths->rightSideCalc) {
        join->bevelTotalR = Length((join->offsetsR[0].total + join->offsetsR[1].total) * 0.5f);
        join->bevelSolidR = join->bevelTotalR * widths->solidCoeffR;
        join->bevelTotalL = join->bevelTotalR * widths->widthCoeff;
        join->bevelSolidL = join->bevelTotalL * widths->solidCoeffL;
        const StrokePoint& offset1 = join->offsetsR[1].total;
        const StrokePoint& offset2 = join->offsetsR[2].total;
        isFound = Intersect(before + offset1, center + offset1, center + offset2, after + offset2, epsilon, &miter.right);
        if (isFound) {
            miter.distanceR = Length(miter.right - center);
            miter.distanceL = miter.distanceR * widths->widthCoeff;
            miter.left = center - (miter.right - center) * widths->widthCoeff;
        }
    } else {
        join->bevelTotalL = Length((join->offsetsL[0].total + join->offsetsL[1].total) * 0.5f);
        join->bevelSolidL = join->bevelTotalL * widths->solidCoeffL;
        join->bevelTotalR = join->bevelTotalL * widths->widthCoeff;
        join->bevelSolidR = join->bevelTotalR * widths->solidCoeffR;
        const StrokePoint& offset1 = join->offsetsL[1].total;
        const StrokePoint& offset2 = join->offsetsL[2].total;
        isFound = Intersect(before - offset1, center - offset1, center - offset2, after - offset2, epsilon, &miter.left);
        if (isFound) {
            miter.distanceL = Length(miter.left - center);
            miter.distanceR = miter.distanceL * widths->widthCoeff;
            miter.right = center - (miter.left - center) * widths->widthCoeff;
        }
    }
    join->rightTurnPrev = join->rightTurnThis;
    join->rightTurnThis = join->rightTurnNext;
    join->rightTurnNext = SideOf(before, center, after) > 0.0f;
    if (isFound) {
        join->badMiterNextL = false;
        join->badMiterNextR = false;
    } else {
        SetMiterOfStraightLine(join, before, center, after, widths);
    }

    join->overlapPrev = join->overlapThis;
    join->overlapThis = join->rightTurnThis ? join->badMiterThisR : join->badMiterThisL;
    if (!join->overlapThis)
        join->overlapThis = DoMitersOverlap(join->miterThis, join->miterNext, epsilon);

    join->solidMiter.left = (join->miterThis.left - before) * widths->solidCoeffL + before;
    join->solidMiter.right = (join->miterThis.right - before) * widths->solidCoeffR + before;
    join->solidMiter.distanceL = join->miterThis.distanceL * widths->solidCoeffL;
    join->solidMiter.distanceR = join->miterThis.distanceR * widths->solidCoeffR;
}
