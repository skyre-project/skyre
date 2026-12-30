// name: SmallBlockPool::InitPage  // src: GUESS (confidence: medium) (carves 0x1fe0 usable bytes into a free list, updates pool counters, pushes page onto circular list)
// sub_140ce9270 -- small-block pool: initialise a fresh 8 KB page and queue it on the pool.
// `page` is the page header at the END of the 0x2000-byte page (page - 0x1fe0 is the first
// block). The 0x1fe0 usable bytes are cut into blocks of pool->+0x1c bytes, each chained through
// its first word (singly linked free list); header: +0x10 free chain head, +0x18 capacity,
// +0x1a free count. Pool counters: +0x10 free blocks, +0x14 used blocks (+= cap - free = 0),
// +0x18 bytes (+0x2000). Then the page is pushed at the head of the pool's circular page list
// (head +0, tail +8).

namespace {
struct Struct_140ce9270_page;
}

namespace {
// Struct_140ce9270_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce9270_page {
    unsigned long long prev;           // 00  src: GUESS (medium)
    Struct_140ce9270_page* next;       // 08  src: GUESS (medium)
    void* freeHead;                        // 10  src: GUESS (medium)
    unsigned short freeCount;               // 18  src: GUESS (medium)
    unsigned short blockCount;               // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ce9270_page) == 0x20, "Struct_140ce9270_page layout");
}
typedef unsigned long long u64;
extern "C" u64* sub_140ce9270(u64* pool /* src: GUESS (medium) */, Struct_140ce9270_page* page /* src: GUESS (medium) */) {
    u64* free_head = nullptr;  // src: GUESS (medium) first free block chain head
    u64* blk = (u64*)((char*)page - 0x1fe0);
    page->prev = 0;
    page->next = 0;
    unsigned short block_count = 0;  // src: GUESS (high) blocks carved from the page
    unsigned block_size = *((unsigned*)pool + 7);  // src: GUESS (medium) pool +0x1c block size
    for (unsigned remaining = 0x1fe0; remaining >= block_size; blk = (u64*)((char*)blk + block_size)) {
        *blk = (u64)free_head;
        remaining -= block_size;
        free_head = blk;
        ++block_count;
    }
    page->freeCount = block_count;
    page->blockCount = block_count;
    page->freeHead = free_head;
    *((unsigned*)pool + 4) += block_count;
    int free_count = page->freeCount;  // src: GUESS (medium) free blocks in page
    *((unsigned*)pool + 6) += 0x2000;
    *((int*)pool + 5) += free_count - block_count;
    u64* old_head = (u64*)pool[0];  // src: GUESS (medium) previous list head
    if (old_head) {
        *(u64**)&page->next = old_head;
        page->prev = *(u64*)pool[0];
        *(u64*)(*(u64*)pool[0] + 8) = (u64)page;
        old_head = (u64*)pool[0];
        *(u64*)pool[0] = (u64)page;
    } else {
        page->next = page;
        page->prev = (u64)page;
    }
    bool pool_was_empty = pool[1] == 0;  // src: GUESS (medium) tail was null before push
    pool[0] = (u64)page;
    if (pool_was_empty) pool[1] = (u64)page;
    return old_head;  // src: GUESS (low)
}
