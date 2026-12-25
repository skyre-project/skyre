// name: ComputeProjectionIntegrals  // src: GUESS (confidence: medium) (the projection integrals of Mirtich's polyhedral mass properties method, 1996, over one triangle projected onto the plane of axes A and B; sub_140c39f80 builds the face integrals from them)
// sub_140c39a50: integrates over the triangle verts[0..2] projected onto the (A, B) plane, A and B being the axis
// indices in self. For each edge (v[i], v[i+1]) it adds the edge terms of the ten integrals P1, Pa, Pb, Paa, Pab, Pbb,
// Paaa, Paab, Pabb, Pbbb (the method's notation), then scales them by 1/2, 1/6, -1/6, 1/12, 1/24, -1/12, 1/20, 1/60,
// -1/60, -1/20. The sums are formed in retail's order (single-precision, no reassociation).
#include "global_names.h"  // global names

namespace {
// the integrator state as this function uses it; src: SHAPE (unk<offset>), field names after the method's notation
struct Struct_140c39a50_integrals {
    int axisA;                          // 00  // src: GUESS (confidence: high) (alpha axis index)
    int axisB;                          // 04  // src: GUESS (confidence: high) (beta axis index)
    int axisC;                          // 08  // src: GUESS (confidence: high) (gamma axis index, used by the caller)
    float P1;                           // 0C
    float Pa;                           // 10
    float Pb;                           // 14
    float Paa;                          // 18
    float Pab;                          // 1C
    float Pbb;                          // 20
    float Paaa;                         // 24
    float Paab;                         // 28
    float Pabb;                         // 2C
    float Pbbb;                         // 30
};
static_assert(sizeof(Struct_140c39a50_integrals) == 0x34, "Struct_140c39a50_integrals layout");
}  // namespace

extern "C" const float DAT_141b5be14;  // 0.5f
extern "C" const float DAT_141869dd8;  // 1/6
extern "C" const float DAT_141a11f04;  // -1/6
extern "C" const float DAT_141a11ee8;  // 1/12
extern "C" const float DAT_14186a100;  // 1/24
extern "C" const float DAT_141a11f00;  // -1/12
extern "C" const float DAT_1417ed69c;  // 1/20
extern "C" const float DAT_1418d56d0;  // 1/60
extern "C" const float DAT_141a11ef8;  // -1/60
extern "C" const float DAT_141a11efc;  // -1/20
extern "C" const float DAT_141b5be44;  // 2.0f
extern "C" const float DAT_141b5be60;  // 3.0f
extern "C" const float DAT_141b5be68;  // 4.0f

extern "C" void sub_140c39a50(Struct_140c39a50_integrals* self /* src: GUESS (high) */, const float* verts /* src: GUESS (high) (three 16-byte vertices) */) {
    const float two = kFloat_2_copy2;
    const float three = kFloat_3_copy2;
    const float four = kFloat_4;

    float P1 = 0.0f, Pa = 0.0f, Pb = 0.0f, Paa = 0.0f, Pab = 0.0f, Pbb = 0.0f;
    float Paaa = 0.0f, Paab = 0.0f, Pabb = 0.0f, Pbbb = 0.0f;
    self->P1 = self->Pa = self->Pb = self->Paa = self->Pab = 0.0f;
    self->Pbb = self->Paaa = self->Paab = self->Pabb = self->Pbbb = 0.0f;

    for (int i = 0; i < 3; ++i) {
        const int next = (i + 1) % 3;
        const float alpha0 = verts[4 * i + self->axisA];
        const float beta0 = verts[4 * i + self->axisB];
        const float alpha1 = verts[4 * next + self->axisA];
        const float beta1 = verts[4 * next + self->axisB];
        const float da = alpha1 - alpha0;
        const float db = beta1 - beta0;

        const float a0_2 = alpha0 * alpha0, a0_3 = a0_2 * alpha0, a0_4 = a0_3 * alpha0;
        const float b0_2 = beta0 * beta0, b0_3 = b0_2 * beta0, b0_4 = b0_3 * beta0;
        const float a1_2 = alpha1 * alpha1, a1_3 = a1_2 * alpha1;
        const float b1_2 = beta1 * beta1, b1_3 = b1_2 * beta1;

        const float C1 = alpha1 + alpha0;
        const float Ca = C1 * alpha1 + a0_2;
        const float Caa = Ca * alpha1 + a0_3;
        const float Caaa = a0_4 + Caa * alpha1;
        const float Cb = (beta1 + beta0) * beta1 + b0_2;
        const float Cbb = Cb * beta1 + b0_3;
        const float Cbbb = b0_4 + Cbb * beta1;
        const float a1a0x2 = alpha1 * two * alpha0;
        const float Cab = a1_2 * three + a1a0x2 + a0_2;
        const float Kab = a1a0x2 + a1_2 + a0_2 * three;
        const float Caab = a1_3 * four + Cab * alpha0;
        const float Kaab = Kab * alpha1 + a0_3 * four;
        const float Cabb = b1_2 * three * beta0 + b1_3 * four + beta1 * two * b0_2 + b0_3;
        const float Kabb = b1_2 * two * beta0 + b1_3 + beta1 * three * b0_2 + b0_3 * four;

        P1 += C1 * db;
        Pa += Ca * db;
        Paa += Caa * db;
        Paaa += Caaa * db;
        Pb += Cb * da;
        Pbb += Cbb * da;
        Pbbb += Cbbb * da;
        Pab += (Cab * beta1 + Kab * beta0) * db;
        Paab += (Caab * beta1 + Kaab * beta0) * db;
        Pabb += (Cabb * alpha1 + Kabb * alpha0) * da;
    }

    self->P1 = P1 * kFloat_0p5_copy3;
    self->Pa = Pa * kFloat_0p1666667;
    self->Pb = Pb * DAT_141a11f04;
    self->Paa = Paa * DAT_141a11ee8;
    self->Pab = Pab * kFloat_0p04166667;
    self->Pbb = Pbb * DAT_141a11f00;
    self->Paaa = Paaa * kFloat_0p05;
    self->Paab = Paab * kFloat_0p01666667;
    self->Pabb = Pabb * DAT_141a11ef8;
    self->Pbbb = Pbbb * DAT_141a11efc;
}
