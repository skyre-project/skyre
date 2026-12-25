// name: GFxIMEManager::SetCandidateListStyle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.821, 1 matched callees agree; declared bool GFxIMEManager::SetCandidateListStyle(GFxIMECandidateListStyle const &))
// sub_140dd5df0: guarded dispatch via a+0x18 target, predicate sub_140dd5140, then vtbl[0x1D](self,arg); returns bool.
#include "types/GFxIMECandidateListStyle.h"
#include "types/GFxIMEManager.h"

namespace {
// Struct_140dd5df0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd5df0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140dd5df0_self) == 0x20, "Struct_140dd5df0_self layout");
}
extern "C" char GFxIMEManager_IsCandidateListLoaded(void* self);  // 140dd5140
extern "C" void GFxMovieRoot_SetIMECandidateListStyle(void* a, void* b);  // 140d51e10

extern "C" char sub_140dd5df0(GFxIMEManager* self, GFxIMECandidateListStyle* arg) {
    char* p = (char*)self->pImpl;
    void* v = *(void**)p;
    if (v)
        GFxMovieRoot_SetIMECandidateListStyle(v, arg);
    if (!GFxIMEManager_IsCandidateListLoaded(self))
        return 0;
    ((void (*)(GFxIMEManager*, void*))self->vtbl->OnCandidateListStyleChanged)(self, arg);
    return 1;
}
