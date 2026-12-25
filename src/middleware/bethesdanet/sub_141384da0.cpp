// name: bnet::ServerTable::Get  // src: GUESS (confidence: high) (returns base pointer offset by index * 0x448)
// sub_141384da0: returns base pointer offset by index * 0x448
extern "C" char* sub_141384da0(char* base, int index) {
    return base + 0x448LL * index;
}
