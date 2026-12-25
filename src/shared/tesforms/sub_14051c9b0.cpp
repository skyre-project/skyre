// name: TESWorldSpace::FormatTerrainNormalPath  // src: GUESS (confidence: medium) (formats a terrain "_n.BTX" path from worldspace name, level, and cell coords via sub_140118990)
// sub_14051c9b0: formats "Data\Textures\Terrain\%s\%s.%i.%i.%i_n.BTX" into dst via sub_140118990.
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

extern "C" int sub_14051c9b0(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */, const char* worldspaceName /* src: GUESS (medium) */, short cellX /* src: GUESS (low) */, short cellY /* src: GUESS (low) */, int level /* src: GUESS (low) */) {
    // Format args: worldspace name is passed twice; then level, cellX, cellY.
    return crt_sprintf_s_18990(dst, cap, "Data\\Textures\\Terrain\\%s\\%s.%i.%i.%i_n.BTX", worldspaceName, worldspaceName, level, cellX, cellY);
}
