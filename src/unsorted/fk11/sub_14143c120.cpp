// name: GetPlatformName  // src: GUESS (confidence: medium) (switch maps platform IDs 1-8 to store/platform strings BNET, Steam, PS4, default empty)
// sub_14143c120: platform ID to string name
extern "C" const char* sub_14143c120(int platformId /* src: GUESS (high) */) {
    switch (platformId) {
    case 1:
        return "BNET";
    case 2:
        return "Switch";
    case 3:
        return "PS4";
    case 4:
        return "Steam";
    case 5:
        return "XB1";
    case 6:
        return "MICROSOFTSTORE";
    case 7:
        return "EPIC";
    case 8:
        return "GOG";
    default:
        return "";
    }
}
