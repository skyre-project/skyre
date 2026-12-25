// name: GScreenToWorld::VectorMult  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.759; declared void GScreenToWorld::VectorMult(float *,float const *,float,float,float,float))
// Multiplies the row vector (x, y, z, w) with a 4x4 matrix that is stored row by row.
extern "C" void sub_140def6d0(void* self, float* result, const float* matrix, float x, float y, float z, float w) {
    for (int column = 0; column < 4; ++column)
        result[column] = ((y * matrix[4 + column] + x * matrix[column]) + z * matrix[8 + column]) + w * matrix[12 + column];
}
