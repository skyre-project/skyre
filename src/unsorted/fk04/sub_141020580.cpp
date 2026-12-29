// name: ResolveAlternateID  // src: GUESS (confidence: low) (switch remaps a few integer IDs to alternates, otherwise identity; no named callers)
// sub_141020580: maps specific integer IDs in [0x1C, 0x62] to alternate IDs via jump table
extern "C" unsigned int sub_141020580(unsigned int id /* src: GUESS (medium) */) {
    switch (id) {
    case 0x1C:
        return 0x1D;
    case 0x47:
        return 0x48;
    case 0x4A:
        return 0x4B;
    case 0x4D:
        return 0x4E;
    case 0x57:
        return 0x5B;
    case 0x58:
        return 0x5D;
    case 0x62:
        return 0x63;
    default:
        return id;
    }
}
