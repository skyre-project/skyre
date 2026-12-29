// name: GFxIMEManager::GetCandidateListStyle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.864, 1 matched callees agree; declared bool GFxIMEManager::GetCandidateListStyle(GFxIMECandidateListStyle *)const)
// Dispatch: if sub_140dd5140 succeeds call vtable slot 0x1E, else forward to sub_140d48580 via [self+0x18]; returns 1/0.
#include "types/GFxIMECandidateListStyle.h"
#include "types/GFxIMEManager.h"

namespace {
// Struct_140dd4a80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd4a80_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140dd4a80_a1) == 0x20, "Struct_140dd4a80_a1 layout");
}
extern "C" char GFxIMEManager_IsCandidateListLoaded(void* a1, void* a2);  // 140dd5140
extern "C" void GFxMovieRoot_GetIMECandidateListStyle(void* self, void* out);  // 140d48580

extern "C" char sub_140dd4a80(GFxIMEManager* self, GFxIMECandidateListStyle* pst) {
    if (GFxIMEManager_IsCandidateListLoaded(self, pst)) {
        ((void (*)(GFxIMEManager*, void*))self->vtbl->OnCandidateListStyleRequest)(self, pst);
        return 1;
    }
    void* p = self->pImpl;
    void* v = *(void**)p;
    if (v) {
        GFxMovieRoot_GetIMECandidateListStyle(v, pst);
        return 1;
    }
    return 0;
}
