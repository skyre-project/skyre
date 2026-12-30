// name: bnet::GetBaseLanguage  // src: GUESS (confidence: medium) (maps 1->0, 3->2, 7->6, 9->8; returns input otherwise)
// sub_141301fe0: maps 1->0, 3->2, 7->6, 9->8; returns input otherwise.
extern "C" unsigned int sub_141301fe0(unsigned int language /* src: GUESS (high) */) {
    switch (language) {
    case 1:
        return 0;
    case 3:
        return 2;
    case 7:
        return 6;
    case 9:
        return 8;
    default:
        return language;
    }
}
