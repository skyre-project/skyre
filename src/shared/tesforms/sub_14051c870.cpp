// name: BuildTerrainScratchFileName  // src: GUESS (confidence: medium) (formats fixed "Data\\Meshes\\Terrain\\Scratch" path with name, level, x, y into dst buffer)
// sub_14051c870: formats the terrain scratch .TMP/.BTR filename into dst via sub_140118990.
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

extern "C" int sub_14051c870(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */, short x /* src: GUESS (low) */, short y /* src: GUESS (low) */, int level /* src: GUESS (low) */) {
    // Argument order differs from the format string: level is printed first, then x, then y.
    return crt_sprintf_s_18990(dst, cap, "Data\\Meshes\\Terrain\\Scratch\\%s.TMP.%i.%i,%i.BTR", name, level, x, y);
}
