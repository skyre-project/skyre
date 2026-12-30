// name: DestroyObjectRange  // src: GUESS (confidence: medium) (loops over 0xE8-byte objects calling vtbl[0] with flag 0, i.e. non-deleting destructors on an array)
// sub_14013dbc0: for each 0xE8-byte object in [a1, last), call vtbl[0](obj, 0); returns last call result.
extern "C" long long sub_14013dbc0(char* a1, char* last /* src: GUESS (high) */) {
    long long result;
    if (a1 != last) {
        char* v = a1;
        do {
            result = (*(long long (**)(void*, int))(*(char**)v))(v, 0);
            v += 0xe8;
        } while (v != last);
    }
    return result;
}
