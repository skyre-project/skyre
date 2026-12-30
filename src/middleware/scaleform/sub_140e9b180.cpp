// name: GEdgeAA::buildEdgesFan  // src: GUESS (confidence: medium) (walks round a vertex from triangle to triangle and collects the edges)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e9b180: Scaleform tessellator face-loop walker. Starting from corner a2 (corner id = (record << 2) | slot,
// records are 0x3c bytes at the paged array a1+0x58, links at +0x1c), follows the "next corner" links in both
// directions collecting the visited corners into the paged u32 list at a1+0x78 (64 per page, page table +0x90), until
// the loop closes (list reset, returns 1), runs into the limit corner, or hits a negative link (returns 0).
#include "types/Struct_140e997c0.h"

namespace {
// Struct_nextOf_rs_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_nextOf_rs_h {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x8];  // 1C
};
}

extern "C" char DAT_141a40750[];
extern "C" void* GArrayPagedBase_allocatePage_9aae0(void* p, unsigned long long idx);  // 140e9aae0

namespace {
inline int nextOf(char* a1, int v) {
    int s = v >> 2;
    long long rs = s;
    unsigned char b = s;
    char** pages = *(char***)&((Struct_140e997c0*)a1)->unk58;
    return ((int*)((Struct_nextOf_rs_h*)(pages[(unsigned long long)rs >> 8]))->unk1C)[((v & 3) + 0xFull * b)];
}
}  // namespace

extern "C" char sub_140e9b180(Struct_140e997c0* self, int triIdx /* src: GUESS (medium) */) {
    const unsigned* tbl = (const unsigned*)DAT_141a40750;
    unsigned index = 0;
    unsigned long long* cnt = &self->unk78;
    *cnt = 0;
    unsigned long long entryCount = 0;
    int curTriIdx = triIdx;
    int i = 0x7FFFFFFF;
    int linkedEdge;

    for (;;) {
        unsigned long long firstPage = entryCount >> 6;
        if (firstPage >= self->pageCount) {
            GArrayPagedBase_allocatePage_9aae0(cnt, firstPage);
            entryCount = *cnt;
        }
        ((unsigned*)((char**)self->pages)[firstPage])[entryCount & 0x3F] = curTriIdx;
        unsigned long long secondCount = *cnt + 1;
        *cnt = secondCount;
        unsigned long long secondPage = secondCount >> 6;
        linkedEdge = ((unsigned)curTriIdx & 0xFFFFFFFCu) | tbl[(curTriIdx & 3) + 2];
        if (secondPage >= self->pageCount) {
            GArrayPagedBase_allocatePage_9aae0(cnt, secondPage);
            secondCount = *cnt;
        }
        ((unsigned*)((char**)self->pages)[secondPage])[secondCount & 0x3F] = linkedEdge;
        entryCount = *cnt + 1;
        *cnt = entryCount;
        if (curTriIdx == i || linkedEdge == i) goto done_clear;
        curTriIdx = nextOf((char*)self, linkedEdge);
        if (curTriIdx == triIdx || curTriIdx < 0) break;
        {
            unsigned long long readPage = (unsigned long long)index++ >> 6;
            unsigned long long maskedBits = (index - 1) & 0x3F;
            i = ((int*)((char**)self->pages)[readPage])[maskedBits];
        }
    }

    {
        long long innerIndex = 0;
        for (unsigned long long j = entryCount - 1; innerIndex < (long long)j;) {
            char* pg = (char*)self->pages;
            unsigned* p = (unsigned*)((char**)pg)[(j >> 6)] + (j & 0x3F);
            --j;
            unsigned* q = (unsigned*)((char**)pg)[((unsigned long long)innerIndex >> 6)] + (innerIndex & 0x3F);
            ++innerIndex;
            unsigned t = *q;
            *q = *p;
            *p = t;
        }
    }

    if (curTriIdx != triIdx) {
        int nextTriangle = nextOf((char*)self, triIdx);
        if (nextTriangle < 0) return 0;
        for (;;) {
            unsigned long long thirdCount = *cnt;
            unsigned long long thirdPage = thirdCount >> 6;
            if (thirdPage >= self->pageCount) {
                GArrayPagedBase_allocatePage_9aae0(cnt, thirdCount >> 6);
                thirdCount = *cnt;
            }
            ((unsigned*)((char**)self->pages)[thirdPage])[thirdCount & 0x3F] = nextTriangle;
            unsigned long long fourthCount = *cnt + 1;
            *cnt = fourthCount;
            unsigned long long fourthPage = fourthCount >> 6;
            int nextLinkedEdge = ((unsigned)nextTriangle & 0xFFFFFFFCu) | tbl[(nextTriangle & 3) + 1];
            if (fourthPage >= self->pageCount) {
                GArrayPagedBase_allocatePage_9aae0(cnt, fourthPage);
                fourthCount = *cnt;
            }
            ((unsigned*)((char**)self->pages)[fourthPage])[fourthCount & 0x3F] = nextLinkedEdge;
            ++*cnt;
            if (nextTriangle == i || nextLinkedEdge == i) goto done_clear;
            {
                unsigned long long laterReadPage = (unsigned long long)index++ >> 6;
                unsigned long long maskedBits = (index - 1) & 0x3F;
                i = ((int*)((char**)self->pages)[laterReadPage])[maskedBits];
            }
            nextTriangle = nextOf((char*)self, nextLinkedEdge);
            if (nextTriangle < 0) return 0;
        }
    }
    return 1;

done_clear:
    *cnt = 0;
    return 1;
}
