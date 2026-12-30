// name: ContentMenu::Reset  // src: GUESS (confidence: medium) (clears a flag, open requests, loaded images and login state when the mod manager menu closes)
// Conditional flag clear at +0xFE, then sub_1405f3ce0/sub_140576940 calls and tail-jump to sub_140572ee0.
#include "global_names.h"  // global names

namespace {
// Struct_140570200_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140570200_p {
    unsigned char _pad_0[0x160];
    unsigned char imageLoader[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140570200_p) == 0x168, "Struct_140570200_p layout");
}

namespace {
// Struct_140570200_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140570200_DAT_143230530 {
    unsigned char _pad_0[0x11];
    unsigned char unk11[0x7];  // 11  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140570200_DAT_143230530) == 0x18, "Struct_140570200_DAT_143230530 layout");
}
extern "C" void sub_1405f3ce0();
extern "C" void ImageLoader_Clear(void*);  // 140576940
extern "C" long long ContentMenu_ResetLogin(void*);  // 140572ee0
extern "C" void* DAT_143230530;
extern "C" void* DAT_1432049c0;

extern "C" long long sub_140570200(Struct_140570200_p* p) {
    if (((char*)p)[0xfe]) {
        *(unsigned short*)((Struct_140570200_DAT_143230530*)appMain)->unk11 = 0x101;
        ((char*)p)[0xfe] = 0;
    }
    ((void (*)(void*))sub_1405f3ce0)(g_pRequester);
    ImageLoader_Clear(&p->imageLoader);
    return ContentMenu_ResetLogin(p);
}
