// name: BuildTerrainTreeLSTPath  // src: GUESS (confidence: medium) (sprintf-style wrapper formats Terrain\%s\Trees\%s.LST using worldName twice)
// sub_14051cbc0: formats "Data\Meshes\Terrain\%s\Trees\%s.LST" into a1 via sprintf_s, using a3 for both %s.
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

// The same name fills both %s slots (terrain folder and LST file name).
extern "C" int sub_14051cbc0(char* buffer /* src: GUESS (medium) */, unsigned int bufferSize /* src: GUESS (medium) */, const char* worldName /* src: GUESS (low) */) {
    return crt_sprintf_s_18990(buffer, bufferSize, "Data\\Meshes\\Terrain\\%s\\Trees\\%s.LST", worldName, worldName);
}
