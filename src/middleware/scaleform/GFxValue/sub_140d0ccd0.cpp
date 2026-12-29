// name: GASValue::Div  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.791, 1 matched callees agree; declared void GASValue::Div(GASEnvironment *, const GASValue &))
// The script operator "/=": both sides become numbers. Dividing by zero gives infinity with the sign of the left side, or
// "not a number" for 0 / 0.
#include <stddef.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

struct GASEnvironment;

enum ValueType : unsigned char {
    kNumber = 3,
    kFirstTypeWithReference = 5,  // from here on the value owns something
};

struct ScriptValue {  // GASValue
    ValueType type;  // 00
    char unk01[7];
    double number;  // 08
};
static_assert(offsetof(ScriptValue, number) == 8, "ScriptValue layout");

extern "C" double GASNumberUtil_POSITIVE_INFINITY();  // 140d0b230: +infinity
extern "C" double GASNumberUtil_NEGATIVE_INFINITY();  // 140d0b1d0: -infinity
extern "C" double GASNumberUtil_NaN();  // 140d0b210: not a number
extern "C" double GASValue_ToNumber(ScriptValue* value, GASEnvironment* environment);  // 140d0e090: GASValue::ToNumber
extern "C" void GASValue_DropRefs(ScriptValue* value);  // 140d0cd70: GASValue::DropRefs

static __forceinline double Divide(double left, double right) {
    if (right != 0.0)
        return left / right;
    if (left == 0.0)
        return GASNumberUtil_NaN();
    return left < 0.0 ? GASNumberUtil_NEGATIVE_INFINITY() : GASNumberUtil_POSITIVE_INFINITY();
}

extern "C" void sub_140d0ccd0(ScriptValue* self, GASEnvironment* environment, ScriptValue* divisor) {
    const double left = GASValue_ToNumber(self, environment);
    const double right = GASValue_ToNumber(divisor, environment);
    const double quotient = Divide(left, right);
    if (self->type >= kFirstTypeWithReference)
        GASValue_DropRefs(self);
    self->number = quotient;
    self->type = kNumber;
}
