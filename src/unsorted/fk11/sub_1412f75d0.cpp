// name: GetPlatformName  // src: GUESS (confidence: high) (switch maps platform enum 1..11 to storefront/console name strings)
// sub_1412f75d0: returns platform name string for a platform enum ID (1..11)

extern "C" const char* sub_1412f75d0(int platformId /* src: GUESS (medium) */) {
    switch (platformId) {
    case 3:
        return "BNET";
    case 1:
        return "STEAM";
    case 2:
        return "EPIC";
    case 4:
        return "MICROSOFTSTORE";
    case 5:
        return "PLAYSTATION4";
    case 6:
        return "PLAYSTATION5";
    case 7:
        return "NINTENDOSWITCH";
    case 8:
        return "XBOXONE";
    case 9:
        return "XBOXSERIESX";
    case 10:
        return "GOG";
    case 11:
        return "NINTENDOSWITCH2";
    default:
        return "";
    }
}
