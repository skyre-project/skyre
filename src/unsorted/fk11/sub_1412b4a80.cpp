// name: fk11_MapIndexWithDefault3  // src: GUESS (confidence: low) (identity for cases 0-2, every other value returns 3; no class context)
// Maps an enum/index value (0, 1, 2, default) to (0, 1, 2, 3).
extern "C" int sub_1412b4a80(int index /* src: GUESS (medium) */) {
    switch (index) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}
