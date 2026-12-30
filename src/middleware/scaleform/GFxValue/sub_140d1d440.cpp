// name: GASFunctionRef::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.762, 2 matched callees agree; declared void * GASFunctionRef::`scalar deleting destructor'(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASFunctionRef.h"

namespace {
// Struct_140d1d440_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1d440_v5 {
    unsigned char _pad_0[0x10];
    int functionRefs;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1d440_v5) == 0x18, "Struct_140d1d440_v5 layout");
}

namespace {
// Struct_140d1d440_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1d440_v7 {
    unsigned char _pad_0[0x10];
    int frameRefs;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1d440_v7) == 0x18, "Struct_140d1d440_v7 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void operator_delete_sized();  // 1415a743c

// Releases both refcounted slots of a handle (flag-gated), zeroes them, optionally frees the 0x18-byte block.
extern "C" char* sub_140d1d440(GASFunctionRef* self, char flags) {
    unsigned char unk10 = self->Flags;
    if ((unk10 & 2) == 0) {
        Struct_140d1d440_v5* unk00 = (Struct_140d1d440_v5*)(void*)self->Function;
        if (unk00) {
            int functionRefs = unk00->functionRefs;
            if ((functionRefs & 0x3FFFFFF) != 0) {
                unk00->functionRefs = functionRefs - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk00);
                unk10 = self->Flags;
            }
        }
    }
    self->Function = 0;
    if ((unk10 & 1) == 0) {
        Struct_140d1d440_v7* unk08 = (Struct_140d1d440_v7*)(void*)self->LocalFrame;
        if (unk08) {
            int frameRefs = unk08->frameRefs;
            if ((frameRefs & 0x3FFFFFF) != 0) {
                unk08->frameRefs = frameRefs - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk08);
            }
        }
    }
    self->LocalFrame = 0;
    if ((flags & 1) != 0)
        ((void (*)(char*, int))&operator_delete_sized)((char*)self, 0x18);
    return (char*)self;
}
