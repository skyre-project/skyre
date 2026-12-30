// name: BSTArray<AvoidActorInfo,BSScrapArrayAllocator>::ConstructItems<AvoidActorInfo const & __ptr64>  // src: FO4_PDB (BSTArray<AvoidActorInfo,BSScrapArrayAllocator>::ConstructItems<AvoidActorInfo const & __ptr64>, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.92; callees same 0, other 0)
// sub_14121f040 -- scrap-array fill: store a copy of the 0x3d-byte element at a4 (15 dwords + 1 byte of the
// 0x40-byte slot) into `count` consecutive slots starting at index idx of the array whose data pointer is at +8.
// (retail unrolls the loop by four; the 3 bytes after the flag byte are left untouched.)

namespace {
// Struct_14121f040_copyElem_dst: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14121f040_copyElem_dst {
    unsigned char _pad_0[0x3C];
    signed char unk3C;  // 3C
};
static_assert(sizeof(Struct_14121f040_copyElem_dst) == 0x3D, "Struct_14121f040_copyElem_dst layout");
}

namespace {
// Struct_14121f040_scrapArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14121f040_scrapArray {
    unsigned char _pad_0[0x8];
    unsigned long long entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14121f040_scrapArray) == 0x10, "Struct_14121f040_scrapArray layout");
}
namespace {
inline void copyElem(char* dst /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */) {
    for (int i /* src: GUESS (high) */ = 0; i < 15; ++i) ((unsigned*)dst)[i] = ((const unsigned*)src)[i];
    *(char*)&((Struct_14121f040_copyElem_dst*)dst)->unk3C = (const char)((Struct_14121f040_copyElem_dst*)src)->unk3C;
}
}
extern "C" void sub_14121f040(Struct_14121f040_scrapArray* scrapArray /* src: GUESS (medium) */,
                              unsigned index /* src: GUESS (medium) */,
                              unsigned count /* src: GUESS (high) */,
                              const char* elem /* src: GUESS (medium) */) {
    char* dst = (char*)(((unsigned long long)index << 6) + scrapArray->entries);  // src: GUESS (medium)
    unsigned done = 0;  // src: GUESS (medium)
    if (count >= 4) {
        unsigned blocks = ((count - 4) >> 2) + 1;  // src: GUESS (medium)
        done = blocks * 4;
        do {
            copyElem(dst, elem);
            copyElem(dst + 0x40, elem);
            copyElem(dst + 0x80, elem);
            copyElem(dst + 0xc0, elem);
            dst += 0x100;
        } while (--blocks);
    }
    if (done < count) {
        unsigned rest = count - done;  // src: GUESS (medium)
        do {
            copyElem(dst, elem);
            dst += 0x40;
        } while (--rest);
    }
}
