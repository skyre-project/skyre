// name: GetTerrainObjectsNormalMapPath  // src: GUESS (confidence: medium) (sprintf_s format builds Terrain\%s\Objects\%s.Objects_n.DDS from terrain name)
// Formats the DDS terrain object normal-map path for a given terrain name into a fixed buffer via sprintf_s.
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

extern "C" int sub_14051cca0(char* dst /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, const char* terrainName /* src: GUESS (medium) */) {
    // The terrain name fills both the directory and the file-name slot of the path.
    return crt_sprintf_s_18990(dst, cap, "..\\Source\\DDSTextures\\Terrain\\%s\\Objects\\%s.Objects_n.DDS", terrainName, terrainName);
}
