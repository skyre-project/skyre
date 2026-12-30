// name: GFxMovieRoot::GetCachedLog  // src: SCALEFORM_SDK (similar code, object vote 0.780; declared GFxLog * GFxMovieRoot::GetCachedLog(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxMovieRoot.h"
#include "types/GFxLog.h"

namespace {
// Struct_140d33de0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d33de0_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d33de0_unk10) == 0x20, "Struct_140d33de0_unk10 layout");
}

namespace {
// Struct_140d33de0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d33de0_p {
    unsigned char _pad_0[0x10];
    Struct_140d33de0_unk10* stateBag;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x130];
    void* log;  // 148  src: GUESS (low)
    unsigned char _pad_150[0x2490];
    unsigned int flags;  // 25E0  src: GUESS (low)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d33de0_p) == 0x25E8, "Struct_140d33de0_p layout");
}
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" GFxLog* sub_140d33de0(GFxMovieRoot* self) {
    Struct_140d33de0_p* p = (Struct_140d33de0_p*)((char* (*)(GFxMovieRoot*))(*(const GFxMovieRoot_vtbl**)self)->vf15)(self);
    unsigned flags = p->flags;
    if ((unsigned char)(flags >> 1) & 1)
        return (GFxLog*)p->log;
    void* log = (*(void* (**)(void*, int))(p->stateBag)->unk18)(&p->stateBag, 4);
    if (log)
        RefCountImpl_AddRef(log);
    void* unk148 = p->log;
    if (unk148)
        RefCountImpl_Release(unk148);
    p->log = log;
    if (!log)
        return nullptr;
    RefCountImpl_Release(log);
    return (GFxLog*)p->log;
}
