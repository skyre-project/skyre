// name: bnet::Mods::ContentResponse::ContentResponse_Move  // src: GUESS (confidence: medium) (copy-construct subobjects of a2 into a1, move pointer triple at 0xab38..0xab50, return a1)
// sub_1413f2860: copy-construct subobjects of a2 into a1, move pointer triple at 0xab38..0xab50, return a1.

namespace {
// Struct_1413f2860_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2860_a1 {
    unsigned char _pad_0[0x5750];
    unsigned char mediaInfo[0x5A8];       // 5750  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char mediaItems[0x4400];      // 5CF8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkA0F8[0x920];       // A0F8  src: SHAPE (embedded object: address only)
    unsigned char unkAA18[0x120];       // AA18  src: SHAPE (embedded object: address only)
    void* unkAB38;                      // AB38
    void* unkAB40;                      // AB40
    void* unkAB48;                      // AB48
    void* unkAB50;                      // AB50
};
static_assert(sizeof(Struct_1413f2860_a1) == 0xAB58, "Struct_1413f2860_a1 layout");
}

namespace {
// Struct_1413f2860_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2860_a2 {
    unsigned char _pad_0[0x5750];
    unsigned char mediaInfo[0x5A8];       // 5750  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char mediaItems[0x4400];      // 5CF8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkA0F8[0x920];       // A0F8  src: SHAPE (embedded object: address only)
    unsigned char unkAA18[0x120];       // AA18  src: SHAPE (embedded object: address only)
    void* unkAB38;                      // AB38
    void* unkAB40;                      // AB40
    void* unkAB48;                      // AB48
    void* unkAB50;                      // AB50
};
static_assert(sizeof(Struct_1413f2860_a2) == 0xAB58, "Struct_1413f2860_a2 layout");
}
extern "C" void bnet_Mods_ContentInfo_ContentInfo_Move(void* a, void* b);  // 1413fadc0
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(void* a, void* b);  // 1413fb480
extern "C" void bnet_FixedVector_0x5A8_FixedVector_Move(void* a, void* b);  // 1413fa0f0
extern "C" void bnet_FixedVector_FixedVector_Move_fa1e0(void* a, void* b);  // 1413fa1e0
extern "C" void EHVectorCopyConstructorIterator(void* dst, void* src, unsigned long long, unsigned long long, void* ctor, void* dtor);  // 1415a8a04
extern "C" char* sub_1413fa4e0(char* a, char* b);
extern "C" void std_vector_dtor_6e7a0();  // a code address (was DAT_14126e7a0, a zero data stub)

extern "C" char* sub_1413f2860(Struct_1413f2860_a1* dst /* src: GUESS (medium) */, Struct_1413f2860_a2* src /* src: GUESS (medium) */) {
    bnet_Mods_ContentInfo_ContentInfo_Move(dst, src);
    bnet_Mods_MediaInfo_MediaInfo_Move(&dst->mediaInfo, &src->mediaInfo);
    bnet_FixedVector_0x5A8_FixedVector_Move(&dst->mediaItems, &src->mediaItems);
    bnet_FixedVector_FixedVector_Move_fa1e0(&dst->unkA0F8, &src->unkA0F8);
    EHVectorCopyConstructorIterator(&dst->unkAA18, &src->unkAA18, 0x18, 0xc, (void*)sub_1413fa4e0, (void*)(&std_vector_dtor_6e7a0));
    dst->unkAB38 = 0;
    dst->unkAB40 = 0;
    dst->unkAB48 = 0;
    dst->unkAB38 = src->unkAB38;
    dst->unkAB40 = src->unkAB40;
    dst->unkAB48 = src->unkAB48;
    src->unkAB38 = 0;
    src->unkAB40 = 0;
    src->unkAB48 = 0;
    dst->unkAB50 = src->unkAB50;
    return (char*)dst;
}
