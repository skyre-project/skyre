// name: CopyRecordDataPlanes  // src: GUESS (confidence: medium) (loops over 0x10-byte records copying 16-byte-block planes from src table to dst table, gated on floa)
#include "skd_ints.h"

namespace {
// Struct_140aeb760_srcBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeb760_srcBase_h {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140aeb760_dstBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeb760_dstBase_h {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140aeb760_dstTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeb760_dstTable {
    unsigned char _pad_0[0x4];
    int entryCount;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140aeb760_srcBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeb760_srcBase {
    unsigned char _pad_0[0x14];
    short dataOffset;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140aeb760_dstBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeb760_dstBase {
    unsigned char _pad_0[0x14];
    short dataOffset;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140aeb760_srcBase_el: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140aeb760_srcBase_el {
    short capacity;                        // 00  src: GUESS (medium)
    short count;                        // 02  src: GUESS (medium)
    unsigned char _pad_4[0x2];
    short elementSize;                        // 06  src: GUESS (medium)
    float weight;                        // 08  src: GUESS (medium)
    unsigned char flags;                // 0C  src: GUESS (low)
    unsigned char _pad_D[0x3];          // 0D
};
}

namespace {
// Struct_140aeb760_dstBase_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140aeb760_dstBase_el {
    short capacity;                        // 00  src: GUESS (medium)
    short count;                        // 02  src: GUESS (medium)
    unsigned char _pad_4[0x2];
    short elementSize;                        // 06  src: GUESS (medium)
    float weight;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140aeb760_dstWords: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140aeb760_dstWords {
    int unk00;                          // 00
    int unk04;                          // 04
};
}

namespace {
// Struct_140aeb760_dstWords_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeb760_dstWords_b {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_140aeb760_srcPlane_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeb760_srcPlane_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140aeb760_dstPlane_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeb760_dstPlane_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x28];  // 08
};
}

namespace {
// Struct_140aeb760_extraDst: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeb760_extraDst {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}

namespace {
// Struct_140aeb760_extraDst_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeb760_extraDst_b {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}

namespace {
// Struct_140aeb760_extraDst_c: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140aeb760_extraDst_c {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x8];         // 10
};
}

namespace {
// Struct_140aeb760_srcTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeb760_srcTable {
    unsigned char _pad_0[0x3C];
    unsigned char boolFlags;  // 3C  src: GUESS (low)
};
}
// sub_140aeb760 -- copy per-record data planes between two record tables (a1 -> a2): for every record (0x10 bytes,
// count @ (*a2)+4) with a positive float gate (+0x18) copy its first plane (ceil(w*h/16) blocks of 16 bytes), plus,
// for record 2, a following 0x30*w-offset plane, then memcpy the flagged (+0x1c bit1 / bit2) trailing plane.

extern "C" void hkString_memCpy(void* a, const char* b, void* c);  // 140aa5f70
extern "C" int hkbGeneratorOutput_GetMaskSize(int a);  // 140aedb60

extern "C" long long sub_140aeb760(s64* srcTable /* src: GUESS (medium) */,
                                   s64* dstTable /* src: GUESS (medium) */) {
    int recordIndex = 0;  // src: GUESS (medium) (index into the 0x10-byte record array)
    long long remaining = ((Struct_140aeb760_dstTable*)(*dstTable))->entryCount;  // src: GUESS (medium) (record count)
    long long loopCount = remaining;  // src: GUESS (medium) (mirror of the countdown)
    long long recordOffset = 0;  // src: GUESS (medium) (byte offset of current record)
    if (remaining <= 0)
        return remaining;  // src: GUESS (low)
    for (;;) {
        char* srcBase = (char*)(*srcTable);  // src: GUESS (low)
        char* dstBase = (char*)(*dstTable);  // src: GUESS (low)
        char* srcPlane = srcBase + ((Struct_140aeb760_srcBase*)((char*)srcBase + recordOffset))->dataOffset;  // src: GUESS (medium)
        char* dstPlane = dstBase + ((Struct_140aeb760_dstBase*)((char*)dstBase + recordOffset))->dataOffset;  // src: GUESS (medium)
        float gate = ((Struct_140aeb760_srcBase_el*)((Struct_140aeb760_srcBase_h*)srcBase)->entries)[recordIndex].weight;  // src: GUESS (medium)
        ((Struct_140aeb760_dstBase_el*)((Struct_140aeb760_dstBase_h*)dstBase)->entries)[recordIndex].weight = gate;
        if (gate > 0.0f) {
            unsigned int widthField = ((Struct_140aeb760_srcBase_el*)((Struct_140aeb760_srcBase_h*)srcBase)->entries)[recordIndex].count;  // src: GUESS (medium)
            int* dstWords = (int*)(dstPlane + 8);  // src: GUESS (medium)
            int widthCopy = widthField;  // src: GUESS (medium)
            int blockCount = (int)((int)widthField * ((Struct_140aeb760_srcBase_el*)((Struct_140aeb760_srcBase_h*)srcBase)->entries)[recordIndex].elementSize + 0xF) >> 4;  // src: GUESS (medium)
            long long planeDelta = srcPlane - dstPlane;  // src: GUESS (medium)
            do {
                int copyPrev = ((Struct_140aeb760_dstWords*)((char*)dstWords + planeDelta))[-1].unk04;  // src: GUESS (low)
                --blockCount;
                unsigned int copyLo = *(unsigned int*)((char*)dstWords + planeDelta);  // src: GUESS (low)
                unsigned int copyHi = ((Struct_140aeb760_dstWords_b*)((char*)dstWords + planeDelta))->unk04;  // src: GUESS (low)
                dstWords[-2] = ((Struct_140aeb760_dstWords*)((char*)dstWords + planeDelta))[-1].unk00;
                dstWords[-1] = copyPrev;
                dstWords[0] = copyLo;
                dstWords[1] = copyHi;
                dstWords += 4;
            } while (blockCount > 0);
            if (recordIndex == 2) {
                int extraBlocks = hkbGeneratorOutput_GetMaskSize(widthField) >> 4;  // src: GUESS (medium)
                int* extraSrc = (int*)&((Struct_140aeb760_srcPlane_el*)srcPlane)[widthCopy];  // src: GUESS (medium)
                char* extraDst = (char*)&((Struct_140aeb760_dstPlane_el*)dstPlane)[widthCopy].unk08[0];  // src: GUESS (medium)
                do {
                    int tmpPrev = ((Struct_140aeb760_extraDst*)((char*)extraDst + planeDelta))[-1].unk04;  // src: GUESS (low)
                    --extraBlocks;
                    int tmpLo = *(int*)(extraDst + planeDelta);  // src: GUESS (low)
                    int tmpHi = ((Struct_140aeb760_extraDst_b*)((char*)extraDst + planeDelta))->unk04;  // src: GUESS (low)
                    extraDst += 0x10;
                    int tmpSrc = *extraSrc;  // src: GUESS (low)
                    extraSrc += 4;
                    ((Struct_140aeb760_extraDst_c*)extraDst)[-1].unk00 = tmpSrc;
                    ((Struct_140aeb760_extraDst_c*)extraDst)[-1].unk04 = tmpPrev;
                    ((Struct_140aeb760_extraDst_c*)extraDst)[-1].unk08 = tmpLo;
                    ((Struct_140aeb760_extraDst_c*)extraDst)[-1].unk0C = tmpHi;
                } while (extraBlocks > 0);
                widthField = widthCopy;
                // propagate the "flag bit 0" state from source table to destination table
                if ((((Struct_140aeb760_srcTable*)(*srcTable))->boolFlags & 1) != 0)
                    *(unsigned char*)(*dstTable + 0x3C) |= 1u;
            }
            unsigned char flags = ((Struct_140aeb760_srcBase_el*)((Struct_140aeb760_srcBase_h*)srcBase)->entries)[recordIndex].flags;  // src: GUESS (medium)
            if ((flags & 2) != 0) {
                unsigned int copyLen = ((Struct_140aeb760_srcBase_el*)((Struct_140aeb760_srcBase_h*)srcBase)->entries)[recordIndex].capacity;  // src: GUESS (low)
                long long planeLen = (long long)(int)(copyLen * ((Struct_140aeb760_srcBase_el*)((Struct_140aeb760_srcBase_h*)srcBase)->entries)[recordIndex].elementSize + 0xF);  // src: GUESS (low)
                hkString_memCpy(
                    dstPlane + ((((Struct_140aeb760_dstBase_el*)((Struct_140aeb760_dstBase_h*)dstBase)->entries)[recordIndex].capacity * ((Struct_140aeb760_dstBase_el*)((Struct_140aeb760_dstBase_h*)dstBase)->entries)[recordIndex].elementSize + 0xF) & 0xFFFFFFFFFFFFFFF0ULL),
                    srcPlane + (planeLen & 0xFFFFFFFFFFFFFFF0ULL),
                    (char*)(unsigned long long)copyLen);
            } else if ((flags & 4) != 0) {
                unsigned int copyLen = widthField;  // src: GUESS (low)
                long long planeLen = ((Struct_140aeb760_srcBase_el*)((Struct_140aeb760_srcBase_h*)srcBase)->entries)[recordIndex].elementSize * ((Struct_140aeb760_srcBase_el*)((Struct_140aeb760_srcBase_h*)srcBase)->entries)[recordIndex].capacity + 0xF;  // src: GUESS (low)
                hkString_memCpy(
                    dstPlane + ((((Struct_140aeb760_dstBase_el*)((Struct_140aeb760_dstBase_h*)dstBase)->entries)[recordIndex].capacity * ((Struct_140aeb760_dstBase_el*)((Struct_140aeb760_dstBase_h*)dstBase)->entries)[recordIndex].elementSize + 0xF) & 0xFFFFFFFFFFFFFFF0ULL),
                    srcPlane + (planeLen & 0xFFFFFFFFFFFFFFF0ULL),
                    (char*)(unsigned long long)copyLen);
            }
            ((Struct_140aeb760_dstBase_el*)((Struct_140aeb760_dstBase_h*)dstBase)->entries)[recordIndex].count = widthCopy;
        }
        ++recordIndex;
        loopCount = --remaining;
        if (!remaining)
            return remaining;  // src: GUESS (low)
        recordOffset += 0x10;
    }
}
