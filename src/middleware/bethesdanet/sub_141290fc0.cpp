// name: bnet::GetConfigNumber_141290fc0  // src: GUESS (confidence: medium) (a number of the library's configuration)
// sub_141290fc0: calls sub_1412fc810, then tail-calls sub_1412fc9a0 with its result.
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int bnet_LibrarySettings_GetPlatform(char* a);  // 1412fc9a0

extern "C" unsigned int sub_141290fc0(void) {
    return bnet_LibrarySettings_GetPlatform((char*)bnet_GetLibrarySettings());
}
