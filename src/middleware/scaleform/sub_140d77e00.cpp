// name: GFxStream::GFxStream  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.907, 1 matched callees agree; declared GFxStream::GFxStream(GFile *,GMemoryHeap *,GFxLog *,GFxParseControl *))
// Sets up a stream that reads a movie file through a buffer inside the object.
#include "types/GVClass_141a2dab0.h"
#include "global_names.h"

struct GMemoryHeap;

namespace {
constexpr unsigned kBufferSize = 0x200;
constexpr size_t kBufferOffset = 0x6C;
}  // namespace

extern "C" char DAT_141a2dab0[];
extern "C" void GFxValue_ctor_fcc30(void* string, GMemoryHeap* heap);  // 140cfcc30: an empty GString of this heap
extern "C" void GFxStream_Initialize(GVClass_141a2dab0* self, void* file, void* log, void* parseControl);  // 140d781d0: GFxStream::Initialize

extern "C" GVClass_141a2dab0* sub_140d77e00(GVClass_141a2dab0* self, void* file, GMemoryHeap* heap, void* log, void* parseControl) {
    self->__vftable = GFxStream_vftable;
    self->file = nullptr;
    GFxValue_ctor_fcc30(&self->fileName, heap);  // the file's name
    self->unk60 = (char*)self + kBufferOffset;
    self->bufferSize = kBufferSize;
    GFxStream_Initialize(self, file, log, parseControl);
    return self;
}
