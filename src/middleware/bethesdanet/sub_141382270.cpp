// name: bnet::GetPlatformNameOrUnknown  // src: GUESS (confidence: medium) (returns "UNKNOWN" if a1 == 0, else forwards to bnet::GetPlatformName)
// sub_141382270: returns "UNKNOWN" if a1 == 0, else forwards to sub_141309ae0
extern "C" const char* bnet_GetPlatformName(int platform);  // 141309ae0

extern "C" const char* sub_141382270(int platform /* src: GUESS (medium) */) {
    if (!platform)
        return "UNKNOWN";
    return bnet_GetPlatformName(platform);
}
