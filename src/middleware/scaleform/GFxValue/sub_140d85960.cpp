// name: GASMovieClipLoader::Finalize_GC  // src: SCALEFORM_SDK (slot of a matched vtable 1.000, 2 matched callees agree; declared void GASMovieClipLoader::Finalize_GC(void))
// sub_140d85960: calls sub_140d854c0(self+0x68), then tail-calls sub_140d125c0(self)
#include "types/GASMovieClipLoader.h"
extern "C" void GHashSetBase_dtor_854c0(void* p);  // 140d854c0
extern "C" long long GASObject_Finalize_GC(void* p);  // 140d125c0

extern "C" long long sub_140d85960(GASMovieClipLoader* self /* src: GUESS (high) */) {
    GHashSetBase_dtor_854c0(&self->ProgressInfo);
    return GASObject_Finalize_GC(self);
}
