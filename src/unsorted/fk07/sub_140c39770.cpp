// name: AccumulatePointMassInertia  // src: GUESS (confidence: medium) (adds m*y²+z², m*x²+z², m*x²+y² to diagonal and subtracts m*x*y, m*y*z, m*z*x symmetrically off-diago)
// sub_140c39770: accumulates point-mass inertia tensor contribution into a 3x4 matrix
extern "C" void sub_140c39770(const float* pos, float mass, float* inertia) {
    inertia[0] += ((pos[1] * pos[1]) + (pos[2] * pos[2])) * mass;
    inertia[5] += ((pos[0] * pos[0]) + (pos[2] * pos[2])) * mass;
    inertia[10] += ((pos[0] * pos[0]) + (pos[1] * pos[1])) * mass;

    float xy = inertia[1] - ((mass * pos[0]) * pos[1]);
    inertia[1] = xy;
    inertia[4] = xy;

    float yz = inertia[6] - ((mass * pos[1]) * pos[2]);
    inertia[6] = yz;
    inertia[9] = yz;

    float zx = inertia[8] - ((mass * pos[2]) * pos[0]);
    inertia[8] = zx;
    inertia[2] = zx;
}
