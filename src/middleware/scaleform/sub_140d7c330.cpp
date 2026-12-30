// name: GFxMovieDataDef::~GFxMovieDataDef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.929; declared GFxMovieDataDef::~GFxMovieDataDef(void))
// Destructor-style ctor/dtor body: resets vtables, detaches member at +0x40, calls virtual +0x10 on member at +0x28.
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxMovieDataDef.h"
#include "global_names.h"

namespace {
// Struct_140d7c330_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7c330_p_2 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* resourceKeyData;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7c330_p_2) == 0x38, "Struct_140d7c330_p_2 layout");
}

namespace {
// Struct_140d7c330_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7c330_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_140d7c330_p) == 0x48, "Struct_140d7c330_p layout");
}
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" char DAT_141a2ddb8[];
extern "C" char DAT_141a2de38[];
extern "C" char DAT_141a2dc28[];
extern "C" char DAT_141a2b938[];

extern "C" void* sub_140d7c330(GFxMovieDataDef* dataDef /* src: GUESS (high) */) {
    GFxMovieDataDef* p = dataDef;
    (*(void**)p) = GFxMovieDataDef_vftable;
    (((Struct_140d7c330_p_2*)p)->unk20) = GFxMovieDataDef_vftable_GFxResourceReport;
    GFxMovieDataDef__LoadTaskData* q = p->pData;
    if ((int)q->LoadState <= 1) {
        *(unsigned char*)&q->LoadingCanceled = 1;
        q = p->pData;
    }
    if (q)
        RefCountImpl_Release(q);
    char* obj = (char*)(*(void**)&p->ResourceKey);
    if (obj)
        (*(void (**)(void*, void*))(*(char**)obj + 0x10))(obj, (((Struct_140d7c330_p_2*)p)->resourceKeyData));
    (((Struct_140d7c330_p_2*)p)->unk20) = GFxResourceReport_vftable;
    (*(void**)p) = GFxResource_vftable;
    return GFxResource_vftable;
}
