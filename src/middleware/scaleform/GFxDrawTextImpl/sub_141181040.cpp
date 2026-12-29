// name: GFxDrawTextImpl::ClearFilters  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.728; declared void GFxDrawTextImpl::ClearFilters(void))
#include "types/BSScaleformMovieLoadTask.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
#pragma pack(push, 1)
namespace {
struct CfgObj {
    void** vt;
    int a8;
    unsigned a10;
    unsigned a14;
    unsigned char a18;
    int a1a;
    int a1e;
};
struct CfgFrame {
    int v3;
    long long q4;
    float f0c;
    unsigned f10;
    unsigned char f14;
    char p15[3];
    float f18;
    float f1c;
    CfgObj o;
    char p42;
    long long q44;
};
}
#pragma pack(pop)
extern "C" char DAT_141a2f218[];
extern "C" float DAT_141b5bf14;
extern "C" float DAT_141b5beac;
extern "C" float DAT_141b5be68;

// sub_141181040: build a local config record, pass it to sub_140cf3100, then virtual-dispatch slot +0x150 on a1.
extern "C" long long sub_141181040(BSScaleformMovieLoadTask* self) {
    CfgFrame cfg;  // src: GUESS (medium) config record filled before the call
    cfg.v3 = 0;
    cfg.f0c = kFloat_100;
    cfg.q44 = 0;
    cfg.f14 = 0;
    cfg.q4 = 0;
    cfg.f1c = kFloat_4;
    cfg.o.vt = (void**)GFxTextFilter_vftable;
    cfg.f18 = kFloat_45_copy3;
    cfg.o.a8 = 1;
    cfg.o.a10 = 0x80100000;
    cfg.o.a14 = 0xff104040;
    cfg.o.a1a = 0x5001c2;
    cfg.o.a1e = 0x390039;
    cfg.f10 = 0xff000000;
    GRefCountImplCore_dtor_f3100((void**)&cfg.o);
    return (*(long long (**)(void*, int*, long long))(*(char**)self + 0x150))(self, &cfg.v3, 1);
}
