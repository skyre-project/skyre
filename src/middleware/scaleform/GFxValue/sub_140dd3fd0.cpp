// name: GFxIMEManager::BroadcastRemoveStatusWindow  // src: SCALEFORM_SDK (slot 13 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), declared by GFxIMEManager)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd3fd0: if this->inner->obj is set, allocate a 4-tagged record via sub_140d4aca0, retain/swap refs, and set vtable-like fn ptr at +0x48.
#include "types/Struct_140dd3dc0.h"
#include "types/Struct_140d4aca0.h"
#include "types/GFxIMEManager.h"

namespace {
struct Struct_140dd3fd0_v4;
}
namespace {
// Struct_140dd3fd0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd3fd0_unk00 {
    unsigned char _pad_0[0x58];
    Struct_140dd3fd0_v4* rootSprite;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x24B0];
    unsigned char actionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd3fd0_unk00) == 0x2518, "Struct_140dd3fd0_unk00 layout");
}

namespace {
// Struct_140dd3fd0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3fd0_v4 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140dd3fd0_v4) == 0x10, "Struct_140dd3fd0_v4 layout");
}
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(void*, int);  // 140d4aca0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void sub_140dd5800(char* a);

extern "C" void sub_140dd3fd0(GFxIMEManager* self) {
    Struct_140dd3dc0* impl = (Struct_140dd3dc0*)self->pImpl;
    if (impl->movieRoot) {
        Struct_140d4aca0* actionEntry = (Struct_140d4aca0*)GFxMovieRoot_ActionQueueType_InsertEntry(((Struct_140dd3fd0_unk00*)impl->movieRoot)->actionQueue, 4);
        Struct_140dd3fd0_v4* unk58 = ((Struct_140dd3fd0_unk00*)impl->movieRoot)->rootSprite;
        actionEntry->actionType = 4;
        if (unk58)
            ++unk58->refCount;
        void* unk10 = actionEntry->character;
        if (unk10)
            GRefCountNTSImpl_Release(unk10);
        actionEntry->character = unk58;
        void* unk18 = actionEntry->unk18;
        if (unk18)
            GRefCountNTSImpl_Release(unk18);
        actionEntry->unk18 = 0;
        actionEntry->callback = (void*)sub_140dd5800;
    }
}
