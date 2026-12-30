// name: GTessellator::connectStartingToPending  // src: GUESS (confidence: medium) (joins the pending ends at a point with the chains that start there, by their styles)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e900e0: path-merge step of the shape tessellator. Walks two sequences in lock step (the style-run
// records of a2[1] in a1+0x270 -- 16-byte {first, node*} records -- and the 0x18-byte entries of a1+0x220 selected
// by a3), creating / re-keying 32-byte nodes (sub_140e92f80) and linking the side ids with bit 30 set / cleared
// (sub_140e91320) whenever the current and next style pair differ; then handles the tail (sub_140e92900) and
// pops the last record from the a1+0x250 table. Clears a3[5] and returns a3.
#include "types/GTessellator__ScanChainType.h"
#include "types/Struct_140e8fc30.h"

namespace {
// Struct_entryAt_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_entryAt_a1 {
    unsigned char _pad_0[0x220];
    char* unk220;  // 220
};
}

namespace {
// Struct_recAt_i_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_recAt_i_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_recFirst_i_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_recFirst_i_el {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_entryAt_x220_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_entryAt_x220_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_ensureNode_a0: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_ensureNode_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
};
}

namespace {
// Struct_140e900e0_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e900e0_ret {
    unsigned char _pad_0[0x10];
    unsigned int upperVertex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e900e0_b2_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140e900e0_b2_el {
    unsigned char chain[0x10];          // 00  src: GUESS (low)
    unsigned int upperVertex;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
// Struct_140e900e0_upperEntry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e900e0_upperEntry {
    unsigned char _pad_0[0x2C];
    unsigned int style;  // 2C  src: GUESS (medium)
};
}

namespace {
// Struct_140e900e0_unk250_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e900e0_unk250_el {
    unsigned char baseLine[0x1C];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e900e0_v86: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e900e0_v86 {
    unsigned char _pad_0[0x10];
    unsigned int firstEnd;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e900e0_v86) == 0x14, "Struct_140e900e0_v86 layout");
}

namespace {
// Struct_140e900e0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be GTessellator (confidence: medium), field names from there)
struct Struct_140e900e0_a1 {
    unsigned char _pad_0[0x40];
    char* VisibleStyles;  // 40
    unsigned char _pad_48[0x1D8];
    char* ChainsAbove;  // 220
    unsigned char _pad_228[0x10];
    unsigned long long BaseLines;  // 238
    unsigned char _pad_240[0x10];
    char* baseLinePages;                       // 250  src: GUESS (medium)
    unsigned long long PendingEnds;          // 258
    unsigned char _pad_260[0x10];
    unsigned char unk270[0x8];  // 270  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e900e0_a1) == 0x278, "Struct_140e900e0_a1 layout");
}

namespace {
// Struct_140e900e0_v42: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e900e0_v42 {
    unsigned char _pad_0[0x14];
    unsigned int currentStyle;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140e900e0_v42) == 0x18, "Struct_140e900e0_v42 layout");
}

namespace {
// Struct_140e900e0_v56: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e900e0_v56 {
    unsigned char _pad_0[0x14];
    unsigned int style;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e900e0_v56) == 0x18, "Struct_140e900e0_v56 layout");
}

namespace {
// Struct_140e900e0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e900e0_a3 {
    unsigned char _pad_0[0x4];
    unsigned int leftStyle;                 // 04  src: GUESS (low)
    unsigned int lowerStart;                 // 08  src: GUESS (low)
    unsigned int lastUpper;                 // 0C  src: GUESS (low)
    unsigned int position;                 // 10  src: GUESS (low)
    unsigned int chainCount;                 // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140e900e0_a3) == 0x18, "Struct_140e900e0_a3 layout");
}

namespace {
// Struct_140e900e0_v53_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e900e0_v53::unk00; class not known)
struct Struct_140e900e0_v53_unk00 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_140e900e0_v53_unk00) == 0x30, "Struct_140e900e0_v53_unk00 layout");
}

namespace {
// Struct_140e900e0_v53: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e900e0_v53 {
    Struct_140e900e0_v53_unk00* edge;  // 00  src: GUESS (low)
    void* upperMonotone;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e900e0_v53) == 0x10, "Struct_140e900e0_v53 layout");
}

namespace {
// Struct_140e900e0_v59: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e900e0_v59 {
    unsigned long long head;           // 00  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int style;                 // 14  src: GUESS (low)
    unsigned long long baseLine;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e900e0_v59) == 0x20, "Struct_140e900e0_v59 layout");
}
extern "C" char* GTessellator_startMonotone_92f80(char* self, int style);  // 140e92f80
extern "C" long long GTessellator_growMonotone(unsigned long long* self, unsigned long long* tessellatorMonotoneType, int vertex);  // 140e91320
extern "C" __int64 GTessellator_replaceMonotone_92900(char* self, GTessellator__ScanChainType* a2, unsigned int style);  // 140e92900

namespace {
struct Rec16 {
    unsigned first;
    unsigned pad;
    char* p;
};
struct B32 {
    char b[32];
};

inline char* recAt(char* a1, unsigned long long i) {
    return (char*)&((Struct_recAt_i_el*)(((char**)(*(char**)(a1 + 0x270)))[(i >> 4)]))[(i & 0xf)];
}
inline unsigned recFirst(char* a1, unsigned long long i) {
    return *(unsigned*)&((Struct_recFirst_i_el*)(((char**)(*(char**)(a1 + 0x270)))[(i >> 4)]))[(i & 0xf)].unk00;
}
inline char* entryAt(char* a1, unsigned long long i) {
    return (char*)&((Struct_entryAt_x220_el*)(((Struct_entryAt_a1*)a1)->unk220))[i];
}

inline void link(char* a1, char* node, unsigned id, bool set) {
    GTessellator_growMonotone((unsigned long long*)a1, (unsigned long long*)node,
                              set ? (int)(id | 0x40000000u) : (int)(id & 0xbfffffffu));
}

// clear a node in place after its payload moved to a fresh node
inline void resetNode(char* p) {
    *(unsigned long long*)p = 0;
    ((Struct_ensureNode_a0*)p)->unk08 = 0xffffffffffffffffULL;
    *(unsigned*)&((Struct_ensureNode_a0*)p)->unk10 = 0xffffffffu;
    ((Struct_ensureNode_a0*)p)->unk18 = 0;
}

// retail's inlined "make sure *slot is a node keyed `id`"
inline void ensureNode(char* a1, char** slot, unsigned id) {
    char* p = *slot;
    if (!p) {
        *slot = GTessellator_startMonotone_92f80(a1, id);
    } else {
        if (*(unsigned*)&((Struct_ensureNode_a0*)p)->unk14 != id && *(unsigned long long*)p != 0) {
            char* n = GTessellator_startMonotone_92f80(a1, id);
            *(B32*)n = *(B32*)*slot;
            p = *slot;
            resetNode(p);
        }
        *(unsigned*)&((Struct_ensureNode_a0*)p)->unk14 = id;
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140e900e0(Struct_140e900e0_a1* self, GTessellator__ScanChainType* chain /* src: GUESS (medium) */, Struct_140e900e0_a3* upperBase /* src: GUESS (medium) */) {
    Struct_140e8fc30* pendingMonotone = (Struct_140e8fc30*)(void*)chain->monotone;
    Struct_140e900e0_v53* curChain = (Struct_140e900e0_v53*)chain;
    Struct_140e900e0_a3* unk18 = (Struct_140e900e0_a3*)pendingMonotone->unk18;
    unsigned unk14 = pendingMonotone->unk14;
    const unsigned style = unk14;
    pendingMonotone->unk18 = 0;
    unsigned unk10 = unk18->position;
    unsigned position = upperBase->position;
    unsigned remaining = unk18->chainCount;
    unsigned unk08 = unk18->lowerStart;
    unsigned lowerStart = upperBase->lowerStart;
    unsigned unk0C = unk18->lastUpper;
    unsigned leftStyle = unk18->leftStyle;
    unsigned currentStyle = leftStyle;
    unsigned chainCount = upperBase->chainCount;
    char* const pendingStart = (char*)unk18;
    unsigned prevVertex = unk08;
    unsigned lowerEnd = recFirst((char*)self, unk10);
    unsigned lastUpper = upperBase->lastUpper;
    unsigned unk04 = upperBase->leftStyle;
    unsigned upperNext = *(unsigned*)&((Struct_140e900e0_ret*)(entryAt((char*)self, position)))->upperVertex;
    Rec16 loc;
    loc.first = prevVertex;
    loc.p = (char*)pendingMonotone;
    Rec16* chainEntry = &loc;
    unsigned chainsLeft = chainCount;
    unsigned isBeforeEnd = remaining < chainCount;
    unsigned isBefore = isBeforeEnd;
    unsigned curRemaining = remaining;
    while (true) {
        if ((prevVertex != lowerEnd || (lowerStart != 0xffffffffu && upperNext != 0xffffffffu)) &&
            (lowerStart != upperNext || (prevVertex != 0xffffffffu && lowerEnd != 0xffffffffu)) && (prevVertex != lowerEnd || lowerStart != upperNext)) {
            if (currentStyle != unk14) {
                if (*(unsigned char*)(self->VisibleStyles + unk14))
                    ensureNode((char*)self, &chainEntry->p, unk14);
                char* linkMonotone = chainEntry->p;
                if (prevVertex != 0xffffffffu)
                    link((char*)self, linkMonotone, prevVertex, true);
                if (lowerEnd != 0xffffffffu)
                    link((char*)self, linkMonotone, lowerEnd, false);
            }
            char* secondMonotone = chainEntry->p;
            if (lowerStart != 0xffffffffu)
                link((char*)self, secondMonotone, lowerStart, true);
            if (upperNext != 0xffffffffu)
                link((char*)self, secondMonotone, upperNext, false);
            unk14 = style;
            remaining = curRemaining;
            curChain->upperMonotone = chainEntry->p;
            isBefore = isBeforeEnd;
        }
        if (unk04 != unk14 || !curChain->upperMonotone) {
            if (*(unsigned char*)(self->VisibleStyles + unk04)) {
                ensureNode((char*)self, (char**)&curChain->upperMonotone, unk04);
                char* upperMonotone = (char*)curChain->upperMonotone;
                if (lowerStart != 0xffffffffu)
                    link((char*)self, upperMonotone, lowerStart, true);
                if (upperNext != 0xffffffffu)
                    link((char*)self, upperMonotone, upperNext, false);
                remaining = curRemaining;
                unk14 = style;
            } else {
                curChain->upperMonotone = 0;
            }
            isBefore = isBeforeEnd;
        }
        if (remaining == isBefore)
            break;
        if (remaining) {
            --remaining;
            curRemaining = remaining;
            prevVertex = lowerEnd;
            unk08 = lowerEnd;
            chainEntry = (Rec16*)recAt((char*)self, unk10);
            ++unk10;
            if (remaining)
                lowerEnd = recFirst((char*)self, unk10);
            else
                lowerEnd = unk0C;
            Struct_140e900e0_v42* chainMonotone = (Struct_140e900e0_v42*)chainEntry->p;
            if (chainMonotone) {
                currentStyle = chainMonotone->currentStyle;
                isBefore = isBeforeEnd;
                leftStyle = currentStyle;
            } else {
                isBefore = isBeforeEnd;
                currentStyle = 0;
                leftStyle = 0;
            }
        } else {
            prevVertex = unk08;
            currentStyle = leftStyle;
        }
        if (chainsLeft) {
            bool isSet = chainsLeft == 1;
            lowerStart = upperNext;
            --chainsLeft;
            char* base = self->ChainsAbove;
            unsigned long long old = position++;
            curChain = (Struct_140e900e0_v53*)&((Struct_140e900e0_b2_el*)base)[old];
            if (isSet)
                upperNext = lastUpper;
            else
                upperNext = *(unsigned*)&((Struct_140e900e0_b2_el*)base)[(unsigned long long)position].upperVertex;
            unk04 = curChain->edge->unk2C;
            isBefore = isBeforeEnd;
        }
    }
    unsigned curUnk08 = unk08;
    if (lowerEnd != 0xffffffffu)
        curUnk08 = lowerEnd;
    const unsigned currentLower = curUnk08;
    if (chainsLeft && curUnk08 != 0xffffffffu) {
        char* movedMonotone = 0;
        char* copy = 0;
        if (remaining) {
            unk08 = lowerEnd;
            chainEntry = (Rec16*)recAt((char*)self, unk10);
            if (remaining == 1)
                lowerEnd = unk0C;
            else
                lowerEnd = recFirst((char*)self, unk10 + 1);
        }
        bool isSet = chainsLeft == 1;
        unsigned chainsAfter = chainsLeft - 1;
        unsigned savedChainsAfter = chainsLeft - 1;
        unsigned nextUpperIndex = position + 1;
        char* base = self->ChainsAbove;
        GTessellator__ScanChainType* upperEntry = (GTessellator__ScanChainType*)&((Struct_140e900e0_b2_el*)base)[(unsigned long long)position];
        unsigned upperVertex;
        if (isSet)
            upperVertex = lastUpper;
        else
            upperVertex = *(unsigned*)&((Struct_140e900e0_b2_el*)base)[(unsigned long long)nextUpperIndex].upperVertex;
        unsigned upperStyle = *(unsigned*)&((Struct_140e900e0_upperEntry*)(*(void**)upperEntry))->style;
        Struct_140e900e0_v56* nextMonotone = (Struct_140e900e0_v56*)chainEntry->p;
        if (nextMonotone && nextMonotone->style == style) {
            char* splitMonotone = GTessellator_startMonotone_92f80((char*)self, style);
            char* copiedMonotone = chainEntry->p;
            movedMonotone = splitMonotone;
            chainsAfter = savedChainsAfter;
            copy = splitMonotone;
            *(B32*)splitMonotone = *(B32*)copiedMonotone;
            Struct_140e900e0_v59* clearedMonotone = (Struct_140e900e0_v59*)chainEntry->p;
            clearedMonotone->head = 0;
            clearedMonotone->unk08 = 0xffffffffffffffffULL;
            clearedMonotone->unk10 = 0xffffffffu;
            clearedMonotone->style = style;
            clearedMonotone->baseLine = 0;
        }
        while (true) {
            bool relink = true;
            char* relinkMonotone = 0;
            if (chainsAfter) {
                if (upperNext == upperVertex) {
                    relink = false;
                } else {
                    GTessellator_replaceMonotone_92900((char*)self, upperEntry, style);
                    relinkMonotone = (char*)(void*)upperEntry->monotone;
                    link((char*)self, relinkMonotone, currentLower, true);
                    link((char*)self, relinkMonotone, currentLower, false);
                }
            } else {
                *(void**)&upperEntry->monotone = movedMonotone;
                if (movedMonotone) {
                    // straight to the side-id links
                } else {
                    relinkMonotone = GTessellator_startMonotone_92f80((char*)self, style);
                    *(void**)&upperEntry->monotone = relinkMonotone;
                    if (unk08 != 0xffffffffu)
                        link((char*)self, relinkMonotone, unk08, true);
                    if (lowerEnd != 0xffffffffu)
                        link((char*)self, relinkMonotone, lowerEnd, false);
                }
            }
            if (relink) {
                char* firstUpperMonotone = (char*)(void*)upperEntry->monotone;
                if (upperNext != 0xffffffffu)
                    link((char*)self, (char*)(void*)upperEntry->monotone, upperNext, true);
                if (upperVertex != 0xffffffffu)
                    link((char*)self, firstUpperMonotone, upperVertex, false);
                chainsAfter = savedChainsAfter;
            }
            if (upperStyle != style || !(void*)upperEntry->monotone) {
                if (*(unsigned char*)(self->VisibleStyles + upperStyle)) {
                    ensureNode((char*)self, (char**)(void**)&upperEntry->monotone, upperStyle);
                    char* secondUpperMonotone = (char*)(void*)upperEntry->monotone;
                    if (upperNext != 0xffffffffu)
                        link((char*)self, (char*)(void*)upperEntry->monotone, upperNext, true);
                    if (upperVertex != 0xffffffffu)
                        link((char*)self, secondUpperMonotone, upperVertex, false);
                    chainsAfter = savedChainsAfter;
                } else {
                    *(void**)&upperEntry->monotone = 0;
                }
            }
            if (!chainsAfter)
                break;
            bool z = chainsAfter-- == 1;
            char* b2 = self->ChainsAbove;
            savedChainsAfter = chainsAfter;
            upperNext = upperVertex;
            unsigned long long oldv = nextUpperIndex++;
            upperEntry = (GTessellator__ScanChainType*)&((Struct_140e900e0_b2_el*)b2)[oldv];
            if (z)
                upperVertex = lastUpper;
            else
                upperVertex = *(unsigned*)&((Struct_140e900e0_b2_el*)b2)[(unsigned long long)nextUpperIndex].upperVertex;
            movedMonotone = copy;
            upperStyle = *(unsigned*)&((Struct_140e900e0_upperEntry*)(*(void**)upperEntry))->style;
        }
    }
    unsigned long long cnt = self->BaseLines;
    char* last = (char*)&((Struct_140e900e0_unk250_el*)(((char**)self->baseLinePages)[((cnt - 1) >> 4)]))[((cnt - 1) & 0xf)];
    if (pendingStart == last) {
        unsigned long long endIndex = ((Struct_140e900e0_v86*)pendingStart)->firstEnd;
        if (endIndex < self->PendingEnds)
            self->PendingEnds = endIndex;
        unsigned long long unk238 = self->BaseLines;
        if (unk238)
            self->BaseLines = unk238 - 1;
    }
    upperBase->chainCount = 0;
    return (char*)upperBase;
}
