// name: GTessellator::startMonotone  // src: GUESS (confidence: medium) (adds a new, empty monotone record with a style)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e92f80: push a 32-byte record {0,-1,-1,a2,0} into a block container at a1+0x278, return pointer to the pushed slot.
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140e92f80_monotonePage: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e92f80_monotonePage {
    unsigned char _pad_0[0x10];
    unsigned char styleRecord[0x8];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140e92f80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e92f80_a1 {
    unsigned char _pad_0[0x278];
    unsigned char monotones[0x18];         // 278  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* blk;                       // 290  src: GUESS (low)
};
static_assert(sizeof(Struct_140e92f80_a1) == 0x298, "Struct_140e92f80_a1 layout");
}

namespace {
// Struct_140e92f80_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e92f80_v2 {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long pages;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e92f80_v2) == 0x20, "Struct_140e92f80_v2 layout");
}

extern "C" void GArrayPagedBase_allocatePage_8f040(void* self, unsigned long long blk);  // 140e8f040

namespace {
struct Q2 {
    unsigned long long lo, hi;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140e92f80(Struct_140e92f80_a1* self, int style /* src: GUESS (medium) */) {
    Q2 chainHead;
    Q2 chainStyle;
    chainHead.lo = 0;
    chainHead.hi = 0xFFFFFFFFFFFFFFFFULL;
    ((unsigned*)&chainStyle)[0] = 0xFFFFFFFFu;
    ((unsigned*)&chainStyle)[1] = style;
    chainStyle.hi = 0;

    Struct_140e92f80_v2* unk278 = (Struct_140e92f80_v2*)&self->monotones;
    unsigned long long unk00 = unk278->count;
    unsigned long long page = unk00 >> 6;
    if (page >= unk278->pageCount) {
        GArrayPagedBase_allocatePage_8f040(unk278, page);
        unk00 = unk278->count;
    }
    unsigned long long pageOffset = 0x20ULL * (unk00 & 0x3F);
    char* monotonePage = (char*)((void**)unk278->pages)[page];
    *(Q2*)(monotonePage + pageOffset) = chainHead;
    *(Q2*)&((Struct_140e92f80_monotonePage*)((char*)monotonePage + pageOffset))->styleRecord[0] = chainStyle;

    unsigned long long old = (unk278->count)++;
    char* blk = self->blk;
    return ((char**)blk)[old >> 6] + 0x20ULL * (old & 0x3F);
}
