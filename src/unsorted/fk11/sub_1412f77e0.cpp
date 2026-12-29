// name: GetPlatformName  // src: GUESS (confidence: high) (switch maps platform enum 1..11 to storefront/console name strings)
// sub_1412f77e0: returns the platform name string for a given platform enum ID (1..11)

extern "C" const char* sub_1412f77e0(int platformId /* src: GUESS (medium) */) {
    switch (platformId) {
    case 3:
        return "BNet";
    case 1:
        return "Steam";
    case 2:
        return "Epic";
    case 4:
        return "MicrosoftStore";
    case 5:
        return "PlayStation4";
    case 6:
        return "PlayStation5";
    case 7:
        return "NintendoSwitch";
    case 8:
        return "XboxOne";
    case 9:
        return "XboxSeriesX";
    case 10:
        return "GOG";
    case 11:
        return "NintendoSwitch2";
    default:
        return "";
    }
}
