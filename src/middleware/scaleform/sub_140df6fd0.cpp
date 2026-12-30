// name: GFxLoadProcess::GFxLoadProcess  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.654; declared GFxLoadProcess::GFxLoadProcess(GFxMovieDataDef *,GFxLoadStates *,unsigned int))
// sub_140df6fd0: Scaleform GFx movie-view-like object constructor (a1 = this, a2 = owner (shares its +0x40 object), a3 = base arg, a4 = flags): base ctor, vtables, zeroed state fields, sub-init calls. Returns this.
#include "types/GFxParseControl.h"
#include "types/GFxLoadProcess.h"
#include "types/GVClass_141a2ddb8.h"
#include "types/GFxLoadStates.h"
#include "types/GVClass_141a2dab0.h"

namespace {
// Struct_140df6fd0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df6fd0_unk40 {
    unsigned char _pad_0[0x38];
    void* heap;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df6fd0_unk40) == 0x40, "Struct_140df6fd0_unk40 layout");
}

namespace {
// Struct_140df6fd0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df6fd0_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;                        // 20
    int parseFlags;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    long long unk30;                    // 30
    void* loadData;                        // 38  src: GUESS (medium)
    void* pdataDef;                        // 40  src: GUESS (low)
    unsigned char stream[0x280];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk2C8;                         // 2C8
    int unk2CC;                         // 2CC
    long long unk2D0;                   // 2D0
    long long unk2D8;                   // 2D8
    int unk2E0;                         // 2E0
    int unk2E4;                         // 2E4
    int unk2E8;                         // 2E8
    unsigned char _pad_2EC[0x4];
    int unk2F0;  // 2F0
    unsigned char _pad_2F4[0x4];
    long long unk2F8;                   // 2F8
    long long unk300;                   // 300
    short unk308;                       // 308
    unsigned char _pad_30A[0x2];
    int unk30C;                         // 30C
    unsigned char unk310[0x8];          // 310  src: SHAPE (embedded object: address only)
    unsigned char unk318[0x8];          // 318  src: SHAPE (embedded object: address only)
    long long unk320;                   // 320
    long long unk328;                   // 328
    long long unk330;                   // 330
    long long unk338;                   // 338
    int loadFlags;                         // 340  src: GUESS (low)
    int unk344;                         // 344
    long long unk348;                   // 348
    long long unk350;                   // 350
    int unk358;                         // 358
    unsigned char _pad_35C[0x4];
    long long unk360;                   // 360
    long long unk368;                   // 368
    long long unk370;                   // 370
    long long unk378;                   // 378
    long long unk380;                   // 380
    long long unk388;                   // 388
    int unk390;                         // 390
    unsigned char _pad_394[0x4];
    long long unk398;                   // 398
    long long unk3A0;                   // 3A0
    long long unk3A8;                   // 3A8
    long long unk3B0;                   // 3B0
    long long unk3B8;                   // 3B8
    long long unk3C0;                   // 3C0
    long long unk3C8;                   // 3C8
    long long unk3D0;                   // 3D0
    long long unk3D8;                   // 3D8
    long long unk3E0;                   // 3E0
    long long unk3E8;                   // 3E8
};
static_assert(sizeof(Struct_140df6fd0_p) == 0x3F0, "Struct_140df6fd0_p layout");
}
extern "C" char vtbl_141a3c310[];
extern "C" char vtbl_141a3c328[];
extern "C" void* GFxLoaderTask_ctor(void* loadTask, GFxLoadStates* pls, int flags);  // 140df3970
extern "C" GVClass_141a2dab0* GFxStream_ctor_77e00(void* self, void* file, void* heap, void* log, void* parseControl);  // 140d77e00
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" void* sub_140df6fd0(GFxLoadProcess* self, GVClass_141a2ddb8* pdataDef, GFxLoadStates* pstates, int loadFlags) {
    Struct_140df6fd0_p* p = (Struct_140df6fd0_p*)self;
    GFxLoaderTask_ctor(self, pstates, 0x20001);
    p->vtbl = vtbl_141a3c310;
    p->unk20 = vtbl_141a3c328;
    p->unk30 = 0;
    p->loadData = 0;
    GFxStream_ctor_77e00(&p->stream, 0, ((Struct_140df6fd0_unk40*)pdataDef->loadTaskData)->heap, 0, 0);
    p->unk2C8 = 0;
    p->unk2CC = -1;
    p->unk2D0 = 0;
    p->unk2D8 = 0;
    p->unk2E0 = 0x3F800000;
    p->unk2E8 = 0;
    GString_ctor_fc9d0(&p->unk310);
    GString_ctor_fc9d0(&p->unk318);
    p->unk320 = 0;
    p->unk328 = 0;
    p->unk330 = 0;
    p->unk2F0 = 0;
    p->unk300 = 0;
    p->unk2F8 = 0;
    p->unk30C = 0;
    p->unk308 = 0;
    p->unk2E4 = 1;
    p->unk3A0 = 0;
    p->unk3A8 = 0;
    p->unk3B0 = 0;
    p->unk3B8 = 0;
    p->unk3C0 = 0;
    p->unk3C8 = 0;
    p->unk3D0 = 0;
    p->unk3D8 = 0;
    p->unk3E0 = 0;
    GFxParseControl* parseControl = pstates->pParseControl;
    int unk18;
    if (parseControl)
        unk18 = parseControl->ParseFlags;
    else
        unk18 = 0;
    p->parseFlags = unk18;
    void* unk40 = pdataDef->loadTaskData;
    if (unk40)
        RefCountImpl_AddRef(unk40);
    void* unk38 = p->loadData;
    if (unk38)
        RefCountImpl_Release(unk38);
    p->loadData = pdataDef->loadTaskData;
    p->pdataDef = pdataDef;
    p->unk398 = 0;
    p->unk338 = 0;
    p->loadFlags = loadFlags;
    p->unk390 = 0;
    p->unk344 = 0;
    p->unk350 = 0;
    p->unk358 = 0;
    p->unk360 = 0;
    p->unk368 = 0;
    p->unk378 = 0;
    p->unk370 = 0;
    p->unk388 = 0;
    p->unk380 = 0;
    p->unk3E8 = 0;
    p->unk348 = 0;
    return self;
}
