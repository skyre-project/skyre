// name: bnet::GetConfigNumber_141379f90  // src: GUESS (confidence: medium) (a number of the library's configuration)
// sub_141379f90: calls sub_1412fc810() and tail-forwards its result to sub_1412fcb70.
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fcb70(char* a);

extern "C" unsigned int sub_141379f90(void) {
    char* p = (char*)bnet_GetLibrarySettings();
    return sub_1412fcb70(p);
}
