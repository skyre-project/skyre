// name: GetModFieldName  // src: GUESS (confidence: medium) (switch maps enum 1..16 to mod metadata keys title, author_buid, ctime, rating, returns "null" by def)
// sub_14143c1b0: maps field enum (1..16) to its string name, or "(null)"

extern "C" const char* sub_14143c1b0(int fieldCode /* src: GUESS (high) */) {
    switch (fieldCode) {
    case 1: return "title";
    case 2: return "description";
    case 3: return "overview";
    case 4: return "product";
    case 5: return "deleted";
    case 6: return "blocklisted";
    case 7: return "moderated";
    case 8: return "author_buid";
    case 9: return "author_displayname";
    case 10: return "ctime";
    case 11: return "ptime";
    case 12: return "utime";
    case 13: return "dtime";
    case 14: return "published";
    case 15: return "subscribes";
    case 16: return "rating";
    default: return "(null)";
    }
}
