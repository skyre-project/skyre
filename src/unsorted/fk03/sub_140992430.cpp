// name: IsLoginError  // src: GUESS (confidence: medium) (true for the result codes that belong to account and login failures; callers show them on the login screen)
// sub_140992430: checks if an enum/ID value belongs to a specific subset (0x3F..0x9D)
extern "C" bool sub_140992430(int id /* src: GUESS (medium) */) {
    switch (id) {
    case 0x3F:
    case 0x42:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5A:
    case 0x5B:
    case 0x5C:
    case 0x5D:
    case 0x5E:
    case 0x5F:
    case 0x60:
    case 0x61:
    case 0x62:
    case 0x63:
    case 0x64:
    case 0x66:
    case 0x6D:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x7B:
    case 0x7C:
    case 0x7E:
    case 0x84:
    case 0x8F:
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x95:
    case 0x96:
    case 0x97:
    case 0x98:
    case 0x9C:
    case 0x9D:
        return true;
    default:
        return false;
    }
}
