// name: GStrokerAA::calcWidths  // src: SCALEFORM_SDK (declared void calcWidths(WidthsType& w) const in GStrokerAA.h; fills the record the header declares, field by field)
// Works out the widths of both sides of an anti-aliased line: the solid core, the soft edge around it, and what follows
// from them for the corners.
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct GStrokerAA {
    int lineJoin;                       // 00
    int startLineCap;                   // 04
    int endLineCap;                     // 08
    float miterLimit;                   // 0C
    int styleLeft;                      // 10
    int styleRight;                     // 14
    float widthLeft;                    // 18
    float widthRight;                   // 1C
    float aaWidthLeft;                  // 20
    float aaWidthRight;                 // 24
};

struct Widths {  // GStrokerAA::WidthsType
    float solidWidthL;                  // 00
    float solidWidthR;                  // 04
    float solidWidth;                   // 08  average of the two
    float totalWidthL;                  // 0C
    float totalWidthR;                  // 10
    float totalWidth;                   // 14  average of the two
    float widthCoeff;                   // 18  the smaller total width divided by the larger one
    float solidCoeffL;                  // 1C  solid / total
    float solidCoeffR;                  // 20
    float solidLimitL;                  // 24
    float solidLimitR;                  // 28
    float totalLimitL;                  // 2C
    float totalLimitR;                  // 30
    bool solidFlagL;                    // 34
    bool solidFlagR;                    // 35
    bool aaFlagL;                       // 36
    bool aaFlagR;                       // 37
    bool solidFlag;                     // 38
    bool rightSideCalc;                 // 39
};
static_assert(sizeof(Widths) == 0x3C, "GStrokerAA::WidthsType layout");

static __forceinline float NotNegative(float width) { return width < 0.0f ? 0.0f : width; }

extern "C" void sub_140e8b050(const GStrokerAA* self, Widths* w) {
    w->solidWidthL = NotNegative(self->widthLeft);
    w->solidWidthR = NotNegative(self->widthRight);
    w->totalWidthL = w->solidWidthL + self->aaWidthLeft;
    w->totalWidthR = w->solidWidthR + self->aaWidthRight;
    w->solidCoeffL = w->totalWidthL == 0.0f ? 1.0f : w->solidWidthL / w->totalWidthL;
    w->solidCoeffR = w->totalWidthR == 0.0f ? 1.0f : w->solidWidthR / w->totalWidthR;
    w->solidLimitL = w->solidWidthL * self->miterLimit;
    w->solidLimitR = w->solidWidthR * self->miterLimit;
    w->totalLimitL = w->totalWidthL * self->miterLimit;
    w->totalLimitR = w->totalWidthR * self->miterLimit;
    w->totalWidth = (w->totalWidthR + w->totalWidthL) * 0.5f;
    w->solidWidth = (w->solidWidthR + w->solidWidthL) * 0.5f;

    w->solidFlagL = w->solidWidthL > 0.0f;
    w->solidFlagR = w->solidWidthR > 0.0f;
    w->aaFlagL = self->aaWidthLeft > 0.0f;
    w->aaFlagR = self->aaWidthRight > 0.0f;
    w->solidFlag = w->solidFlagL || w->solidFlagR || self->styleLeft != self->styleRight;
    w->rightSideCalc = w->totalWidthR > w->totalWidthL;
    w->widthCoeff = w->rightSideCalc ? w->totalWidthL / w->totalWidthR : w->totalWidthR / w->totalWidthL;
}
