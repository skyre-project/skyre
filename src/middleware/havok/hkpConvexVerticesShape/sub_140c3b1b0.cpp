// name: hkpConvexVerticesShape::convertVertexIdsToVerticesImpl  // src: LE_MAP (?convertVertexIdsToVerticesImpl@hkpConvexVerticesShape@@UBEXPBGHPAVhkpCdVertex@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
#include <windows.h>

namespace {
// Struct_put4_row_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_put4_row_el {
    unsigned char unk00[0x30];  // 00
};
}
namespace {
__forceinline void put4(unsigned int* o, char* a1, unsigned short v) {
    char* row = a1 + 0x50;
    row = (char*)&((Struct_put4_row_el*)(*(char**)row))[(long long)(v >> 2)];
    int c = v & 3;
    o[0] = *(unsigned int*)(row + 4 * c);
    o[1] = *(unsigned int*)(row + 4 * c + 0x10);
    o[2] = *(unsigned int*)(row + 4 * c + 0x20);
    o[3] = (unsigned int)v | 0x3F000000u;
}
}
// sub_140c3b1b0: expands count packed u16 values via table at this+0x50 into 4-dword records.
extern "C" void sub_140c3b1b0(char* table /* src: GUESS (medium) */, unsigned short* packed /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, unsigned int* dwordOut /* src: GUESS (medium) */) {
    int r = count - 1;
    unsigned int* o = dwordOut;
    if (r >= 0) {
        if (count >= 4) {
            unsigned long long cnt = (unsigned)count >> 2;
            r -= 4 * (int)cnt;
            do {
                put4(o, table, packed[0]);
                put4(o + 4, table, packed[1]);
                put4(o + 8, table, packed[2]);
                put4(o + 12, table, packed[3]);
                o += 0x10;
                packed += 4;
                --cnt;
            } while (cnt);
        }
        if (r >= 0) {
            do {
                put4(o, table, *packed);
                o += 4;
                packed += 1;
                --r;
            } while (r >= 0);
        }
    }
}
