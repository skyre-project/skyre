// name: bnet::GetPlatformName  // src: GUESS (confidence: high) (Maps a platform/store enum value (1..9) to its string name, or "(null)")
// Maps a platform/store enum value (1..9) to its string name, or "(null)".

extern "C" const char* sub_141309ae0(int platform /* src: GUESS (medium) */) {
    switch (platform) {
    case 1:
        return "BNET";
    case 7:
        return "EPIC";
    case 6:
        return "MICROSOFTSTORE";
    case 2:
        return "NINTENDONSA";
    case 3:
        return "PLAYSTATIONNETWORK";
    case 4:
        return "STEAM";
    case 5:
        return "XBOXLIVE";
    case 8:
        return "GOG";
    case 9:
        return "GLOBAL";
    default:
        return "(null)";
    }
}
