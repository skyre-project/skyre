// name: bnet::Logger::GoesToReport  // src: GUESS (confidence: medium) (parameters level and category: true for level 4 or more unless the category is 2; read in full with six callers: each then writes the message once more with the ReportLog function of its category)
// sub_14128c1a0: checks if a2 != 2 and level >= 4
extern "C" bool sub_14128c1a0(int level /* src: GUESS (medium) */, int a2) {
    if (a2 == 2)
        return false;
    return level >= 4;
}
