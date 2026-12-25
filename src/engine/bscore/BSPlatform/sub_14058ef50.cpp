// name: BSPlatform::ContentId::operator=  // src: GUESS (confidence: high) (copies two numbers and the two strings at 8 and 18 that ~ContentId frees; returns the target)
// sub_14058ef50 -- copy-construct {int,int,string@+8,string@+0x18}; null string pointers fall back
// to the shared empty string DAT_141b58020.

namespace {
// Struct_14058ef50_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058ef50_src {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_14058ef50_src) == 0x20, "Struct_14058ef50_src layout");
}
extern "C" bool BSString_Set_0d710(void*, const char*, unsigned int);  // 14010d710
extern "C" char str_141b58020[];
extern "C" int* sub_14058ef50(int* dst, Struct_14058ef50_src* src) {
    dst[0] = ((int*)src)[0];
    dst[1] = ((int*)src)[1];
    const char* srcStr8 = src->unk08;  // src: GUESS (medium)
    BSString_Set_0d710(dst + 2, srcStr8 ? srcStr8 : str_141b58020, 0);
    const char* srcStr24 = src->unk18;  // src: GUESS (medium)
    BSString_Set_0d710(dst + 6, srcStr24 ? srcStr24 : str_141b58020, 0);
    return dst;
}
