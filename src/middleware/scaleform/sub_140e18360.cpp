// name: GFxFontResource::~GFxFontResource  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.792; declared GFxFontResource::~GFxFontResource(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxFontResource.h"
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_140e18360_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxFontResource at the same offsets
struct Struct_140e18360_self {
    void* __vftable;  // 00
    unsigned char _pad_8[0x10];
    void* pFont;                        // 18
    void* pTGData;                        // 20
    unsigned char _pad_28[0x8];
    void* keyInterface;                        // 30  src: GUESS (medium)
    void* keyData;                        // 38  src: GUESS (medium)
    char HandlerArrayFlag;                         // 40
    unsigned char _pad_41[0x7];
    void* pHandler;  // 48
};
static_assert(sizeof(Struct_140e18360_self) == 0x50, "Struct_140e18360_self layout");
}
extern "C" char DAT_141a3e110[];
extern "C" char DAT_141a2b938[];
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
namespace {
struct ItemArr {
    void** items;
    size_t count;
};
}
extern "C" void* sub_140e18360(Struct_140e18360_self* self) {
    bool zf = self->HandlerArrayFlag == 0;
    self->__vftable = GFxFontResource_vftable;
    if (zf) {
        void* unk48 = self->pHandler;
        if (unk48)
            (*(void (**)(void*, void*))(*(char**)unk48 + 8))(unk48, self);
    } else {
        unsigned int index = 0;
        if (((ItemArr*)self->pHandler)->count) {
            size_t handlerIndex = 0;
            do {
                void* handler = ((void**)((ItemArr*)self->pHandler)->items)[handlerIndex];
                (*(void (**)(void*, void*))(*(char**)handler + 8))(handler, self);
                handlerIndex = ++index;
            } while ((size_t)index < ((ItemArr*)self->pHandler)->count);
        }
    }
    void* unk30 = self->keyInterface;
    if (unk30)
        (*(void (**)(void*, void*))(*(char**)unk30 + 0x10))(unk30, self->keyData);
    void* unk20 = self->pTGData;
    if (unk20)
        GRefCountNTSImpl_Release(unk20);
    void* unk18 = self->pFont;
    if (unk18)
        RefCountImpl_Release(unk18);
    self->__vftable = GFxResource_vftable;
    return GFxResource_vftable;
}
