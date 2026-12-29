// name: GFxPngReadInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.794, 1 matched callees agree; declared int GFxPngReadInfo(GFxPngContext *))
// setjmp-guarded init/update sequence over a context struct; returns 1 on success, 0 on longjmp.
#include <setjmp.h>
#include "global_names.h"  // global names

namespace {
// Struct_141186210_ctxPtrs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141186210_ctxPtrs {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char unk10[0x4];           // 10
    unsigned char unk14[0x4];           // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141186210_ctxPtrs) == 0x28, "Struct_141186210_ctxPtrs layout");
}
extern "C" void png_set_sig_bytes(char* t, int n);  // 141197380
extern "C" void png_read_info(long long self, unsigned long long info);  // 141197f10
extern "C" void png_read_update_info(char* png, void* arg);  // 141198e90
extern "C" void sub_1411a0ed0(char* a);
extern "C" void sub_1411a0ee0(char* a);
extern "C" void sub_1411a0ef0(char* a);
extern "C" void sub_1411a0e70(char* a, double x, double y);
extern "C" void sub_1411a1050(char* a);
extern "C" void sub_1411a1070(char* a);
extern "C" void png_get_IHDR(char* a, char* b, char* c, char* d, char* e, char* f, long long g, long long h, long long i);  // 1411a1950
extern "C" unsigned int sub_1411a1d70(char* a, char* b, double* c);
extern "C" unsigned int sub_1411a2100(char* a, char* b);
extern "C" unsigned int png_get_valid(char* a, char* b, char* c);  // 1411a2360
extern "C" double DAT_141a9ce48;

extern "C" long long sub_141186210(Struct_141186210_ctxPtrs* context /* name src: FO4_PDB */) {
    double value;  // src: GUESS (low)
    // setjmp guard (the compiler passes this function's frame, as retail does): a longjmp out of a callee returns 0 here
    if (setjmp(*(jmp_buf*)context->unk00))
        return 0;
    Struct_141186210_ctxPtrs* ctxPtrs = context;  // src: GUESS (medium)
    Struct_141186210_ctxPtrs* base = context;  // src: GUESS (medium)
    png_set_sig_bytes((char*)ctxPtrs->unk00, 8);
    png_read_info((long long)ctxPtrs->unk00, (unsigned long long)ctxPtrs->unk08);
    png_get_IHDR((char*)ctxPtrs->unk00, (char*)ctxPtrs->unk08, (char*)&base->unk10, (char*)&base->unk14, (char*)&base->unk18, (char*)&base->unk1C, 0, 0, 0);
    if (base->unk18 == 0x10)
        sub_1411a1050((char*)ctxPtrs->unk00);
    if (base->unk1C == 3)
        sub_1411a0ef0((char*)ctxPtrs->unk00);
    if (base->unk18 < 8)
        sub_1411a0ed0((char*)ctxPtrs->unk00);
    if (png_get_valid((char*)ctxPtrs->unk00, (char*)ctxPtrs->unk08, (char*)0x10))
        sub_1411a1070((char*)ctxPtrs->unk00);
    if (((unsigned int)base->unk1C & 0xFFFFFFFBu) == 0)
        sub_1411a0ee0((char*)ctxPtrs->unk00);
    if (sub_1411a1d70((char*)ctxPtrs->unk00, (char*)ctxPtrs->unk08, &value))
        sub_1411a0e70((char*)ctxPtrs->unk00, kDouble_2p2, value);
    png_read_update_info((char*)ctxPtrs->unk00, ctxPtrs->unk08);
    png_get_IHDR((char*)ctxPtrs->unk00, (char*)ctxPtrs->unk08, (char*)&base->unk10, (char*)&base->unk14, (char*)&base->unk18, (char*)&base->unk1C, 0, 0, 0);
    base->unk20 = sub_1411a2100((char*)ctxPtrs->unk00, (char*)ctxPtrs->unk08);
    return 1;
}
