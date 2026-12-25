// name: GFxIMEManager::ClearActiveMovie  // src: SCALEFORM_SDK (slot 20 of vtable 141a389d0 = GFxIMEManager (sf_vdecls.csv: slot count, pure / implemented pattern and inline bodies agree with the GFx 3.3.94 headers), declared by GFxIMEManager)
// sub_140dd4840: if *(this->+0x18) is set, release its +8 handle, clear both slots, then virtual call slot 0xd8 on this.
#include "types/Struct_140dd3650.h"
#include "types/GFxIMEManager.h"
// Opaque_140dd4840_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dd4840_v3;
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void sub_140dd4840(GFxIMEManager* p) {
    Struct_140dd3650* impl = (Struct_140dd3650*)p->pImpl;
    if (impl->unk00) {
        Opaque_140dd4840_v3* unk08 = (Opaque_140dd4840_v3*)(impl->unk08);
        if (unk08)
            GRefCountNTSImpl_Release(unk08);
        impl->unk08 = 0;
        impl->unk00 = 0;
        ((void (*)(void*))p->vtbl->OnShutdown)(p);
    }
}
