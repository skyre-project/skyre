// name: std::_Uninitialized_move<0x178>  // src: GUESS (confidence: high) (Loops over 0x178-byte records from a2 to a3, calling BSPlatform::ModDetails::Record178_Move for each and returning the advanced dest pointer)
// Loops over 0x178-byte records from a2 to a3, calling sub_1412882a0 for each and returning the advanced dest pointer.
extern "C" void BSPlatform_CatalogBundle_ctor(__int64 a1, __int64 a2, __int64 source);  // 1412882a0

extern "C" __int64 sub_14128a360(__int64 allocator /* src: GUESS (medium) */, __int64* rangeStart /* src: GUESS (medium) */, __int64* rangeEnd /* src: GUESS (medium) */, __int64 dest /* src: GUESS (medium) */) {
    __int64* i = rangeStart;
    if (i != rangeEnd) {
        do {
            BSPlatform_CatalogBundle_ctor(allocator, dest, (__int64)i);
            dest += 0x178;
            i += 0x2F;
        } while (i != rangeEnd);
    }
    return dest;
}
