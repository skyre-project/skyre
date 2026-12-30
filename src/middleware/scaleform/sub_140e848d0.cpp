// name: GRectPacker::Pack  // src: GUESS (confidence: medium) (sorts the rectangles by size and packs them into as many pages as needed)
// sub_140e848d0: sorts input items and packs them into paged output arrays
#include <stdint.h>

namespace {
// Struct_140e848d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e848d0_a1 {
    unsigned int packWidth;                 // 00  src: GUESS (medium)
    unsigned int packHeight;                 // 04  src: GUESS (medium)
    unsigned int processed;                 // 08  src: GUESS (low)
    unsigned int minRectWidth;                 // 0C  src: GUESS (medium)
    unsigned int minRectHeight;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long rectCount;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    void* rectPages;                        // 30  src: GUESS (medium)
    unsigned long long packedRectCount;           // 38  src: GUESS (medium)
    unsigned long long packedPageCount;           // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    void* packedPages;                        // 50  src: GUESS (medium)
    unsigned long long packCount;           // 58  src: GUESS (medium)
    unsigned long long packPageCount;           // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    void* packPages;                        // 70  src: GUESS (medium)
    unsigned long long nodeCount;           // 78  src: GUESS (medium)
    unsigned long long nodePageCount;           // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    void* nodePages;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e848d0_a1) == 0x98, "Struct_140e848d0_a1 layout");
}

namespace {
struct Arr {
    uint64_t size;
    uint64_t cap;
    uint64_t max_cap;
    void** pages;
};

struct Elem1C {
    uint32_t f0;
    uint32_t f4;
    uint32_t f8;
    uint32_t fC;
    int32_t f10;
    int32_t f14;
    int32_t f18;
};

struct Elem0C {
    uint32_t f0;
    uint32_t f4;
    int32_t f8;
};

struct Pair32 {
    uint32_t a;
    uint32_t b;
};
}  // namespace

extern "C" unsigned long long GArrayPagedBase_GRectPacker_RectType_allocatePage(unsigned long long* self, unsigned long long pageIndex);  // 140e2cf10
extern "C" void* GArrayPagedBase_GRectPacker_NodeType_allocatePage(Arr* pageArray, unsigned long long a2);  // 140e84b30
extern "C" void* GArrayPagedBase_GRectPacker_PackType_allocatePage(char* container, unsigned long long page);  // 140e84bd0
extern "C" void G_QuickSortSliced_84300(void* array, uint64_t start, uint64_t end, uint8_t (*less)(const void*, const void*));  // 140e84300
extern "C" uint8_t SortKeyGreater(const void* left, const void* right);  // 140e84c70
extern "C" void GRectPacker_packRects(void* self, uint64_t nodeIdx, uint64_t start);  // 140e84d50

extern "C" void sub_140e848d0(Struct_140e848d0_a1* self /* src: GUESS (medium) */) {
    unsigned long long* pCount18 = &self->rectCount;
    uint64_t count18 = *pCount18;
    self->packedRectCount = 0;
    self->packCount = 0;
    self->nodeCount = 0;

    if (!count18)
        return;

    G_QuickSortSliced_84300(pCount18, 0, count18, SortKeyGreater);

    uint32_t prevProcessed = 0;
    uint64_t lastIdx = *pCount18 - 1;
    Elem0C** pages30 = (Elem0C**)self->rectPages;
    Elem0C* pageLast = pages30[lastIdx >> 8];
    uint64_t offsetLast = (uint8_t)lastIdx;
    self->minRectWidth = pageLast[offsetLast].f0;
    self->minRectHeight = pageLast[offsetLast].f4;
    self->processed = 0;

    do {
        Elem1C initElem;
        uint32_t w = self->packWidth;
        uint32_t h = self->packHeight;
        self->nodeCount = 0;
        initElem.f0 = 0;
        initElem.f4 = 0;
        initElem.f8 = w;
        initElem.fC = h;
        initElem.f10 = -1;
        initElem.f14 = -1;
        initElem.f18 = -1;

        uint64_t idx78 = 0;
        if (self->nodePageCount == 0) {
            GArrayPagedBase_GRectPacker_NodeType_allocatePage((Arr*)&self->nodeCount, 0);
            idx78 = self->nodeCount;
        }

        Elem1C* page90 = *(Elem1C**)self->nodePages;
        page90[(uint8_t)idx78] = initElem;
        ++self->nodeCount;

        GRectPacker_packRects(self, 0, 0);

        if (self->processed > prevProcessed) {
            uint64_t i = 0;
            uint32_t start38 = *(uint32_t*)&self->packedRectCount;
            uint32_t cur38 = start38;
            Pair32 rangeEntry;
            rangeEntry.a = start38;

            if (self->nodeCount != 0) {
                do {
                    Elem1C** pages90 = (Elem1C**)self->nodePages;
                    Elem1C* item = &pages90[i >> 8][(uint8_t)i];
                    int32_t val10 = item->f10;
                    if (val10 != -1) {
                        Pair32 coord;
                        coord.a = item->f0;
                        coord.b = item->f4;

                        uint64_t idx38 = self->packedRectCount;
                        uint64_t pageIdx38 = idx38 >> 8;
                        if (pageIdx38 >= self->packedPageCount) {
                            GArrayPagedBase_GRectPacker_RectType_allocatePage(&self->packedRectCount, pageIdx38);
                            idx38 = self->packedRectCount;
                        }
                        Elem0C** pages50 = (Elem0C**)self->packedPages;
                        Elem0C* dst = &pages50[pageIdx38][(uint8_t)idx38];
                        *(Pair32*)dst = coord;
                        dst->f8 = val10;
                        cur38 = ++self->packedRectCount;
                    } else {
                        cur38 = *(uint32_t*)&self->packedRectCount;
                    }
                    ++i;
                } while (i < self->nodeCount);
            }

            uint64_t idx58 = self->packCount;
            rangeEntry.b = cur38 - start38;
            uint64_t pageIdx58 = idx58 >> 4;
            if (pageIdx58 >= self->packPageCount) {
                GArrayPagedBase_GRectPacker_PackType_allocatePage((char*)&self->packCount, pageIdx58);
                idx58 = self->packCount;
            }
            Pair32** pages70 = (Pair32**)self->packPages;
            pages70[pageIdx58][idx58 & 0xF] = rangeEntry;
            ++self->packCount;
        }

        prevProcessed = self->processed;
    } while ((uint64_t)prevProcessed < *pCount18);
}
