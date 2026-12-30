// name: BSScatterTable_FindKeySlot  // src: GUESS (confidence: medium) (open-addressing probe with mask and i*5+1 step; 12-byte key compared; returns match or first free sl)
// sub_140520ad0: cloned from sub_1404305d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140520ad0 -- open-addressing probe (mask = size-1, step i*5+1) for a 12-byte key {u32 a, u32 b, u32 c} in a table of node pointers; returns the matching slot, else the first free/hinted slot.

namespace {
// Struct_140520ad0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140520ad0_table {
    long long buckets;                    // 00  src: GUESS (medium)
    long long probesLeft;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140520ad0_table) == 0x10, "Struct_140520ad0_table layout");
}
extern "C" long long* sub_140520ad0(Struct_140520ad0_table* table /* src: GUESS (medium) */, unsigned* keyWords /* src: GUESS (medium) */, long long* hintNode /* src: GUESS (medium) */) {
    unsigned probesLeft = table->probesLeft;  // src: GUESS (medium)
    long long* slot = 0;  // src: GUESS (medium)
    unsigned mask = probesLeft - 1;  // src: GUESS (medium)
    unsigned idx = keyWords[0] & mask;  // src: GUESS (medium)
    do {
        unsigned* node = *(unsigned**)(table->buckets + (unsigned long long)idx * 8);  // src: GUESS (medium)
        long long* candidate = (long long*)(table->buckets + (unsigned long long)idx * 8);  // src: GUESS (medium)
        long long* prevSlot = slot;  // src: GUESS (low)
        if (node == 0) {
            // empty bucket: prefer the first free slot seen so far
            slot = candidate;
            if (prevSlot != 0) slot = prevSlot;
            probesLeft = 1;
        } else if (node[2] == keyWords[2] && ((((unsigned long long)node[1]) << 32) | node[0]) == ((((unsigned long long)keyWords[1]) << 32) | keyWords[0])) {
            // key match
            slot = candidate;
            probesLeft = 1;
        } else if (slot == 0 && (long long*)node == hintNode) {
            slot = candidate;
        }
        idx = (idx * 5 + 1) & mask;
        probesLeft = probesLeft + -1;
    } while (probesLeft != 0);
    return slot;
}
