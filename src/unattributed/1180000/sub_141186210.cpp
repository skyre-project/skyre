// name: GFxPngReadInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.794, 1 matched callees agree; declared int GFxPngReadInfo(GFxPngContext *))
// setjmp-guarded init/update sequence over a context struct; returns 1 on success, 0 on longjmp.
#include <setjmp.h>
#include "global_names.h"  // global names

namespace {
// Struct_141186210_ctxPtrs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141186210_ctxPtrs {
    void* pngStruct;                        // 00  src: GUESS (medium)
    void* pngInfo;                        // 08  src: GUESS (medium)
    unsigned char width[0x4];           // 10  src: GUESS (medium)
    unsigned char height[0x4];           // 14  src: GUESS (medium)
    int bitDepth;                          // 18  src: GUESS (medium)
    int colorType;                          // 1C  src: GUESS (medium)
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
    if (setjmp(*(jmp_buf*)context->pngStruct))
        return 0;
    Struct_141186210_ctxPtrs* ctxPtrs = context;  // src: GUESS (medium)
    Struct_141186210_ctxPtrs* base = context;  // src: GUESS (medium)
    png_set_sig_bytes((char*)ctxPtrs->pngStruct, 8);
    png_read_info((long long)ctxPtrs->pngStruct, (unsigned long long)ctxPtrs->pngInfo);
    png_get_IHDR((char*)ctxPtrs->pngStruct, (char*)ctxPtrs->pngInfo, (char*)&base->width, (char*)&base->height, (char*)&base->bitDepth, (char*)&base->colorType, 0, 0, 0);
    if (base->bitDepth == 0x10)
        sub_1411a1050((char*)ctxPtrs->pngStruct);
    if (base->colorType == 3)
        sub_1411a0ef0((char*)ctxPtrs->pngStruct);
    if (base->bitDepth < 8)
        sub_1411a0ed0((char*)ctxPtrs->pngStruct);
    if (png_get_valid((char*)ctxPtrs->pngStruct, (char*)ctxPtrs->pngInfo, (char*)0x10))
        sub_1411a1070((char*)ctxPtrs->pngStruct);
    if (((unsigned int)base->colorType & 0xFFFFFFFBu) == 0)
        sub_1411a0ee0((char*)ctxPtrs->pngStruct);
    if (sub_1411a1d70((char*)ctxPtrs->pngStruct, (char*)ctxPtrs->pngInfo, &value))
        sub_1411a0e70((char*)ctxPtrs->pngStruct, kDouble_2p2, value);
    png_read_update_info((char*)ctxPtrs->pngStruct, ctxPtrs->pngInfo);
    png_get_IHDR((char*)ctxPtrs->pngStruct, (char*)ctxPtrs->pngInfo, (char*)&base->width, (char*)&base->height, (char*)&base->bitDepth, (char*)&base->colorType, 0, 0, 0);
    base->unk20 = sub_1411a2100((char*)ctxPtrs->pngStruct, (char*)ctxPtrs->pngInfo);
    return 1;
}
