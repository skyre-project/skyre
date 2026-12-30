// name: BSPlatform::ToContentStatus  // src: GUESS (confidence: low) (maps input enum value to output enum code (1..5 or 9))
// sub_1412b4330: maps input enum value to output enum code (1..5 or 9)
extern "C" int sub_1412b4330(int enumCode /* src: GUESS (medium) */) {
    switch (enumCode) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 6:
        return 4;
    case 7:
        return 5;
    default:
        return 9;
    }
}
