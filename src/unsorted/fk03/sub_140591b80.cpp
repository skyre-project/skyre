// name: IsIdAllowedForFk03  // src: GUESS (confidence: low) (switch returns false for 13 fixed IDs, true otherwise; no named callers or owner class)
// sub_140591b80: returns false for 13 specific IDs in [0, 0xAC] and true otherwise.

extern "C" bool sub_140591b80(int id /* src: GUESS (medium) */) {
    switch (id) {
    case 0:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6F:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xAC:
        return false;
    default:
        return true;
    }
}
