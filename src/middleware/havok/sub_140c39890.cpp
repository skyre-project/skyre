// name: computeInertiaFromIntegrals  // src: GUESS (confidence: medium) (takes volume integrals of 1, x, x^2 and xy; gives the centre of mass and the inertia tensor about it)
// Turns the volume integrals of a body into its centre of mass and its inertia tensor about that centre.
namespace {

struct VolumeIntegrals {
    float unk0[25];
    float volume;                       // 64
    float first[3];                     // 68  of x, y, z
    float squares[3];                   // 74  of x^2, y^2, z^2
    float products[3];                  // 80  of xy, yz, zx
};
static_assert(sizeof(VolumeIntegrals) == 0x8C, "volume integrals layout");

}  // namespace

extern "C" void sub_140c39890(const VolumeIntegrals* integrals, float mass, float density, float* center, float (*inertia)[4]) {
    for (int axis = 0; axis < 3; ++axis)
        center[axis] = integrals->first[axis] / integrals->volume;
    const float* squares = integrals->squares;
    const float* products = integrals->products;
    const float x = center[0], y = center[1], z = center[2];
    // About the origin first; the second term moves the axes to the centre of mass.
    inertia[0][0] = (squares[1] + squares[2]) * density - (y * y + z * z) * mass;
    inertia[1][1] = (squares[0] + squares[2]) * density - (x * x + z * z) * mass;
    inertia[2][2] = (squares[1] + squares[0]) * density - (x * x + y * y) * mass;
    inertia[0][1] = inertia[1][0] = (mass * x) * y + -(density * products[0]);
    inertia[1][2] = inertia[2][1] = (mass * y) * z + -(density * products[1]);
    inertia[2][0] = inertia[0][2] = (mass * z) * x + -(density * products[2]);
}
