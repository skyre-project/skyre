// name: GFxIMEManager::BroadcastRemoveStatusWindow  // src: SCALEFORM_SDK (slot 13 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), declared by GFxIMEManager)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd3fd0: if this->inner->obj is set, allocate a 4-tagged record via sub_140d4aca0, retain/swap refs, and set vtable-like fn ptr at +0x48.
#include "types/Struct_140dd3dc0.h"
#include "types/GFxASCharacter.h"
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxIMEManager.h"

namespace {
// Struct_140dd3fd0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd3fd0_unk00 {
    unsigned char _pad_0[0x58];
    GFxASCharacter* rootSprite;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x24B0];
    unsigned char actionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd3fd0_unk00) == 0x2518, "Struct_140dd3fd0_unk00 layout");
}

extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(void*, int);  // 140d4aca0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void sub_140dd5800(char* a);

extern "C" void sub_140dd3fd0(GFxIMEManager* self) {
    Struct_140dd3dc0* impl = (Struct_140dd3dc0*)self->pImpl;
    if (impl->movieRoot) {
        GFxMovieRoot__ActionEntry* actionEntry = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry(((Struct_140dd3fd0_unk00*)impl->movieRoot)->actionQueue, 4);
        GFxASCharacter* unk58 = ((Struct_140dd3fd0_unk00*)impl->movieRoot)->rootSprite;
        (*(int32_t*)&actionEntry->Type) = 4;
        if (unk58)
            ++unk58->RefCount;
        void* unk10 = actionEntry->pCharacter;
        if (unk10)
            GRefCountNTSImpl_Release(unk10);
        actionEntry->pCharacter = unk58;
        void* unk18 = actionEntry->pActionBuffer;
        if (unk18)
            GRefCountNTSImpl_Release(unk18);
        actionEntry->pActionBuffer = 0;
        (*(void**)&actionEntry->CFunction) = (void*)sub_140dd5800;
    }
}
