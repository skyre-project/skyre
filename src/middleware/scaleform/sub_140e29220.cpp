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
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_140e29220_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e29220_p {
    unsigned char _pad_0[0x2];
    unsigned short unk02;               // 02
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_140e29220_p) == 0x8, "Struct_140e29220_p layout");
}

namespace {
// Struct_140e29220_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e29220_rec {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x1];
};
static_assert(sizeof(Struct_140e29220_rec) == 0x12, "Struct_140e29220_rec layout");
}

namespace {
// Struct_140e29220_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e29220_a1 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned short unk0C;               // 0C
    unsigned char _pad_E[0x2];
    unsigned short unk10;  // 10
    unsigned char _pad_12[0xE];
    char* unk20;  // 20
    unsigned char _pad_28[0x10];
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char unk44;                // 44
    unsigned char unk45;                // 45
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_140e29220_a1) == 0x48, "Struct_140e29220_a1 layout");
}

namespace {
// Struct_140e29220_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e29220_a2 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140e29220_a2) == 0xA, "Struct_140e29220_a2 layout");
}

namespace {
// Struct_140e29220_r8p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e29220_r8p {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140e29220_r8p) == 0xC, "Struct_140e29220_r8p layout");
}

namespace {
// Struct_140e29220_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e29220_a3 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140e29220_a3) == 0x18, "Struct_140e29220_a3 layout");
}

namespace {
// Struct_140e29220_r12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e29220_r12 {
    unsigned char headerByte;                // 00  src: GUESS (low)
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x1];
    unsigned char unk05[0x3];  // +05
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
    unsigned int bits = bitLength(path->unk04 | path->unk00 | path->unk08);
    Struct_140e29220_r12* r12;
    unsigned int ebp = 0;
    if (path->unk45) {
        r12 = (Struct_140e29220_r12*)GFxPathAllocator_AllocMemoryBlock((char*)allocator, 1, 1);
        r12->headerByte = 0;
    } else if (bits > 8 || path->unk44 > 0x10 || (ebp = path->unk38) > 4) {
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
        unsigned int cl = path->unk44;
        unsigned int r8d = path->unk38;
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
        unsigned int size = r9d + 2 * esi * (path->unk40 + 2 * path->unk3C + 1) + flagBytes;
        r12 = (Struct_140e29220_r12*)GFxPathAllocator_AllocPath((char*)allocator, size, alignSize, esi);
        r12->headerByte = headerByte;
        Struct_140e29220_r8p* r8p = (Struct_140e29220_r8p*)(((unsigned long long)r12 + alignSize) & (0 - (unsigned long long)alignSize));
        if (alignSize == 1) {
            ((unsigned char*)r8p)[0] = *(unsigned char*)path;
            ((unsigned char*)r8p)[1] = *(unsigned char*)&path->unk04;
            *(unsigned char*)&r8p->unk02 = *(unsigned char*)&path->unk08;
        } else if (alignSize == 2) {
            r8p->unk00 = *(unsigned short*)path;
            r8p->unk02 = *(unsigned short*)&path->unk04;
            r8p->unk04 = *(unsigned short*)&path->unk08;
        } else if (alignSize == 4) {
            *(unsigned int*)r8p = path->unk00;
            *(unsigned int*)&r8p->unk04 = path->unk04;
            r8p->unk08 = path->unk08;
        }
        unsigned int recordCount = path->unk38;
        Struct_140e29220_p* p =
            (Struct_140e29220_p*)(((unsigned long long)r8p + 3 * alignSize + esi - 1) & (0 - (unsigned long long)esi));
        if (esi == 2) {
            if (recordCount >= 0x10) {
                *(unsigned short*)p = recordCount;
                p = (Struct_140e29220_p*)&p->unk02;
            }
            *(unsigned short*)p = path->unk0C;
            p->unk02 = path->unk10;
            p = (Struct_140e29220_p*)&p->unk04;
            unsigned short* flagw = 0;
            unsigned int bit = 0;
            unsigned int k = 0;
            if (path->unk38) {
                do {
                    if ((k & 0xf) == 0) {
                        flagw = (unsigned short*)p;
                        bit = 1;
                        p = (Struct_140e29220_p*)&p->unk02;
                        *flagw = 0;
                    }
                    unsigned long long off = 0x14ULL * k;
                    Struct_140e29220_rec* rec = (Struct_140e29220_rec*)(path->unk20 + off);
                    if (rec->unk10 == 0) {
                        *(unsigned short*)p = *(unsigned short*)rec;
                        p->unk02 = *(unsigned short*)&((Struct_140e29220_unk20*)((char*)path->unk20 + off))->unk04;
                        p = (Struct_140e29220_p*)&p->unk04;
                        *flagw |= (unsigned short)bit;
                    }
                    *(unsigned short*)p = *(unsigned short*)&((Struct_140e29220_unk20*)((char*)path->unk20 + off))->unk08;
                    ++k;
                    bit += bit;
                    p->unk02 = *(unsigned short*)&((Struct_140e29220_unk20*)((char*)path->unk20 + off))->unk0C;
                    p = (Struct_140e29220_p*)&p->unk04;
                } while (k < path->unk38);
            }
        } else {
            if (recordCount >= 0x10) {
                *(unsigned int*)p = recordCount;
                p = (Struct_140e29220_p*)&p->unk04;
            }
            *(unsigned int*)p = *(unsigned int*)&path->unk0C;
            p->unk04 = *(unsigned int*)&path->unk10;
            ++p;
            unsigned int* flagw = 0;
            unsigned int bit = 0;
            unsigned int k = 0;
            if (path->unk38) {
                do {
                    if ((k & 0x1f) == 0) {
                        flagw = (unsigned int*)p;
                        bit = 1;
                        p = (Struct_140e29220_p*)&p->unk04;
                        *flagw = 0;
                    }
                    unsigned long long off = 0x14ULL * k;
                    Struct_140e29220_rec* rec = (Struct_140e29220_rec*)(path->unk20 + off);
                    if (rec->unk10 == 0) {
                        *(unsigned int*)p = *(unsigned int*)rec;
                        p->unk04 = ((Struct_140e29220_unk20*)((char*)path->unk20 + off))->unk04;
                        ++p;
                        *flagw |= bit;
                    }
                    *(unsigned int*)p = ((Struct_140e29220_unk20*)((char*)path->unk20 + off))->unk08;
                    ++k;
                    bit += bit;
                    p->unk04 = ((Struct_140e29220_unk20*)((char*)path->unk20 + off))->unk0C;
                    ++p;
                } while (k < path->unk38);
            }
        }
        ebp = 0;
    } else {
        unsigned char flags = 0;
        unsigned char hdr = 2 * (((unsigned char)ebp - 1) & 3);
        r12 = (Struct_140e29220_r12*)GFxPathAllocator_AllocPath(
            (char*)allocator, 4 * (path->unk40 + 2 * path->unk3C) + 4, 1, 2);
        unsigned char k = 0;
        unsigned char bit = 1;
        r12->unk01 = *(unsigned char*)path;
        unsigned short* j = (unsigned short*)(((unsigned long long)&r12->unk05[0]) & ~1ULL);
        r12->unk02 = *(unsigned char*)&path->unk04;
        r12->unk03 = *(unsigned char*)&path->unk08;
        j[0] = path->unk0C;
        j[1] = path->unk10;
        j += 2;
        if (path->unk38) {
            do {
                unsigned long long off = 0x14ULL * k;
                Struct_140e29220_rec* rec = (Struct_140e29220_rec*)(path->unk20 + off);
                if (rec->unk10 == 0) {
                    j[0] = *(unsigned short*)rec;
                    j[1] = *(unsigned short*)&((Struct_140e29220_unk20*)((char*)path->unk20 + off))->unk04;
                    j += 2;
                    rec = (Struct_140e29220_rec*)(path->unk20 + off);
                    flags |= bit;
                }
                ++k;
                j[0] = rec->unk08;
                bit += bit;
                j[1] = *(unsigned short*)&((Struct_140e29220_unk20*)((char*)path->unk20 + off))->unk0C;
                j += 2;
            } while (k < path->unk38);
        }
        r12->headerByte = ((flags & 0xf) << 3) | hdr | 1;
        ebp = 0;
    }

    if (pageRecord) {
        if (pageRecord->unk00 == 0) {
            pageRecord->unk10 = (unsigned short)(unsigned long long)r12 - allocator->unk08;
            pageRecord->unk00 = (unsigned long long)r12;
        }
        if (path->unk45)
            ++pageRecord->unk0C;
        ++pageRecord->unk08;
    }
    *(unsigned long long*)&path->unk3C = 0;
    path->unk38 = ebp;
    path->unk45 = 0;
}
