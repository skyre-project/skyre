// name: MapEventIdToSlotIndex  // src: GUESS (confidence: low) (switch maps six consecutive 0x5C00006B-0x5C000070 ids to four fixed values, with a default offset)
// sub_14154f720: maps 0x5C00006B..0x5C000070 to 0x5800/0x5801/0x5000/0x5001, default eventId - 0x5C000071.

extern "C" unsigned int sub_14154f720(int eventId /* src: GUESS (medium) */) {
    switch (eventId) {
    case 0x5C00006B:
        return 0x5800;
    case 0x5C00006C:
        return 0x5801;
    case 0x5C00006D:
    case 0x5C00006F:
        return 0x5000;
    case 0x5C00006E:
    case 0x5C000070:
        return 0x5001;
    default:
        return eventId - 0x5C000071;
    }
}
