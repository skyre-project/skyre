// name: std::allocator::construct<0x2B40>  // src: GUESS (confidence: medium) (Zeroes and initializes the 0x2B40-byte state block at a2, then clears five trailing qword fields)
// Zeroes and initializes the 0x2B40-byte state block at a2, then clears five trailing qword fields.
#include <string.h>

namespace {
// Struct_1413f90a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f90a0_p {
    unsigned char _pad_0[0xED0];
    unsigned char mediaInfo[0x5A8];        // ED0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk1478;                  // 1478
    long long unk1480;                  // 1480
    long long unk1488;                  // 1488
    long long unk1490;                  // 1490
    unsigned char _pad_1498[0x16A0];
    long long unk2B38;  // 2B38
};
static_assert(sizeof(Struct_1413f90a0_p) == 0x2B40, "Struct_1413f90a0_p layout");
}

extern "C" void bnet_Mods_CollectionInfo_ctor(void*);  // 14134d980
extern "C" void bnet_Mods_MediaInfo_ctor(void*);  // 14134ddb0

extern "C" long long sub_1413f90a0(long long a1, Struct_1413f90a0_p* p) {
    memset(p, 0, 0x2B40);
    bnet_Mods_CollectionInfo_ctor(p);
    memset(&p->mediaInfo, 0, 0x5A8);
    bnet_Mods_MediaInfo_ctor(&p->mediaInfo);
    p->unk1478 = 0;
    p->unk1480 = 0;
    p->unk1488 = 0;
    p->unk1490 = 0;
    p->unk2B38 = 0;
    return 0;
}
