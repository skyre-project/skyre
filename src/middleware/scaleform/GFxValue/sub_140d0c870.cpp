// name: GASValue::Compare  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.619, 4 matched callees agree; declared GASValue GASValue::Compare(GASEnvironment *,GASValue const &,int)const)
// Compares two values of ActionScript for the operators ==, < and >: `relation` is 0, negative or positive. The result is true, false or
// undefined, if the values have no order. Two texts are compared as texts, everything else as numbers.
#include "gfx_environment.h"
#include "gfx_local.h"
#include "gfx_value_set.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" bool GASValue_IsEqual(const gfx::Value* self, gfx::Environment* environment, const gfx::Value* other);  // 140d0d0d0: IsEqual
extern "C" gfx::Value* GASValue_ToPrimitive(const gfx::Value* self, gfx::Value* result, gfx::Environment* environment, int hint);  // 140d0e690: ToPrimitive
extern "C" bool GASNumberUtil_IsNEGATIVE_ZERO(double number);  // 140d0b150: is it -0?
extern "C" bool sub_140d0b170(double number);  // is it +0?

namespace {
struct Primitive : gfx::Value {
    __forceinline Primitive(const gfx::Value* value, gfx::Environment* environment) { GASValue_ToPrimitive(value, this, environment, 0); }
    __forceinline ~Primitive() { gfx::DropReference(this); }
    __forceinline bool IsUndefined() const { return type == gfx::kUndefined || type == gfx::kUnset; }
};
}  // namespace

// Negative, zero or positive.
static __forceinline int CompareTexts(const char* left, const char* right) {
    auto* first = (const unsigned char*)left;
    auto* second = (const unsigned char*)right;
    while (*first && *first == *second) {
        ++first;
        ++second;
    }
    return *first - *second;
}

static __forceinline bool IsLess(double lesser, double greater) {
    if (lesser == greater)
        return false;
    // Both are never true, since the two zeros are equal.
    if (GASNumberUtil_IsNEGATIVE_ZERO(lesser) && sub_140d0b170(greater))
        return false;
    if (GASNumberUtil_IsNEGATIVE_ZERO(greater) && sub_140d0b170(lesser))
        return false;
    return lesser < greater;
}

static __forceinline bool IsNaN(double number) { return number != number; }

extern "C" gfx::Value* sub_140d0c870(const gfx::Value* self, gfx::Value* result, gfx::Environment* environment, const gfx::Value* other,
                                     int relation) {
    if (relation == 0) {
        result->boolean = GASValue_IsEqual(self, environment, other);
        result->type = gfx::kBoolean;
        return result;
    }
    const Primitive left(self, environment);
    const Primitive right(other, environment);
    if (left.type == gfx::kText && right.type == gfx::kText) {
        const gfx::TextOfValue rightText(&right, environment);
        const gfx::TextOfValue leftText(&left, environment);
        result->type = gfx::kBoolean;
        const int order = CompareTexts(leftText.node->text, rightText.node->text);
        result->boolean = relation < 0 ? order < 0 : order > 0;
        return result;
    }
    if (environment->strings.swfVersion > 6 && (left.IsUndefined() || right.IsUndefined())) {
        result->type = gfx::kUndefined;
        return result;
    }
    const double leftNumber = GASValue_ToNumber(&left, environment);
    const double rightNumber = GASValue_ToNumber(&right, environment);
    const double lesser = relation < 0 ? leftNumber : rightNumber;
    const double greater = relation < 0 ? rightNumber : leftNumber;
    if (IsNaN(lesser) || IsNaN(greater)) {
        result->type = gfx::kUndefined;
    } else {
        const bool isLess = IsLess(lesser, greater);
        result->type = gfx::kBoolean;
        result->boolean = isLess;
    }
    return result;
}
