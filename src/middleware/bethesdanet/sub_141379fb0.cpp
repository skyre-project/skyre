// name: bnet::GetConfigNumber_141379fb0  // src: GUESS (confidence: medium) (a number of the library's configuration)
// sub_141379fb0: calls sub_1412fc810, then tail-jumps to sub_1412fcb70 with the result in rcx.
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fcb70(char* a);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_141379fb0(void) {
    void* librarySettings = bnet_GetLibrarySettings();
    return sub_1412fcb70((char*)librarySettings);
}
