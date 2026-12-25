// name: WorldToCellCoord  // src: FO4_PDB (WorldToCellCoord, exact hash of the masked bytes, unique on both sides)
// sub_1401b6090 -- floor(x) as int, arithmetic-shifted right by 12 (world coordinate -> cell grid index).
extern "C" int sub_1401b6090(float worldCoord /* src: GUESS (medium) */) {
    float truncated = (float)(int)worldCoord;  // src: GUESS (high) truncated toward zero, then fixed up below
    if (worldCoord - truncated < 0.0f) truncated = truncated - 1.0f;  // negative input: step down to floor
    return (int)truncated >> 12;  // cell index: divide by 4096
}
