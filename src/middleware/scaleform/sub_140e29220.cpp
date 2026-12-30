// name: GFxPathPacker::Pack  // src: GUESS (confidence: medium) (packs the header, styles and edges of the collected path into the path data and starts a new one)
// sub_140e29220 -- Scaleform shape path serializer: flush the path builder a1 (header ints +0/+4/+8, start +0xc/+0x10,
// 20-byte records at +0x20 with count +0x38, counters +0x3c/+0x40, widest bit length +0x44, "empty path" flag +0x45)
// into the byte stream allocator a2 (sub_140e26770 / sub_140e26820 reserve the bytes) in one of three encodings:
// an empty 1-byte record; a compact record (<= 8-bit header values, <= 16-bit coords, <= 4 records, 1-byte flag/align);
// or the general record with 1/2/4-byte header fields and 2/4-byte coordinates plus per-16/32 move-flag words.
// If a3 is given it receives the first record pointer/offset and the record counters. Resets the builder counters.

namespace {
// Struct_140e29220_unk20: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140e29220_unk20 {
    unsigned char _pad_0[0x4];
    unsigned int controlY;                 // 04  src: GUESS (low)
    unsigned int anchorX;                 // 08  src: GUESS (low)
    unsigned int anchorY;                 // 0C  src: GUESS (low)
};
}

namespace {
// Struct_140e29220_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e29220_p {
    unsigned char _pad_0[0x2];
    unsigned short shortY;               // 02  src: GUESS (low)
    unsigned int wideY;                 // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140e29220_p) == 0x8, "Struct_140e29220_p layout");
}

namespace {
// Struct_140e29220_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e29220_rec {
    unsigned char _pad_0[0x8];
    unsigned short anchorX;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned char isStraight;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x1];
};
static_assert(sizeof(Struct_140e29220_rec) == 0x12, "Struct_140e29220_rec layout");
}

namespace {
// Struct_140e29220_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e29220_a1 {
    unsigned int leftFill;                 // 00  src: GUESS (medium)
    unsigned int rightFill;                 // 04  src: GUESS (medium)
    unsigned int lineStyle;                 // 08  src: GUESS (medium)
    unsigned short moveX;               // 0C  src: GUESS (low)
    unsigned char _pad_E[0x2];
    unsigned short moveY;  // 10  src: GUESS (low)
    unsigned char _pad_12[0xE];
    char* edges;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    unsigned int edgeCount;                 // 38  src: GUESS (medium)
    unsigned int curveCount;                 // 3C  src: GUESS (medium)
    unsigned int lineCount;                 // 40  src: GUESS (medium)
    unsigned char coordBits;                // 44  src: GUESS (medium)
    unsigned char isNewShape;                // 45  src: GUESS (medium)
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_140e29220_a1) == 0x48, "Struct_140e29220_a1 layout");
}

namespace {
// Struct_140e29220_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e29220_a2 {
    unsigned char _pad_0[0x8];
    unsigned short pageBase;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e29220_a2) == 0xA, "Struct_140e29220_a2 layout");
}

namespace {
// Struct_140e29220_r8p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e29220_r8p {
    unsigned short leftFill;               // 00  src: GUESS (medium)
    unsigned short rightFill;               // 02  src: GUESS (medium)
    unsigned short lineStyle;               // 04  src: GUESS (medium)
    unsigned char _pad_6[0x2];
    unsigned int wideLineStyle;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e29220_r8p) == 0xC, "Struct_140e29220_r8p layout");
}

namespace {
// Struct_140e29220_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e29220_a3 {
    unsigned long long startPath;           // 00  src: GUESS (medium)
    unsigned int pathCount;                 // 08  src: GUESS (medium)
    unsigned int shapeCount;                 // 0C  src: GUESS (medium)
    unsigned short startOffset;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140e29220_a3) == 0x18, "Struct_140e29220_a3 layout");
}

namespace {
// Struct_140e29220_r12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e29220_r12 {
    unsigned char headerByte;                // 00  src: GUESS (low)
    unsigned char leftFill;                // 01  src: GUESS (medium)
    unsigned char rightFill;                // 02  src: GUESS (medium)
    unsigned char lineStyle;                // 03  src: GUESS (medium)
    unsigned char _pad_4[0x1];
    unsigned char coords[0x3];  // +05  src: GUESS (low)
};
static_assert(sizeof(Struct_140e29220_r12) == 0x8, "Struct_140e29220_r12 layout");
}
extern "C" unsigned long long GFxPathAllocator_AllocMemoryBlock(char* self, unsigned int sizeForCurrentPage, unsigned int sizeInNewPage);  // 140e26770
extern "C" unsigned long long GFxPathAllocator_AllocPath(char* self, unsigned int edgesSize, unsigned int pathSize, unsigned int edgeSize);  // 140e26820

namespace {
inline unsigned int bitLength(unsigned int v) {
    unsigned int n = 0;
    while (v) {
        ++n;
        v >>= 1;
    }
    return n;
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e29220(Struct_140e29220_a1* path /* src: GUESS (medium) */, Struct_140e29220_a2* allocator /* src: GUESS (low) */, Struct_140e29220_a3* pageRecord /* src: GUESS (low) */) {
    unsigned int bits = bitLength(path->rightFill | path->leftFill | path->lineStyle);
    Struct_140e29220_r12* r12;
    unsigned int ebp = 0;
    if (path->isNewShape) {
        r12 = (Struct_140e29220_r12*)GFxPathAllocator_AllocMemoryBlock((char*)allocator, 1, 1);
        r12->headerByte = 0;
    } else if (bits > 8 || path->coordBits > 0x10 || (ebp = path->edgeCount) > 4) {
        unsigned int esi = 2;
        unsigned int alignSize = 1;
        unsigned char headerByte;
        if (bits > 8) {
            if (bits > 0x10) {
                headerByte = 6;
                alignSize = 4;
            } else {
                headerByte = 4;
                alignSize = 2;
            }
        } else {
            headerByte = 2;
        }
        unsigned int cl = path->coordBits;
        unsigned int r8d = path->edgeCount;
        if (cl > 0x10 || r8d > 0xffff) {
            headerByte |= 8;
            esi = 4;
        }
        if (r8d < 0x10)
            headerByte |= (unsigned char)(r8d << 4);
        unsigned int r9d = (r8d >= 0x10) ? esi : 0;
        unsigned int flagBytes;
        if (cl > 0x10)
            flagBytes = ((r8d + 0x1f) >> 5) << 2;
        else
            flagBytes = ((r8d + 0xf) >> 4) * 2;
        unsigned int size = r9d + 2 * esi * (path->lineCount + 2 * path->curveCount + 1) + flagBytes;
        r12 = (Struct_140e29220_r12*)GFxPathAllocator_AllocPath((char*)allocator, size, alignSize, esi);
        r12->headerByte = headerByte;
        Struct_140e29220_r8p* r8p = (Struct_140e29220_r8p*)(((unsigned long long)r12 + alignSize) & (0 - (unsigned long long)alignSize));
        if (alignSize == 1) {
            ((unsigned char*)r8p)[0] = *(unsigned char*)path;
            ((unsigned char*)r8p)[1] = *(unsigned char*)&path->rightFill;
            *(unsigned char*)&r8p->rightFill = *(unsigned char*)&path->lineStyle;
        } else if (alignSize == 2) {
            r8p->leftFill = *(unsigned short*)path;
            r8p->rightFill = *(unsigned short*)&path->rightFill;
            r8p->lineStyle = *(unsigned short*)&path->lineStyle;
        } else if (alignSize == 4) {
            *(unsigned int*)r8p = path->leftFill;
            *(unsigned int*)&r8p->lineStyle = path->rightFill;
            r8p->wideLineStyle = path->lineStyle;
        }
        unsigned int recordCount = path->edgeCount;
        Struct_140e29220_p* p =
            (Struct_140e29220_p*)(((unsigned long long)r8p + 3 * alignSize + esi - 1) & (0 - (unsigned long long)esi));
        if (esi == 2) {
            if (recordCount >= 0x10) {
                *(unsigned short*)p = recordCount;
                p = (Struct_140e29220_p*)&p->shortY;
            }
            *(unsigned short*)p = path->moveX;
            p->shortY = path->moveY;
            p = (Struct_140e29220_p*)&p->wideY;
            unsigned short* flagw = 0;
            unsigned int bit = 0;
            unsigned int k = 0;
            if (path->edgeCount) {
                do {
                    if ((k & 0xf) == 0) {
                        flagw = (unsigned short*)p;
                        bit = 1;
                        p = (Struct_140e29220_p*)&p->shortY;
                        *flagw = 0;
                    }
                    unsigned long long off = 0x14ULL * k;
                    Struct_140e29220_rec* rec = (Struct_140e29220_rec*)(path->edges + off);
                    if (rec->isStraight == 0) {
                        *(unsigned short*)p = *(unsigned short*)rec;
                        p->shortY = *(unsigned short*)&((Struct_140e29220_unk20*)((char*)path->edges + off))->controlY;
                        p = (Struct_140e29220_p*)&p->wideY;
                        *flagw |= (unsigned short)bit;
                    }
                    *(unsigned short*)p = *(unsigned short*)&((Struct_140e29220_unk20*)((char*)path->edges + off))->anchorX;
                    ++k;
                    bit += bit;
                    p->shortY = *(unsigned short*)&((Struct_140e29220_unk20*)((char*)path->edges + off))->anchorY;
                    p = (Struct_140e29220_p*)&p->wideY;
                } while (k < path->edgeCount);
            }
        } else {
            if (recordCount >= 0x10) {
                *(unsigned int*)p = recordCount;
                p = (Struct_140e29220_p*)&p->wideY;
            }
            *(unsigned int*)p = *(unsigned int*)&path->moveX;
            p->wideY = *(unsigned int*)&path->moveY;
            ++p;
            unsigned int* flagw = 0;
            unsigned int bit = 0;
            unsigned int k = 0;
            if (path->edgeCount) {
                do {
                    if ((k & 0x1f) == 0) {
                        flagw = (unsigned int*)p;
                        bit = 1;
                        p = (Struct_140e29220_p*)&p->wideY;
                        *flagw = 0;
                    }
                    unsigned long long off = 0x14ULL * k;
                    Struct_140e29220_rec* rec = (Struct_140e29220_rec*)(path->edges + off);
                    if (rec->isStraight == 0) {
                        *(unsigned int*)p = *(unsigned int*)rec;
                        p->wideY = ((Struct_140e29220_unk20*)((char*)path->edges + off))->controlY;
                        ++p;
                        *flagw |= bit;
                    }
                    *(unsigned int*)p = ((Struct_140e29220_unk20*)((char*)path->edges + off))->anchorX;
                    ++k;
                    bit += bit;
                    p->wideY = ((Struct_140e29220_unk20*)((char*)path->edges + off))->anchorY;
                    ++p;
                } while (k < path->edgeCount);
            }
        }
        ebp = 0;
    } else {
        unsigned char flags = 0;
        unsigned char hdr = 2 * (((unsigned char)ebp - 1) & 3);
        r12 = (Struct_140e29220_r12*)GFxPathAllocator_AllocPath(
            (char*)allocator, 4 * (path->lineCount + 2 * path->curveCount) + 4, 1, 2);
        unsigned char k = 0;
        unsigned char bit = 1;
        r12->leftFill = *(unsigned char*)path;
        unsigned short* j = (unsigned short*)(((unsigned long long)&r12->coords[0]) & ~1ULL);
        r12->rightFill = *(unsigned char*)&path->rightFill;
        r12->lineStyle = *(unsigned char*)&path->lineStyle;
        j[0] = path->moveX;
        j[1] = path->moveY;
        j += 2;
        if (path->edgeCount) {
            do {
                unsigned long long off = 0x14ULL * k;
                Struct_140e29220_rec* rec = (Struct_140e29220_rec*)(path->edges + off);
                if (rec->isStraight == 0) {
                    j[0] = *(unsigned short*)rec;
                    j[1] = *(unsigned short*)&((Struct_140e29220_unk20*)((char*)path->edges + off))->controlY;
                    j += 2;
                    rec = (Struct_140e29220_rec*)(path->edges + off);
                    flags |= bit;
                }
                ++k;
                j[0] = rec->anchorX;
                bit += bit;
                j[1] = *(unsigned short*)&((Struct_140e29220_unk20*)((char*)path->edges + off))->anchorY;
                j += 2;
            } while (k < path->edgeCount);
        }
        r12->headerByte = ((flags & 0xf) << 3) | hdr | 1;
        ebp = 0;
    }

    if (pageRecord) {
        if (pageRecord->startPath == 0) {
            pageRecord->startOffset = (unsigned short)(unsigned long long)r12 - allocator->pageBase;
            pageRecord->startPath = (unsigned long long)r12;
        }
        if (path->isNewShape)
            ++pageRecord->shapeCount;
        ++pageRecord->pathCount;
    }
    *(unsigned long long*)&path->curveCount = 0;
    path->edgeCount = ebp;
    path->isNewShape = 0;
}
