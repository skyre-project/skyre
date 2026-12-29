// name: GFxMesh::SetEdgeAAStyles  // src: GUESS (confidence: high) (stores the style count and three style numbers at the start of a mesh)
// sub_140e68240: initializes 4 32-bit fields on an object from parameters
extern "C" void sub_140e68240(int* mesh /* src: GUESS (low) */, int style1 /* src: GUESS (medium) */, int style2 /* src: GUESS (medium) */, int lineStyle /* src: GUESS (medium) */, int a5) {
    mesh[0] = style1;
    mesh[1] = style2;
    mesh[2] = lineStyle;
    mesh[3] = a5;
}
