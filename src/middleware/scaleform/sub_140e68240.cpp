// name: GFxMesh::SetEdgeAAStyles  // src: GUESS (confidence: high) (stores the style count and three style numbers at the start of a mesh)
// sub_140e68240: initializes 4 32-bit fields on an object from parameters
extern "C" void sub_140e68240(int* a1, int style1 /* src: GUESS (medium) */, int style2 /* src: GUESS (medium) */, int lineStyle /* src: GUESS (medium) */, int a5) {
    a1[0] = style1;
    a1[1] = style2;
    a1[2] = lineStyle;
    a1[3] = a5;
}
