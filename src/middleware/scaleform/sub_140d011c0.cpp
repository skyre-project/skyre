// name: GMatrix3D::GetScale  // src: GUESS (confidence: medium) (writes the lengths of the three rows of a 4x4 matrix to the outputs that are wanted)
// The scale of a matrix along each axis: the lengths of its rows. An output may be null.
extern "C" float crt_sqrtf(float value);  // 1415a9a7a: sqrtf

static __forceinline float RowLength(const float (&row)[4]) {
    return crt_sqrtf(row[0] * row[0] + row[1] * row[1] + row[2] * row[2]);
}

extern "C" void sub_140d011c0(const float (*matrix)[4], float* scaleX, float* scaleY, float* scaleZ) {
    if (scaleX)
        *scaleX = RowLength(matrix[0]);
    if (scaleY)
        *scaleY = RowLength(matrix[1]);
    if (scaleZ)
        *scaleZ = RowLength(matrix[2]);
}
