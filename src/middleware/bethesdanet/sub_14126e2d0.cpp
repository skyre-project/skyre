// name: std::vector<0x800>::_Destroy_all  // src: GUESS (confidence: high) (Iterates 0x800-byte blocks from a1[0] to a1[1], calling bnet::FullObj::`scalar deleting destructor'(block, 0) on non-null entries)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates 0x800-byte blocks from a1[0] to a1[1], calling sub_14126fe60(block, 0) on non-null entries.
extern "C" long long bnet_FullObj_delete(long long p, int flag);  // 14126fe60

extern "C" long long sub_14126e2d0(long long* self /* src: GUESS (medium) */) {
    long long result;
    long long last = self[1];
    long long i = self[0];
    while (i != last) {
        if (i)
            result = bnet_FullObj_delete(i, 0);
        i += 0x800;
    }
    return result;
}
