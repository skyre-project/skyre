// name: GradientRadialFocus::UpdateValues  // src: GUESS (confidence: medium) (the constants for a radial gradient whose focus is not in the middle)
// Prepares the constants for a round color gradient with a focus. A focus right on the circle would give a division by zero, so it is
// moved one unit towards the middle.

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
struct RadialFocus {
    float radius;                       // 00
    float focusX;                       // 04
    float focusY;                       // 08
    float radiusSquared;                // 0C
    float factor;                       // 10
};

__forceinline float DistanceToCircle(const RadialFocus* gradient) {
    return gradient->radiusSquared - (gradient->focusX * gradient->focusX + gradient->focusY * gradient->focusY);
}

__forceinline void MoveTowardsZero(float* value) {
    if (*value != 0.0f)
        *value = *value < 0.0f ? *value + 1.0f : *value - 1.0f;
}
}  // namespace

extern "C" void sub_140e06850(RadialFocus* self) {
    self->radiusSquared = self->radius * self->radius;
    float distance = DistanceToCircle(self);
    if (distance == 0.0f) {
        MoveTowardsZero(&self->focusX);
        MoveTowardsZero(&self->focusY);
        distance = DistanceToCircle(self);
    }
    self->factor = self->radius / distance;
}
