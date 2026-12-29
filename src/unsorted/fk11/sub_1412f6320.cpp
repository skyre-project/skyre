// name: fk11_MapIndexPermutation  // src: GUESS (confidence: low) (pure switch table mapping 1..7 to a fixed permutation, default 0; no identifiable owner or callers)
// sub_1412f6320: maps 1..7 to {3, 7, 5, 1, 8, 4, 2}, default 0
extern "C" unsigned int sub_1412f6320(int index /* src: GUESS (medium) */) {
    switch (index) {
    case 1:
        return 3;
    case 2:
        return 7;
    case 3:
        return 5;
    case 4:
        return 1;
    case 5:
        return 8;
    case 6:
        return 4;
    case 7:
        return 2;
    default:
        return 0;
    }
}
