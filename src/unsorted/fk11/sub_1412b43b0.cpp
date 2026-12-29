// name: MapEnumToOrdinal  // src: GUESS (confidence: low) (switch maps 0..11 to 1..12, default returns 12; shape only, no caller names)
// Maps enum values 0..11 (and default) to 1..12 via a switch jump table.
extern "C" int sub_1412b43b0(int kind /* src: GUESS (medium) */) {
    switch (kind) {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    case 3:
        return 4;
    case 4:
        return 5;
    case 5:
        return 6;
    case 6:
        return 7;
    case 7:
        return 8;
    case 8:
        return 9;
    case 9:
        return 10;
    case 10:
        return 11;
    case 11:
    default:
        return 12;
    }
}
