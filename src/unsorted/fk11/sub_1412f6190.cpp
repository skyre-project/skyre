// name: MapIndexToTableId  // src: GUESS (confidence: low) (switch maps indices 1..8 to fixed constants, default returns 1; purpose unclear)
// Maps an input enum/index (1..8) to its corresponding ID constant via jump table.
extern "C" unsigned int sub_1412f6190(int index /* src: GUESS (medium) */) {
    switch (index) {
    case 1:
        return 1;
    case 2:
        return 0xD;
    case 3:
        return 8;
    case 4:
        return 0xA;
    case 5:
        return 0x11;
    case 6:
        return 7;
    case 7:
        return 0x15;
    case 8:
        return 0xC;
    default:
        return 1;
    }
}
