// name: BSScrapHeap::Clear  // src: GUESS (confidence: medium) (walks chunk chains via +0xB000 next-pointers, frees each chunk, resets list heads and self-sentinel)
// Tears down a free-list pool: drains the block chains at self[0]/self[3] and resets the list heads.

namespace {
// Struct_1404e59e0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e59e0_cur {
    unsigned char _pad_0[0xB000];
    long long next;  // B000  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e59e0_cur) == 0xB008, "Struct_1404e59e0_cur layout");
}

namespace {
// Struct_1404e59e0_chunk2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e59e0_chunk2 {
    unsigned char _pad_0[0xB000];
    long long nextChunk;  // B000  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e59e0_chunk2) == 0xB008, "Struct_1404e59e0_chunk2 layout");
}
extern "C" void Free_e3eb0(void* unused, void* p);  // 140ce3eb0

extern "C" void sub_1404e59e0(long long* self /* src: GUESS (medium) */) {
    long long chunk;  // src: GUESS (medium)
    long long cur;  // src: GUESS (medium)
    long long* nextSlot;  // src: GUESS (medium)
    long long next;  // src: GUESS (medium)
    Struct_1404e59e0_chunk2* chunk2;  // src: GUESS (medium)
    long long nextChunk;  // src: GUESS (medium)
    if (*((int*)self + 0xC)) {
        do {
            self[5] += 0x58;
            chunk = self[0];
            nextSlot = (long long*)(chunk + 0xB000);
            if ((unsigned long long)self[5] < (unsigned long long)nextSlot) {
                cur = chunk;
            } else {
                cur = *nextSlot;
                if (chunk == self[2]) {
                    self[4] = 0;
                    self[5] = 0;
                    self[1] = (long long)self;
                    self[2] = 0;
                } else {
                    self[5] = cur;
                }
                Free_e3eb0(self, (void*)chunk);
                self[0] = cur;
            }
        } while (--*((int*)self + 0xC) != 0);
    } else {
        cur = self[0];
    }
    if (cur) {
        do {
            next = ((Struct_1404e59e0_cur*)cur)->next;
            if (cur == self[2]) {
                self[4] = 0;
                self[5] = 0;
                self[1] = (long long)self;
                self[2] = 0;
            } else {
                self[5] = next;
            }
            Free_e3eb0(self, (void*)cur);
            self[0] = next;
            cur = next;
        } while (next);
    }
    self[1] = (long long)self;
    self[2] = 0;
    self[4] = 0;
    self[5] = 0;
    if (self[3]) {
        do {
            chunk2 = (Struct_1404e59e0_chunk2*)self[3];
            nextChunk = chunk2->nextChunk;
            Free_e3eb0(self, chunk2);
            self[3] = nextChunk;
        } while (nextChunk);
    }
}
