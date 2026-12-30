// name: std::allocator::construct<0xAC78>  // src: GUESS (confidence: medium) (clears the memory and constructs the bundle, media and list parts of an empty element)
#include <windows.h>

namespace {
// Struct_1413f9000_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9000_a2 {
    unsigned char _pad_0[0x59A8];
    unsigned char mediaInfo[0x5A8];       // 59A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long mediaBegin;                  // 5F50  src: GUESS (medium)
    long long mediaEnd;                  // 5F58  src: GUESS (medium)
    long long mediaCapacity;                  // 5F60  src: GUESS (low)
    long long mediaCount;                  // 5F68  src: GUESS (medium)
    unsigned char _pad_5F70[0x43E0];
    long long unkA350;                  // A350
    long long unkA358;                  // A358
    long long unkA360;                  // A360
    long long unkA368;                  // A368
    unsigned char _pad_A370[0x900];
    long long unkAC70;  // AC70
};
static_assert(sizeof(Struct_1413f9000_a2) == 0xAC78, "Struct_1413f9000_a2 layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void bnet_Mods_BundleInfo_ctor(void*);  // 141353c00
extern "C" void bnet_Mods_MediaInfo_ctor(void*);  // 14134ddb0
extern "C" long long sub_1413f9000(void* a1, Struct_1413f9000_a2* dest /* src: GUESS (medium) */) {
    crt_memset(dest, 0, 0xac78u);
    bnet_Mods_BundleInfo_ctor(dest);
    crt_memset(&dest->mediaInfo, 0, 0x5a8u);
    bnet_Mods_MediaInfo_ctor(&dest->mediaInfo);
    dest->mediaBegin = 0;
    dest->mediaEnd = 0;
    dest->mediaCapacity = 0;
    dest->mediaCount = 0;
    dest->unkA350 = 0;
    dest->unkA358 = 0;
    dest->unkA360 = 0;
    dest->unkA368 = 0;
    dest->unkAC70 = 0;
    return 0;
}
