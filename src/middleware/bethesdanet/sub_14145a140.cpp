// name: bnet::Session::NewTokenResponse  // src: GUESS (confidence: medium) (allocates 0xAC8 bytes and clears the strings)
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14145a140_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145a140_v0 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x7D7];         // 21  src: SHAPE (embedded object: address only)
    unsigned long long unk7F8;          // 7F8
    unsigned long long unk800;          // 800
    unsigned long long unk808;          // 808
    unsigned long long unk810;          // 810
    unsigned long long unk818;          // 818
    unsigned long long unk820;          // 820
    unsigned char unk828;               // 828
    unsigned char _pad_829[0x5F];
    unsigned long long unk888;          // 888
    unsigned long long unk890;          // 890
    unsigned long long unk898;          // 898
    unsigned long long unk8A0;          // 8A0
    unsigned char unk8A8;               // 8A8
    unsigned char _pad_8A9[0x27];
    unsigned long long unk8D0;          // 8D0
    unsigned long long unk8D8;          // 8D8
    unsigned long long unk8E0;          // 8E0
    unsigned long long unk8E8;          // 8E8
    unsigned char unk8F0;               // 8F0
    unsigned char _pad_8F1[0x27];
    unsigned long long unk918;          // 918
    unsigned long long unk920;          // 920
    unsigned long long unk928;          // 928
    unsigned long long unk930;          // 930
    unsigned char unk938;               // 938
    unsigned char _pad_939[0x27];
    unsigned long long unk960;          // 960
    unsigned long long unk968;          // 968
    unsigned long long unk970;          // 970
    unsigned long long unk978;          // 978
    unsigned char unk980;               // 980
    unsigned char _pad_981[0x3F];
    unsigned int unk9C0;  // 9C0
    unsigned char _pad_9C4[0x4];
    unsigned long long unk9C8;          // 9C8
    unsigned long long unk9D0;          // 9D0
    unsigned long long unk9D8;          // 9D8
    unsigned long long unk9E0;          // 9E0
    unsigned char unk9E8;               // 9E8
    unsigned char _pad_9E9[0x3F];
    unsigned long long unkA28;          // A28
    unsigned long long unkA30;          // A30
    unsigned long long unkA38;          // A38
    unsigned long long unkA40;          // A40
    unsigned char unkA48;               // A48
    unsigned char _pad_A49[0x37];
    unsigned long long unkA80;          // A80
    unsigned long long unkA88;          // A88
    unsigned long long unkA90;          // A90
    unsigned long long unkA98;          // A98
    unsigned char unkAA0;               // AA0
    unsigned char _pad_AA1[0x7];
};
static_assert(sizeof(Struct_14145a140_v0) == 0xAA8, "Struct_14145a140_v0 layout");
}
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void crt_memset(void*, int, unsigned long long);  // 1415a97f8
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14145a140() {
    Struct_14145a140_v0* state = (Struct_14145a140_v0*)g_bnet_ModDetails_dtor_pItem(0xAC8);
    crt_memset(&state->unk21, 0, 0xAA7u);
    state->unk00 = 0;
    state->unk08 = 0;
    state->unk10 = 0;
    state->unk18 = 0;
    state->unk20 = 0;
    _ReadWriteBarrier();
    state->unk08 = state->unk00;
    state->unk7F8 = 0;
    state->unk800 = 0;
    state->unk808 = 0;
    state->unk810 = 0;
    state->unk818 = 0;
    state->unk820 = 0;
    state->unk828 = 0;
    _ReadWriteBarrier();
    state->unk810 = state->unk808;
    state->unk888 = 0;
    state->unk890 = 0;
    state->unk898 = 0;
    state->unk8A0 = 0;
    state->unk8A8 = 0;
    _ReadWriteBarrier();
    state->unk890 = state->unk888;
    state->unk8D0 = 0;
    state->unk8D8 = 0;
    state->unk8E0 = 0;
    state->unk8E8 = 0;
    state->unk8F0 = 0;
    _ReadWriteBarrier();
    state->unk8D8 = state->unk8D0;
    state->unk918 = 0;
    state->unk920 = 0;
    state->unk928 = 0;
    state->unk930 = 0;
    state->unk938 = 0;
    _ReadWriteBarrier();
    state->unk920 = state->unk918;
    state->unk960 = 0;
    state->unk968 = 0;
    state->unk970 = 0;
    state->unk978 = 0;
    state->unk980 = 0;
    _ReadWriteBarrier();
    state->unk968 = state->unk960;
    state->unk9C0 = 7;
    state->unk9C8 = 0;
    state->unk9D0 = 0;
    state->unk9D8 = 0;
    state->unk9E0 = 0;
    state->unk9E8 = 0;
    _ReadWriteBarrier();
    state->unk9D0 = state->unk9C8;
    state->unkA28 = 0;
    state->unkA30 = 0;
    state->unkA38 = 0;
    state->unkA40 = 0;
    state->unkA48 = 0;
    _ReadWriteBarrier();
    state->unkA30 = state->unkA28;
    state->unkA80 = 0;
    state->unkA88 = 0;
    state->unkA90 = 0;
    state->unkA98 = 0;
    state->unkAA0 = 0;
    _ReadWriteBarrier();
    state->unkA88 = state->unkA80;
    return state;
}
