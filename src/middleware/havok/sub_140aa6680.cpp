// name: hkMapBase<unsigned long long,unsigned long long>::clear  // src: GUESS (confidence: high) (marks all slots as empty (key -1) and sets the count to 0, with the memory kept)
// sub_140aa6680 -- hkPointerMap / hkMap clear(): mark all mask+1 buckets ({key, value}, 16 bytes) empty (key = -1)
// and reset the element count (low 31 bits of +8), keeping the DONT_DEALLOCATE bit.

namespace {
// Struct_140aa6680_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa6680_map {
    unsigned char _pad_0[0x8];
    unsigned int sizeAndFlags;                 // 08  src: GUESS (medium)
    int hashMask;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa6680_map) == 0x10, "Struct_140aa6680_map layout");
}
extern "C" void sub_140aa6680(Struct_140aa6680_map* map) {
    int n = map->hashMask + 1;
    long long off = 0;
    for (long long k = n; n > 0 && k; --k) {
        *(long long*)(*(char**)map + off) = -1;
        off += 0x10;
    }
    map->sizeAndFlags &= 0x80000000;
}
