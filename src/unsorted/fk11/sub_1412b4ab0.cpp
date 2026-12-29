// name: fk11_MapEnumToIndex  // src: GUESS (confidence: low) (switch returns identity for 0-2 and 3 for default; no callers or class context)
// sub_1412b4ab0: maps enum value {0, 1, 2, default} -> {0, 1, 2, 3}
extern "C" int sub_1412b4ab0(int index /* src: GUESS (medium) */) {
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
