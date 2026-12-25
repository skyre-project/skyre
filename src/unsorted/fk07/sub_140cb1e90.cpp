// name: hkaNURBS::ControlPoint::operator+=  // src: FO4_PDB (order: hkaNURBS::Point::operator+=; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 61, here 61)
// Adds one four-component vector to another in place.
struct Float4 {
    float x, y, z, w;
};

extern "C" Float4* sub_140cb1e90(Float4* self, const Float4* other) {
    self->x += other->x;
    self->y += other->y;
    self->z += other->z;
    self->w += other->w;
    return self;
}
