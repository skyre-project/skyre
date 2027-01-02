// name: GFxLoadQueueEntryMT_LoadMovie::IsPreloadingFinished  // src: SCALEFORM_SDK (slot 2 of GFxLoadQueueEntryMT_LoadMovie's vtable 141a2ad40 in the GFx 3.3.94 library)
// sub_140d4b6b0: returns whether the object reached through the pointer at +0x28 has the int at +0x48 equal to 1.
#include "types/GFxLoadQueueEntryMT_LoadMovie.h"
#include "types/GFxMoviePreloadTask.h"

namespace {
// Struct_140d4b6b0_holder: the part of the object this function reads (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_140d4b6b0_holder {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28  pointer to the object that carries the kind value
};
static_assert(sizeof(Struct_140d4b6b0_holder) == 0x30, "Struct_140d4b6b0_holder layout");

}

extern "C" bool sub_140d4b6b0(GFxLoadQueueEntryMT_LoadMovie* self /* src: GUESS (high) */) {
    const GFxMoviePreloadTask* target = self->pPreloadTask;
    return target->Done == 1;
}
