// name: GArrayPagedBase<unsigned int>::PushBack  // src: GUESS (confidence: medium) (adds a number to an array of pages of 256)
// Append a dword at cursor (page = cursor>>8, slot = low byte) into a paged array; advance cursor.

namespace {
// Struct_140e8deb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8deb0_a1 {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long table;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e8deb0_a1) == 0x20, "Struct_140e8deb0_a1 layout");
}
extern "C" void GArrayPagedBase_allocatePage_8eb40(long long* vec, unsigned long long page);  // 140e8eb40

extern "C" unsigned int sub_140e8deb0(Struct_140e8deb0_a1* vertexList /* src: GUESS (medium) */, unsigned int* vertex /* src: GUESS (medium) */) {
    unsigned long long cur = vertexList->count;
    unsigned long long p = cur >> 8;
    if (p >= vertexList->pageCount) {
        GArrayPagedBase_allocatePage_8eb40((long long*)vertexList, p);
        cur = vertexList->count;
    }
    unsigned long long lo = (unsigned char)cur;
    unsigned int r = *vertex;
    char** table = (char**)vertexList->table;
    ((unsigned int*)table[p])[lo] = r;
    vertexList->count++;
    return r;
}
