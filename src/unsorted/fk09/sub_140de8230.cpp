// name: BSTScatterTable::ReserveForInsert  // src: GUESS (confidence: medium) (null check initializes table to 8 slots; otherwise grows to 2*capMask+2 when 5*size exceeds 4*capMas)
// sub_140de8230: hash table reserve/grow check before insertion

namespace {
struct Table {
    unsigned __int64 size;
    unsigned __int64 capMask;
};
}  // namespace

extern "C" void Hash_SetRawCapacity(Table** tablePtr, __int64 a2, unsigned __int64 requested);  // 140dec190

extern "C" void sub_140de8230(Table** object /* src: GUESS (low) */, __int64 a2) {
    Table* t = *object;
    if (!t) {
        Hash_SetRawCapacity(object, a2, 8);
        return;
    }
    unsigned __int64 capMask = t->capMask;
    if (5 * t->size > 4 * capMask + 4) {
        Hash_SetRawCapacity(object, a2, 2 * capMask + 2);
    }
}
