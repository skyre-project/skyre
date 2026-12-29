// name: bnet::GetConfigNumber_141290f30  // src: GUESS (confidence: medium) (a number of the library's configuration)
// sub_141290f30: returns sub_1412fc940(sub_1412fc810()) as a tail call
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fc940(char* a);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_141290f30(void) {
    char* librarySettings = (char*)bnet_GetLibrarySettings();
    return sub_1412fc940(librarySettings);
}
