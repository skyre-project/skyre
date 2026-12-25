// name: GMatrix2D::SetParlgramToParlgram  // src: GUESS (confidence: medium) (a matrix from three corners, inverted, and then the one of the other three corners applied to it)
// The matrix that moves one parallelogram onto another one. Both are given by three corners: the second and the fourth follow from the
// sides that meet in the first.
struct Point {
    float x, y;
};
struct Matrix2D {  // GMatrix2D
    float m[2][3];

    // Moves the unit square onto the parallelogram.
    __forceinline explicit Matrix2D(const Point* corners) {
        m[0][0] = corners[1].x - corners[0].x;
        m[0][1] = corners[2].x - corners[0].x;
        m[0][2] = corners[0].x;
        m[1][0] = corners[1].y - corners[0].y;
        m[1][1] = corners[2].y - corners[0].y;
        m[1][2] = corners[0].y;
    }

    // This matrix first, then the other one.
    __forceinline void Append(const Matrix2D& other) {
        const Matrix2D old = *this;
        for (int row = 0; row < 2; ++row) {
            for (int column = 0; column < 3; ++column)
                m[row][column] = other.m[row][1] * old.m[1][column] + other.m[row][0] * old.m[0][column];
            m[row][2] += other.m[row][2];
        }
    }
};

extern "C" void GMatrix2D_SetInverse(Matrix2D* self, const Matrix2D* matrix);  // 140d03ac0: SetInverse

extern "C" Matrix2D* sub_140d03c30(Matrix2D* self, const Point* source, const Point* destination) {
    const Matrix2D toSource(source);
    *self = toSource;
    const Matrix2D toDestination(destination);
    GMatrix2D_SetInverse(self, &toSource);
    self->Append(toDestination);
    return self;
}
