// name: GFxIMEManager::SetActiveMovie  // src: SCALEFORM_SDK (slot 17 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), declared by GFxIMEManager)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd5d60: if a2 differs from *a1[3], release old handle(s) in a1[3] and store a2 into it; returns a1[3].
#include "skd_ints.h"
#include "types/Struct_140dd3dc0.h"
#include "types/Struct_140dd3650.h"
#include "types/GFxIMEManager.h"
extern "C" void GRefCountNTSImpl_Release(long long);  // 140cf3270

extern "C" long long* sub_140dd5d60(GFxIMEManager* self, s64 movie /* src: GUESS (medium) */) {
    Struct_140dd3dc0* result = (Struct_140dd3dc0*)self->pImpl;
    if (movie != (long long)result->movieRoot) {
        if (result->movieRoot) {
            ((void (*)(void*))self->vtbl->OnFinalize)(self);
            Struct_140dd3650* impl = (Struct_140dd3650*)self->pImpl;
            s64 unk08 = (long long)impl->unk08;
            if (unk08)
                GRefCountNTSImpl_Release(unk08);
            impl->unk08 = 0;
        }
        Struct_140dd3650* reloadedImpl = (Struct_140dd3650*)self->pImpl;
        s64 oldWindow = (long long)reloadedImpl->unk08;
        if (oldWindow)
            GRefCountNTSImpl_Release(oldWindow);
        reloadedImpl->unk08 = 0;
        reloadedImpl->movie = 0;
        result = (Struct_140dd3dc0*)self->pImpl;
        *(long long*)&result->movieRoot = movie;
    }
    return (long long*)result;
}
