// name: GRectPacker::splitNode  // src: GUESS (confidence: medium) (cuts a free area into the part that a rectangle takes and two others)
// sub_140e84fc0: splits an entry in the 0x1C-stride paged array into two new child entries
#include <stdint.h>

namespace {
struct Arr {
    uint64_t count;
    uint64_t pageCap;
    uint64_t unk10;
    char** pages;
};

struct Node28 {
    int32_t f0;
    int32_t f1;
    int32_t f2;
    int32_t f3;
    int32_t f4;
    int32_t f5;
    int32_t f6;
};
}

extern "C" void* GArrayPagedBase_GRectPacker_NodeType_allocatePage(Arr* a1, unsigned long long a2);  // 140e84b30

extern "C" uint64_t sub_140e84fc0(uint64_t* a1, uint32_t a2, int32_t* a3) {
    Arr* arr = (Arr*)(a1 + 15);
    Node28* src = &((Node28*)(((char**)a1[18])[((uint64_t)a2 >> 8)]))[(uint64_t)(uint8_t)a2];

    Node28 c1 = *src;
    Node28 c2 = *src;

    int32_t dx = a3[0];
    int32_t dy = a3[1];

    c1.f2 -= dx;
    c1.f3 = dy;
    c1.f0 += dx;
    c2.f1 += dy;
    c2.f3 -= dy;

    uint64_t idx1 = arr->count;
    uint64_t page1 = idx1 >> 8;
    if (page1 >= arr->pageCap) {
        GArrayPagedBase_GRectPacker_NodeType_allocatePage(arr, page1);
        idx1 = arr->count;
    }
    Node28* dst1 = &((Node28*)arr->pages[page1])[(uint64_t)(uint8_t)idx1];
    *dst1 = c1;

    uint64_t idx2 = arr->count + 1;
    arr->count = idx2;
    uint64_t page2 = idx2 >> 8;
    if (page2 >= arr->pageCap) {
        GArrayPagedBase_GRectPacker_NodeType_allocatePage(arr, page2);
        idx2 = arr->count;
    }
    Node28* dst2 = &((Node28*)arr->pages[page2])[(uint64_t)(uint8_t)idx2];
    *dst2 = c2;

    ++arr->count;

    src->f2 = a3[0];
    src->f3 = a3[1];
    src->f4 = a3[2];
    src->f5 = (int32_t)arr->count - 2;
    uint32_t res = (uint32_t)arr->count - 1;
    src->f6 = res;
    return res;
}
