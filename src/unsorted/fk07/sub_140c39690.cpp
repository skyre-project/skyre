// name: ApplyParallelAxisInertia  // src: GUESS (confidence: medium) (diagonal minus and off-diagonal plus of mass times offset products, the parallel-axis shift; free fu)
// Moves an inertia tensor from the origin to the centre of mass (the parallel axis theorem).
extern "C" void sub_140c39690(const float* center, float mass, float (*inertia)[4]) {
    const float x = center[0], y = center[1], z = center[2];
    inertia[0][0] -= (y * y + z * z) * mass;
    inertia[1][1] -= (x * x + z * z) * mass;
    inertia[2][2] -= (x * x + y * y) * mass;
    inertia[0][1] = inertia[1][0] = mass * x * y + inertia[0][1];
    inertia[1][2] = inertia[2][1] = mass * y * z + inertia[1][2];
    inertia[2][0] = inertia[0][2] = mass * z * x + inertia[2][0];
}
