// name: Destroy_0xE8ObjectArray  // src: GUESS (confidence: medium) (loops over 0xE8-stride elements calling vtable slot 0 with flag 0 dtor)
// Destroy array of 0xE8-byte polymorphic objects: call vtable slot 0 (dtor, flag 0) on each element in [a1, last).
extern "C" long long sub_14013c7a0(char* a1, char* last /* src: GUESS (high) */) {
    long long result;
    if (a1 != last) {
        char* p = a1;
        do {
            result = (*(long long (**)(void*, int))(*(char**)p))(p, 0);
            p += 0xe8;
        } while (p != last);
    }
    return result;
}
