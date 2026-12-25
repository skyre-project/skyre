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
extern "C" void* sub_14145a140() {
    Struct_14145a140_v0* v0 = (Struct_14145a140_v0*)g_bnet_ModDetails_dtor_pItem(0xAC8);
    crt_memset(&v0->unk21, 0, 0xAA7u);
    v0->unk00 = 0;
    v0->unk08 = 0;
    v0->unk10 = 0;
    v0->unk18 = 0;
    v0->unk20 = 0;
    _ReadWriteBarrier();
    v0->unk08 = v0->unk00;
    v0->unk7F8 = 0;
    v0->unk800 = 0;
    v0->unk808 = 0;
    v0->unk810 = 0;
    v0->unk818 = 0;
    v0->unk820 = 0;
    v0->unk828 = 0;
    _ReadWriteBarrier();
    v0->unk810 = v0->unk808;
    v0->unk888 = 0;
    v0->unk890 = 0;
    v0->unk898 = 0;
    v0->unk8A0 = 0;
    v0->unk8A8 = 0;
    _ReadWriteBarrier();
    v0->unk890 = v0->unk888;
    v0->unk8D0 = 0;
    v0->unk8D8 = 0;
    v0->unk8E0 = 0;
    v0->unk8E8 = 0;
    v0->unk8F0 = 0;
    _ReadWriteBarrier();
    v0->unk8D8 = v0->unk8D0;
    v0->unk918 = 0;
    v0->unk920 = 0;
    v0->unk928 = 0;
    v0->unk930 = 0;
    v0->unk938 = 0;
    _ReadWriteBarrier();
    v0->unk920 = v0->unk918;
    v0->unk960 = 0;
    v0->unk968 = 0;
    v0->unk970 = 0;
    v0->unk978 = 0;
    v0->unk980 = 0;
    _ReadWriteBarrier();
    v0->unk968 = v0->unk960;
    v0->unk9C0 = 7;
    v0->unk9C8 = 0;
    v0->unk9D0 = 0;
    v0->unk9D8 = 0;
    v0->unk9E0 = 0;
    v0->unk9E8 = 0;
    _ReadWriteBarrier();
    v0->unk9D0 = v0->unk9C8;
    v0->unkA28 = 0;
    v0->unkA30 = 0;
    v0->unkA38 = 0;
    v0->unkA40 = 0;
    v0->unkA48 = 0;
    _ReadWriteBarrier();
    v0->unkA30 = v0->unkA28;
    v0->unkA80 = 0;
    v0->unkA88 = 0;
    v0->unkA90 = 0;
    v0->unkA98 = 0;
    v0->unkAA0 = 0;
    _ReadWriteBarrier();
    v0->unkA88 = v0->unkA80;
    return v0;
}
