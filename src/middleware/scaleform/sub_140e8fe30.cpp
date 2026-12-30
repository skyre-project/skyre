// name: GTessellator::connectStartingToLeft  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.684, 7 matched callees agree; declared void GTessellator::connectStartingToLeft(GTessellator::ScanChainType *,GTessellator::BaseLineType *,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8fe30: GFx tessellator sweep structure -- walks the run described by a3 (+4 first key, +8 mid key,
// +0xC last key, +0x10 start slot, +0x14 count, +0x18 base) over the 0x18-byte slot table at a1+0x220. The node
// a2->+8 is first moved into a fresh slot (sub_140e92f80, 32-byte copy) and reset to an empty node; then every
// consecutive pair of different keys is bound with sub_140e92900 and linked with sub_140e91320 (bit 30 tags the
// first link of a pair). Clears a3+0x14 and returns a3.
#include "types/GTessellator__ScanChainType.h"
#include "types/GTessellator.h"
#include "types/Struct_140e900e0.h"

namespace {
// Struct_140e8e3c0_unk220_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e8e3c0_unk220_el_2 {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140e8e3c0_unk220_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e8e3c0_unk220_el {
    unsigned char unk00[0x10];          // 00
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
// Struct_140e8fe30_currentChain: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e8fe30_currentChain {
    unsigned char _pad_0[0x2C];
    unsigned int style;  // 2C  src: GUESS (medium)
};
}

namespace {
// Struct_140e8fe30_unk220_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e8fe30_unk220_el {
    unsigned char _pad_0[0x10];
    unsigned int vertex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e8fe30_unk220_el) == 0x18, "Struct_140e8fe30_unk220_el layout");
}

namespace {
// Struct_140e8fe30_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e8fe30_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int style;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8fe30_unk08) == 0x18, "Struct_140e8fe30_unk08 layout");
}

namespace {
// Struct_140e8fe30_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8fe30_v16 {
    unsigned long long head;           // 00  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int style;                 // 14  src: GUESS (medium)
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e8fe30_v16) == 0x20, "Struct_140e8fe30_v16 layout");
}
extern "C" char* GTessellator_startMonotone_92f80(char* self, int style);  // 140e92f80
extern "C" __int64 GTessellator_replaceMonotone_92900(GTessellator* self, GTessellator__ScanChainType* a2, unsigned int style);  // 140e92900
extern "C" long long GTessellator_growMonotone(GTessellator* self, unsigned long long* tessellatorMonotoneType, int vertex);  // 140e91320

namespace {
struct B32 {
    unsigned long long q[4];
};
inline void Link(char* a1, char* node, unsigned v) {
    GTessellator_growMonotone((GTessellator*)a1, (unsigned long long*)node, v);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_140e8fe30(GTessellator* self, GTessellator__ScanChainType* chain, unsigned int* upperBase, unsigned int targetVertex) {
    GTessellator__ScanChainType* currentChain = chain;
    char* curChain;
    if (upperBase[6] == 0xFFFFFFFFu)
        curChain = (char*)chain;
    else
        curChain = (char*)&((Struct_140e8e3c0_unk220_el_2*)self->ChainsAbove)[upperBase[6]];
    char first = 1;
    int remaining = upperBase[5];
    unsigned int lowerVertex = upperBase[2];
    unsigned int style = upperBase[1];
    unsigned int endVertex = upperBase[3];
    unsigned int chainIndex = upperBase[4];
    unsigned int unk10 = ((Struct_140e8fe30_unk220_el*)self->ChainsAbove)[chainIndex].vertex;
    unsigned int unk14 = ((Struct_140e8fe30_unk08*)(void*)chain->monotone)->style;
    char* newMonotone = GTessellator_startMonotone_92f80((char*)self, 0);
    Struct_140e900e0* headMonotone = (Struct_140e900e0*)(void*)chain->monotone;
    *(B32*)newMonotone = *(B32*)headMonotone;
    Struct_140e8fe30_v16* clearedMonotone = (Struct_140e8fe30_v16*)(void*)chain->monotone;
    clearedMonotone->head = 0;
    clearedMonotone->unk08 = 0xFFFFFFFFFFFFFFFFull;
    clearedMonotone->unk10 = 0xFFFFFFFFu;
    clearedMonotone->style = unk14;
    clearedMonotone->unk18 = 0;
    int curRemaining = remaining;
    unsigned int leftStyle = unk14;
    for (;;) {
        if (curRemaining) {
            if (lowerVertex != unk10) {
                GTessellator_replaceMonotone_92900(self, currentChain, leftStyle);
                char* unk08 = (char*)(void*)currentChain->monotone;
                if (targetVertex != 0xFFFFFFFFu) {
                    Link((char*)self, unk08, targetVertex | 0x40000000u);
                    Link((char*)self, unk08, targetVertex & 0xBFFFFFFFu);
                    unk08 = (char*)(void*)currentChain->monotone;
                }
                if (lowerVertex != 0xFFFFFFFFu) Link((char*)self, unk08, lowerVertex | 0x40000000u);
                if (unk10 != 0xFFFFFFFFu) Link((char*)self, unk08, unk10 & 0xBFFFFFFFu);
            }
        } else {
            *(void**)&currentChain->monotone = newMonotone;
            if (lowerVertex != 0xFFFFFFFFu) Link((char*)self, newMonotone, lowerVertex | 0x40000000u);
            if (unk10 != 0xFFFFFFFFu) Link((char*)self, newMonotone, unk10 & 0xBFFFFFFFu);
        }
        if (style != unk14 || !(void*)currentChain->monotone) {
            if (*(unsigned char*)(style + (char*)self->VisibleStyles)) {
                if (first) currentChain = (GTessellator__ScanChainType*)curChain;
                GTessellator_replaceMonotone_92900(self, currentChain, style);
                char* unk08 = (char*)(void*)currentChain->monotone;
                if (lowerVertex != 0xFFFFFFFFu) Link((char*)self, unk08, lowerVertex | 0x40000000u);
                if (unk10 != 0xFFFFFFFFu) Link((char*)self, unk08, unk10 & 0xBFFFFFFFu);
            } else {
                *(void**)&currentChain->monotone = 0;
            }
        }
        first = 0;
        if (!remaining) break;
        --remaining;
        unsigned int cur = chainIndex;
        curRemaining = remaining;
        lowerVertex = unk10;
        chainIndex = cur + 1;
        char* tbl = (char*)self->ChainsAbove;
        currentChain = (GTessellator__ScanChainType*)&((Struct_140e8e3c0_unk220_el*)tbl)[cur];
        if (remaining)
            unk10 = ((Struct_140e8e3c0_unk220_el*)tbl)[(cur + 1)].unk10;
        else
            unk10 = endVertex;
        style = ((Struct_140e8fe30_currentChain*)(*(void**)currentChain))->style;
        leftStyle = unk14;
    }
    upperBase[5] = 0;
    return upperBase;
}
