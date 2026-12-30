// name: GTessellator::connectPendingToRight  // src: GUESS (confidence: medium) (goes over the pending ends at a point and joins them with the chain on the right)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8fa10: GFx tessellator sweep structure -- walks the run record hanging off the node a2->+8 over the key
// table a1+0x270: links the node to its first key and to a3, then for each consecutive key pair that differs
// makes sure the key's slot has an element (sub_140e92f80), tagging links with bit 30. Finally pops the run
// record from the 0x1C-byte pool (a1+0x238/0x250/0x258) when it is the last one.
#include "types/GTessellator__ScanChainType.h"
#include "types/Struct_140e900e0.h"
#include "types/Struct_140e8fa10.h"

namespace {
// Struct_ElemAt_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ElemAt_a0 {
    unsigned char _pad_0[0x270];
    char** unk270;  // 270
};
}

namespace {
// Struct_140e8fa10_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be GTessellator (confidence: medium), field names from there)
struct Struct_140e8fa10_a1 {
    unsigned char _pad_0[0x238];
    unsigned long long BaseLines;  // 238
    unsigned char _pad_240[0x10];
    void* baseLinePages;                       // 250  src: GUESS (medium)
    unsigned long long PendingEnds;          // 258
    unsigned char _pad_260[0x10];
    unsigned char unk270[0x8];  // 270  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e8fa10_a1) == 0x278, "Struct_140e8fa10_a1 layout");
}

namespace {
// Struct_140e8fa10_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8fa10_a2 {
    unsigned char _pad_0[0x8];
    void* monotone;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e8fa10_a2) == 0x10, "Struct_140e8fa10_a2 layout");
}

namespace {
// Struct_140e8fa10_v29: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8fa10_v29 {
    unsigned char _pad_0[0xC];
    unsigned int lastVertex;                 // 0C  src: GUESS (low)
    unsigned int firstChain;                 // 10  src: GUESS (medium)
    int chainCount;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8fa10_v29) == 0x18, "Struct_140e8fa10_v29 layout");
}
extern "C" long long GTessellator_growMonotone(unsigned long long* self, unsigned long long* tessellatorMonotoneType, int vertex);  // 140e91320
extern "C" char* GTessellator_startMonotone_92f80(char* self, int style);  // 140e92f80

namespace {
inline char* KeyAt(char* a1, unsigned i) {
    return (((Struct_ElemAt_a0*)a1)->unk270)[i >> 4] + 0x10 * (i & 0xF);
}
inline void Link(char* a1, char* node, unsigned v) {
    GTessellator_growMonotone((unsigned long long*)a1, (unsigned long long*)node, v);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e8fa10(Struct_140e8fa10_a1* self, GTessellator__ScanChainType* chain /* src: GUESS (medium) */, unsigned int targetVertex /* src: GUESS (medium) */) {
    Struct_140e900e0* n0 = (Struct_140e900e0*)(void*)chain->monotone;
    Struct_140e8fa10_v29* unk18 = (Struct_140e8fa10_v29*)n0->unk18;
    unsigned int style = n0->unk14;
    n0->unk18 = 0;
    unsigned int unk10 = unk18->firstChain;
    unsigned int unk0C = unk18->lastVertex;
    int unk14 = unk18->chainCount;
    unsigned int nextLink = *(unsigned int*)KeyAt((char*)self, unk10);
    Link((char*)self, (char*)(void*)chain->monotone, nextLink);
    Link((char*)self, (char*)(void*)chain->monotone, targetVertex);
    while (unk14) {
        unsigned int firstLink = nextLink;
        Struct_140e8fa10_a2* chainSlot = (Struct_140e8fa10_a2*)KeyAt((char*)self, unk10);
        unsigned int nxt = unk10 + 1;
        unk10 = nxt;
        if (--unk14)
            nextLink = *(unsigned int*)KeyAt((char*)self, nxt);
        else
            nextLink = unk0C;
        Struct_140e8fa10* previousNode = (Struct_140e8fa10*)chainSlot->monotone;
        unsigned int previousStyle = previousNode ? previousNode->unk14 : 0;
        if (firstLink != nextLink) {
            if (previousStyle != style || !previousNode) {
                char* newMonotone = GTessellator_startMonotone_92f80((char*)self, style);
                chainSlot->monotone = newMonotone;
                if (firstLink != 0xFFFFFFFFu) Link((char*)self, newMonotone, firstLink | 0x40000000u);
                if (nextLink != 0xFFFFFFFFu) Link((char*)self, newMonotone, nextLink & 0xBFFFFFFFu);
            }
            char* unk08 = (char*)chainSlot->monotone;
            if (targetVertex != 0xFFFFFFFFu) {
                Link((char*)self, unk08, targetVertex | 0x40000000u);
                Link((char*)self, unk08, targetVertex & 0xBFFFFFFFu);
            }
        }
    }
    unsigned long long n = self->BaseLines;
    char* result = ((char**)self->baseLinePages)[(n - 1) >> 4] + 0x1c * ((n - 1) & 0xF);
    if ((char*)unk18 == result) {
        unsigned long long k = unk18->firstChain;
        if (k < self->PendingEnds) self->PendingEnds = k;
        unsigned long long r = self->BaseLines;
        if (r) {
            --r;
            self->BaseLines = r;
        }
        return r;
    }
    return (long long)result;
}
