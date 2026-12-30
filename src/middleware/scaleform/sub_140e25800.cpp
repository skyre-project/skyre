// name: GFxRenderGenStroker::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667, 5 matched callees agree; declared void * GFxRenderGenStroker::`scalar deleting destructor'(unsigned int))
// Destroys the stroker's arrays, the last one first, and frees the object if the flags ask for it.
#include "gfx_object.h"

namespace {
// Struct_140e25800_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e25800_self {
    unsigned char _pad_0[0x28];
    unsigned char strokeVertices[0x30];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char firstPoints[0x20];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char firstPaths[0x50];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondPoints[0x20];          // C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondPaths[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e25800_self) == 0xF0, "Struct_140e25800_self layout");
}

// All three: GArrayPagedBase::ClearAndRelease
extern "C" void GArrayPagedBase_ClearAndRelease_25250(void* paths);  // 140e25250
extern "C" void GArrayPagedBase_ClearAndRelease_251c0(void* points);  // 140e251c0
extern "C" void GArrayPagedBase_ClearAndRelease_26fc0(void* strokeVertices);  // 140e26fc0

extern "C" char* sub_140e25800(Struct_140e25800_self* self, unsigned flags) {
    GArrayPagedBase_ClearAndRelease_25250(&self->secondPaths);  // two compound shapes
    GArrayPagedBase_ClearAndRelease_251c0(&self->secondPoints);
    GArrayPagedBase_ClearAndRelease_25250(&self->firstPaths);
    GArrayPagedBase_ClearAndRelease_251c0(&self->firstPoints);
    GArrayPagedBase_ClearAndRelease_26fc0(&self->strokeVertices);
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x130);
    return (char*)self;
}
