// name: BSGraphics::SetupScaledViewportBuffer  // src: GUESS (confidence: low) (builds 0x20-byte scale/offset block from table records, optional resolution-scale path, uploads via )
// sub_1415409a0 -- builds a 0x20-byte scale/offset block from two 0x1c-byte table records at DAT_143335600
// (a3 -> reciprocals of w/h, a2 -> bounds, a4 selects the scaled path) and calls sub_141010570(DAT_143331f40, buf, 0x20).
// a1 (rcx) is unused. Record fields are read as unsigned (cvtsi2ss from zero-extended regs).
#include "types/Struct_141540300.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_14100ef50_DAT_143335600_el.h"
extern "C" long long BSGraphics_Renderer_SetComputeConstants(void* p, const void* buf, unsigned int n);  // 141010570
extern "C" char DAT_143335600[];
extern "C" char DAT_143331f40[];
extern "C" int DAT_1433364c8;
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;

extern "C" long long sub_1415409a0(Struct_141540300* unused /* src: GUESS (high) (a1 is never read) */,
                                   int boundsIndex /* src: GUESS (medium) (a2 indexes DAT_143335600 for bounds) */,
                                   int recordIndex /* src: GUESS (medium) (a3 indexes DAT_143335600 for reciprocals) */,
                                   char scaled /* src: GUESS (medium) (a4 selects the scaled path) */) {
    struct Buf {
        float lo;  // src: GUESS (low)
        float hi;  // src: GUESS (low)
        s64 c;  // src: GUESS (low)
        float x;  // src: GUESS (low)
        float y;  // src: GUESS (low)
        s64 z;  // src: GUESS (low)
    };
    Buf buf;  // src: GUESS (medium) (32-byte block passed to the upload call)
    buf.c = 0;
    float scaleY = 1.0f;  // src: GUESS (low)
    const unsigned* recA = (const unsigned*)&((Struct_14100ef50_DAT_143335600_el*)BSGraphics_gRenderTargetManager)[(long long)recordIndex];  // src: GUESS (medium)
    buf.lo = 1.0f / (float)recA[0];
    float heightA = recA[1];  // src: GUESS (low)
    const unsigned* recB = (const unsigned*)&((Struct_14100ef50_DAT_143335600_el*)BSGraphics_gRenderTargetManager)[(long long)boundsIndex];  // src: GUESS (medium)
    buf.hi = 1.0f / heightA;
    unsigned boundW = recB[0];  // src: GUESS (low)
    unsigned boundH = recB[1];  // src: GUESS (low)
    float fw, fh, scaleX;  // src: GUESS (low)
    unsigned scaledW;  // src: GUESS (low)
    if (scaled) {
        if (g_DynamicResolution_Execute_int)
            scaleX = 1.0f;
        else
            scaleX = g_DynamicResolution_Execute_float;
        fw = boundW;
        scaledW = (unsigned)(long long)((float)boundW * scaleX);
        if (!g_DynamicResolution_Execute_int)
            scaleY = g_DynamicResolution_Execute_float_2;
        fh = boundH;
        boundW = (unsigned)(long long)((float)boundH * scaleY);
    } else {
        fw = boundW;
        scaledW = boundW;
        fh = boundH;
    }
    buf.z = 0;
    buf.x = (float)(unsigned)(scaledW - 1) / fw;
    buf.y = (float)(unsigned)(boundW - 1) / fh;
    return BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, &buf, 0x20u);
}
