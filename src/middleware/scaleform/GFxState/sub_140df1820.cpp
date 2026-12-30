// name: GFxMeshCache::AcquireFrameQueue  // src: SCALEFORM_SDK (called from a matched function 0.862; declared void GFxMeshCache::AcquireFrameQueue(void))
#include "types/GFxMeshCache.h"

namespace {
// Struct_140df1820_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df1820_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140df1820_unk00) == 0x10, "Struct_140df1820_unk00 layout");
}

namespace {
// Struct_140df1820_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df1820_v5 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140df1820_v5) == 0x28, "Struct_140df1820_v5 layout");
}

namespace {
// Struct_140df1820_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1820_v4 {
    void* unk00;                        // 00
    void* cacheQueue;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140df1820_v4) == 0x10, "Struct_140df1820_v4 layout");
}
extern "C" unsigned int GFxMeshSet_GetNumStrokes(char* a);  // 140e67300

extern "C" unsigned int sub_140df1820(GFxMeshCache* self) {
    unsigned int result;
    Struct_140df1820_v5* unk78;
    if (--self->LockedFrame == 0) {
        if ((char*)self->unk68 != (char*)&self->FrameQueue) {
            Struct_140df1820_v4* cacheQueue = (Struct_140df1820_v4*)&self->CacheQueue;
            do {
                Struct_140df1820_v4* unk68 = (Struct_140df1820_v4*)self->unk68;
                ((Struct_140df1820_unk00*)unk68->unk00)->unk08 = (char*)unk68->cacheQueue;
                *(char**)unk68->cacheQueue = (char*)unk68->unk00;
                unk68->unk00 = cacheQueue->unk00;
                unk68->cacheQueue = cacheQueue;
                ((Struct_140df1820_unk00*)cacheQueue->unk00)->unk08 = (char*)unk68;
                cacheQueue->unk00 = unk68;
            } while ((char*)self->unk68 != (char*)&self->FrameQueue);
        }
        self->LockedFrame = self->NumLockedFrames;
    }
    unk78 = (Struct_140df1820_v5*)self->unk78;
    result = 0;
    *(long long*)&self->NumMeshes = 0;
    for (; (char*)unk78 != (char*)&self->CacheQueue; unk78 = (Struct_140df1820_v5*)unk78->unk08) {
        ++self->NumMeshes;
        result = GFxMeshSet_GetNumStrokes((char*)unk78->unk20);
        self->NumStrokes += (int)result;
    }
    return result;
}
