// name: BuildTerrainLODTexturePath  // src: GUESS (confidence: medium) (formats "Data\Textures\Terrain\%s\%s.%i.%i.%i.BTX" from worldspace name, level, and cell x/y; free f)
// sub_14051c970: format "Data\Textures\Terrain\%s\%s.%i.%i.%i.BTX" into dst via sub_140118990
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

// Builds a terrain LOD texture path: worldspace name twice, then level and cell x/y.
extern "C" int sub_14051c970(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (medium) */, const char* worldName /* src: GUESS (medium) */, short cellX /* src: GUESS (medium) */, short cellY /* src: GUESS (medium) */, int level /* src: GUESS (medium) */) {
    return crt_sprintf_s_18990(dst, cap, "Data\\Textures\\Terrain\\%s\\%s.%i.%i.%i.BTX", worldName, worldName, level, cellX, cellY);
}
