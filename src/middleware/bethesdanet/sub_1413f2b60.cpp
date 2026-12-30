// name: bnet::Construct_move constructor  // src: GUESS (confidence: medium) (calls move constructor and returns the object)
// sub_1413f2b60: calls sub_1413fa590() then returns its first argument unchanged.
extern "C" char* move_constructor_fa590(char*, char*);  // 1413fa590

extern "C" long long sub_1413f2b60(long long dest /* src: GUESS (high) */, char* other /* src: GUESS (medium) */) {
    move_constructor_fa590((char*)dest, other);  // retail forwards rcx/rdx
    return dest;
}
