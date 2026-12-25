// name: BuildTerrainNormalMapPath  // src: GUESS (confidence: medium) (formats Terrain\%s\Objects\%s.Objects_n.DDS via a sprintf-style wrapper with the terrain name in bot)
// Formats "Data\Textures\Terrain\%s\Objects\%s.Objects_n.DDS" into dst (capacity cap) using terrainName twice.
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

// Builds the terrain normal-map path for a terrain name; terrainName fills both %s slots.
extern "C" int sub_14051cb20(char* dst /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, const char* terrainName /* src: GUESS (medium) */) {
    return crt_sprintf_s_18990(dst, cap, "Data\\Textures\\Terrain\\%s\\Objects\\%s.Objects_n.DDS", terrainName, terrainName);
}
