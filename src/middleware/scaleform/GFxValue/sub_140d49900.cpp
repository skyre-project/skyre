// name: GFxMovieRoot::GotoLabeledFrame  // src: SCALEFORM_SDK (same string literals 0.860; declared bool GFxMovieRoot::GotoLabeledFrame(char const *,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed: MovieImpl::GotoLabeledFrame-style label lookup with error fallback.
#include "types/GFxMovieDataDef.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d49900_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d49900_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d49900_unk10) == 0x20, "Struct_140d49900_unk10 layout");
}

namespace {
// Struct_140d49900_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d49900_v9 {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d49900_v9) == 0x20, "Struct_140d49900_v9 layout");
}
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GFxLogBase_GFxLog_LogScriptError(void*, const char*, const char*);  // 140d0a640

extern "C" char sub_140d49900(GFxMovieRoot* self, const char* label, int offset) {
    if (self->pLevel0Movie) {
        GFxMovieDefImpl* level0Def = self->pLevel0Def;
        unsigned int frameNumber = 0xFFFFFFFF;
        GFxMovieDataDef* obj = (GFxMovieDataDef*)level0Def->pBindData->pDataDef;
        if (((unsigned char (*)(GFxMovieDataDef*, const char*, unsigned int*, int))obj->vtbl->vfD)(obj, label, &frameNumber, 0)) {
            ((void (*)(void*, unsigned int))(*(const GFxMovieRoot_vtbl**)self)->vf4)(self, frameNumber + offset);
            return 1;
        }
        void* log = (*(void* (**)(void*, int))((Struct_140d49900_unk10*)self->unk10)->unk18)(&self->unk10, 4);
        if (log) {
            RefCountImpl_Release(log);
            Struct_140d49900_v9* logHolder = (Struct_140d49900_v9*)(*(void* (**)(void*, int))((Struct_140d49900_unk10*)self->unk10)->unk18)(&self->unk10, 4);
            GFxLogBase_GFxLog_LogScriptError(&logHolder->logBase, "Error: MovieImpl::GotoLabeledFrame('%s') unknown label\n", label);
            if (logHolder)
                RefCountImpl_Release(logHolder);
        }
    }
    return 0;
}
