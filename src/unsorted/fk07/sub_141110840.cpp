// name: hkGeometryUtils::Node::Triangle::Triangle  // src: LE_MAP (??0Triangle@Node@hkGeometryUtils@@QAE@III@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// A triangle keeps its three vertex indices twice: in winding order, and sorted so that equal triangles compare equal.
struct Triangle {
    unsigned int vertices[3];           // 00
    unsigned int sorted[3];             // 0C
};

static __forceinline void SwapIfGreater(unsigned int& low, unsigned int& high) {
    const unsigned int a = low, b = high;
    if (b < a) {
        high = a;
        low = b;
    }
}

extern "C" Triangle* sub_141110840(Triangle* self, unsigned int a, unsigned int b, unsigned int c) {
    self->vertices[0] = self->sorted[0] = a;
    self->vertices[1] = self->sorted[1] = b;
    self->vertices[2] = self->sorted[2] = c;
    SwapIfGreater(self->sorted[0], self->sorted[1]);
    SwapIfGreater(self->sorted[1], self->sorted[2]);
    SwapIfGreater(self->sorted[0], self->sorted[1]);
    return self;
}
