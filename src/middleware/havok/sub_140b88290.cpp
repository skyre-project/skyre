// name: hkpConstraintPivotsUtil::constraintSupportsPivotGetSet  // src: GUESS (confidence: medium) (hkBool through a hidden pointer from the constraint type: true for the types with pivots; the 2010.2 SDK declares this function in hkpConstraintPivotsUtil.h)
// Tells whether the attachment points of a constraint can be read and set. Types named as in the library's hkpConstraintData.
namespace {
enum ConstraintType {
    kBallAndSocket = 0,
    kHinge = 1,
    kLimitedHinge = 2,
    kPrismatic = 6,
    kRagdoll = 7,
    kStiffSpring = 8,
    kWheel = 9,
    kBreakable = 12,
    kMalleable = 13,
    kPointToPlane = 14,
    kPulley = 15,
};

struct ConstraintData {  // hkpConstraintData
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A();
    virtual int GetType();  // slot 0B
};
}

extern "C" bool* sub_140b88290(bool* result, ConstraintData* data) {
    switch (data->GetType()) {
    case kBallAndSocket:
    case kHinge:
    case kLimitedHinge:
    case kPrismatic:
    case kRagdoll:
    case kStiffSpring:
    case kWheel:
    case kBreakable:
    case kMalleable:
    case kPointToPlane:
    case kPulley:
        *result = true;
        break;
    default:
        *result = false;
        break;
    }
    return result;
}
