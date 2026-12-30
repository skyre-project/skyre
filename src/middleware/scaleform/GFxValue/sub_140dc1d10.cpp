// name: GASMouseCtorFunction::UpdateListenersArray  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.946, 2 matched callees agree; declared void GASMouseCtorFunction::UpdateListenersArray(GASStringContext *,GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Probes a node via vtable at this+0x20, swaps the ref held at this+0x78 (releasing the old one), then cleans up the local buffer.
#include "types/GASStringContext.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140dc0080.h"
#include "types/GVClass_141a2c670.h"
#include "types/GASMouseCtorFunction.h"

namespace {
// Struct_140dc1d10_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc1d10_unk20 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dc1d10_unk20) == 0x60, "Struct_140dc1d10_unk20 layout");
}

namespace {
// Struct_140dc1d10_unk20_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc1d10_unk20_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dc1d10_unk20_2) == 0x18, "Struct_140dc1d10_unk20_2 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0

extern "C" void sub_140dc1d10(GASMouseCtorFunction* self, GASStringContext* stringContext, GASEnvironment* environment) {
    char buffer[40];
    Struct_140dc0080* listenersArray;
    GVClass_141a2c670* reloadedListenersArray;
    unsigned unk10;
    buffer[0] = 0;
    if ((*(unsigned char (**)(char*, long long*, long long, char*))((Struct_140dc1d10_unk20*)self->unk20)->unk58)((char*)&self->unk20, (long long*)stringContext, (long long)stringContext->pContext + 0x298, buffer)) {
        listenersArray = (Struct_140dc0080*)GASValue_ToObject(buffer, (long long*)environment);
        if (listenersArray && (*(unsigned (**)(void*))((Struct_140dc1d10_unk20_2*)listenersArray->unk20)->unk10)(&listenersArray->unk20) == 7) {
            listenersArray->refCount = ((unsigned int)listenersArray->refCount + 1) & 0x8FFFFFFF;
            reloadedListenersArray = (GVClass_141a2c670*)self->pListenersArray;
            if (reloadedListenersArray) {
                unk10 = reloadedListenersArray->refCount;
                if ((unk10 & 0x3FFFFFF) != 0) {
                    reloadedListenersArray->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)reloadedListenersArray);
                }
            }
            *(void**)&self->pListenersArray = listenersArray;
        } else {
            reloadedListenersArray = (GVClass_141a2c670*)self->pListenersArray;
            if (reloadedListenersArray) {
                unk10 = reloadedListenersArray->refCount;
                if ((unk10 & 0x3FFFFFF) != 0) {
                    reloadedListenersArray->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)reloadedListenersArray);
                }
            }
            self->pListenersArray = 0;
        }
    }
    GASValue_dtor(buffer);
}
