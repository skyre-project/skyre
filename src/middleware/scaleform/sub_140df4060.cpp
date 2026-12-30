// name: GFxMovieImageLoadTask::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of the class's vtable)
// Destroys the task and, if the flags ask for it, frees its memory.
#include "types/GFxMovieImageLoadTask.h"
#include "gfx_object.h"

extern "C" void GFxLoaderTask_dtor(void* task);  // 140df3b80: the destructor of the base

extern "C" GFxMovieImageLoadTask* sub_140df4060(GFxMovieImageLoadTask* self, unsigned flags) {
    gfx::ReleaseResource(self->imageResource);  // the image
    gfx::ReleaseShared(self->fileInfo);
    gfx::ReleaseResource(self->movieDefImpl);
    gfx::ReleaseResource(self->movieDataDef);
    GFxLoaderTask_dtor(self);
    gfx::FinishDelete(self, flags, 0x48);
    return self;
}
