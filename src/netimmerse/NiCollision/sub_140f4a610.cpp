// name: NiOBBox::Transform  // src: FO4_PDB (?Transform@NiOBBox@@QEAAXAEBVNiTransform@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 12.4)
// NiCollision: concatenate a1 (3x3 rotation rows at [0..8], translation [9..11], scale [12..14]) with transform a2
// (rotation [0..8], translation [9..11], scale [12]) and write the world-space result to a1[0xF..0x1D].
extern "C" void sub_140f4a610(float* parent /* src: GUESS (medium) */, float* child /* src: GUESS (medium) */) {
    float childScale = child[0xC];  // src: GUESS (medium)
    // Translation row: rotate the parent translation by the child rotation, scale, then add the child translation.
    float worldY = (float)((float)((float)((float)(parent[1] * child[4]) + (float)(*parent * child[3])) + (float)(parent[2] * child[5])) * childScale) + child[0xA];  // src: GUESS (low)
    float worldZ = (float)((float)((float)((float)(*parent * child[6]) + (float)(parent[1] * child[7])) + (float)(parent[2] * child[8])) * childScale) + child[0xB];  // src: GUESS (low)
    parent[0xF] = (float)((float)((float)((float)(parent[1] * child[1]) + (float)(*parent * *child)) + (float)(parent[2] * child[2])) * childScale) + child[9];
    parent[0x10] = worldY;
    parent[0x11] = worldZ;
    // Rotation block of the product, one row at a time; partial sums are kept as separate locals.
    float rowA0 = (float)(parent[4] * child[4]) + (float)(parent[3] * child[3]);  // src: GUESS (low)
    float rowA1 = parent[5] * child[5];  // src: GUESS (low)
    float rowA2 = parent[5] * child[8];  // src: GUESS (low)
    float rowA3 = (float)(parent[3] * child[6]) + (float)(parent[4] * child[7]);  // src: GUESS (low)
    parent[0x12] = (float)((float)(parent[4] * child[1]) + (float)(parent[3] * *child)) + (float)(parent[5] * child[2]);
    parent[0x13] = rowA0 + rowA1;
    parent[0x14] = rowA3 + rowA2;
    float rowB0 = (float)((float)(parent[7] * child[4]) + (float)(parent[6] * child[3])) + (float)(parent[8] * child[5]);  // src: GUESS (low)
    float rowB1 = parent[8] * child[8];  // src: GUESS (low)
    float rowB2 = (float)(parent[6] * child[6]) + (float)(parent[7] * child[7]);  // src: GUESS (low)
    parent[0x15] = (float)((float)(parent[7] * child[1]) + (float)(parent[6] * *child)) + (float)(parent[8] * child[2]);
    parent[0x16] = rowB0;
    parent[0x17] = rowB2 + rowB1;
    // Second rotation-by-translation block, same pattern as above.
    float px = parent[0xA];  // src: GUESS (low)
    float rowC0 = (float)(px * child[4]) + (float)(parent[9] * child[3]);  // src: GUESS (low)
    float pz = parent[0xB];  // src: GUESS (low)
    float rowC1 = pz * child[8];  // src: GUESS (low)
    float rowC2 = pz * child[5];  // src: GUESS (low)
    float rowC3 = (float)(parent[9] * child[6]) + (float)(px * child[7]);  // src: GUESS (low)
    parent[0x18] = (float)((float)(px * child[1]) + (float)(parent[9] * *child)) + (float)(parent[0xB] * child[2]);
    parent[0x19] = rowC0 + rowC2;
    parent[0x1A] = rowC3 + rowC1;
    // Scale terms: each parent scale component multiplied by the child scale.
    float scaleY = parent[0xD];  // src: GUESS (low)
    parent[0x1B] = parent[0xC] * child[0xC];
    float scaleZ = parent[0xE];  // src: GUESS (low)
    parent[0x1C] = scaleY * child[0xC];
    parent[0x1D] = scaleZ * child[0xC];
}
