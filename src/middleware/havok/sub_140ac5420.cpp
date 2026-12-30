// name: hkMap0x10::insert_Multi_140ac5420  // src: GUESS (confidence: medium) (adds a pair without looking for the same key and grows the table when it is more than half full)
// locals: src: GUESS (confidence: medium) (named from their use)
// Open-addressed hash table insert (key/value pairs, empty key = -1), grows when count*2 > capacity.

namespace {
// Struct_140ac5420_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac5420_p {
    long long entries;                    // 00  src: GUESS (medium)
    unsigned int countAndFlags;                 // 08  src: GUESS (medium)
    int hashMask;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac5420_p) == 0x10, "Struct_140ac5420_p layout");
}
extern "C" void hkMapBase_resizeTable_c5af0(void* self, unsigned int newcap);  // 140ac5af0

extern "C" long long sub_140ac5420(Struct_140ac5420_p* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (low) */, long long payload /* src: GUESS (high) */) {
    Struct_140ac5420_p* p = self;
    int unk0C = p->hashMask;
    if (2 * (int)(p->countAndFlags & 0x7fffffffu) > unk0C)
        hkMapBase_resizeTable_c5af0(self, 2 * unk0C + 2);
    unsigned int hashMask = p->hashMask;
    long long* unk00 = (long long*)self->entries;
    unsigned int slotIndex = hashMask & (0x9E3779B1u * (unsigned int)(key >> 4));
    if (unk00[2 * slotIndex] != -1LL) {
        do
            slotIndex = hashMask & (slotIndex + 1);
        while (unk00[2 * slotIndex] != -1LL);
    }
    ++*(int*)&p->countAndFlags;
    unk00[2 * slotIndex] = key;
    long long result = self->entries;
    ((long long*)result)[2 * slotIndex + 1] = payload;
    return result;
}
