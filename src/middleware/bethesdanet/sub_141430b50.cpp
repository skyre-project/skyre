// name: bnet::PlatformName  // src: GUESS (confidence: low) (sub_1413be770 logs it as the name of its service; platform 4 gets the name of platform 0 from sub_141318980)
// sub_141430b50: the name of a platform for the log; 4 counts as 0.
extern "C" const char* GetPlatformName_18980(int platform);  // 141318980: the name of a platform

extern "C" const char* sub_141430b50(int platform /* src: GUESS (medium) */) {
    return GetPlatformName_18980(platform == 4 ? 0 : platform);
}
