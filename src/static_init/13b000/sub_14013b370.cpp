// name: DestructObjectRange  // src: GUESS (confidence: medium) (loops over 0xE8-byte objects calling vtable slot 0 with flag 0, a destructor pattern)
// Loop over 0xE8-byte objects [begin,end), calling vtable[0](obj, 0) on each.
extern "C" __int64 sub_14013b370(__int64 a1, char* begin, char* end) {
    __int64 result;
    if (begin != end) {
        char* p = begin;
        do {
            result = (*(__int64 (**)(void*, __int64))(*(char**)p))(p, 0);
            p += 0xE8;
        } while (p != end);
    }
    return result;
}
