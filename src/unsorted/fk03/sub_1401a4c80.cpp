// name: GetLandBorderModeName  // src: GUESS (confidence: medium) (switch maps 0/1/2 to "Off"/"On"/"Over Everything" strings; sole caller is ToggleLandBorderDisplay)
// sub_1401a4c80: returns the display string for a 3-state mode enum.

extern "C" const char* sub_1401a4c80(int mode) {
    switch (mode) {
    case 0:
        return "Off";
    case 1:
        return "On";
    case 2:
        return "Over Everything";
    default:
        return "Unrecognized mode";
    }
}
