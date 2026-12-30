// name: GImage_GetFormatBytes_ForUpdate  // src: GUESS (confidence: low) (0 to 4 for an image format: the bytes of a pixel; GTexture's Update uses it)
// Maps type/category ID to a 0..4 rank via jump table.
extern "C" int sub_140e6a430(int typeCode /* src: GUESS (high) */) {
    switch (typeCode) {
    case 1:
        return 4;
    case 2:
        return 3;
    case 10:
        return 2;
    case 8:
    case 9:
    case 11:
    case 12:
    case 100:
        return 1;
    default:
        return 0;
    }
}
