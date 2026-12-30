// name: GFxMovieRoot::ActionQueueType::AddToFreeList  // src: SCALEFORM_SDK (called from a matched function 0.729, 1 matched callees agree; declared void GFxMovieRoot::ActionQueueType::AddToFreeList(GFxMovieRoot::ActionEntry *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxMovieRoot__ActionQueueType.h"
#include "types/Struct_140d42df0.h"
#include "types/Struct_140d40980.h"
#include <windows.h>

namespace {
// Struct_140d42df0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d42df0_a2 {
    unsigned char _pad_0[0x50];
    unsigned char params[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42df0_a2) == 0x58, "Struct_140d42df0_a2 layout");
}

namespace {
// Struct_140d42df0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d42df0_v9 {
    unsigned char _pad_0[0x10];
    int frameRefs;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d42df0_v9) == 0x18, "Struct_140d42df0_v9 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GArray_GASValue_Resize(void* self, unsigned long long);  // 140d50d30
extern "C" __int64 GFxMovieRoot_ActionEntry_delete(Struct_140d40980* self, int v);

extern "C" __int64 sub_140d42df0(GFxMovieRoot__ActionQueueType* self, Struct_140d40980* object /* src: GUESS (low) */) {
    object->unk08 = 0;
    void* unk18 = object->actionBuffer;
    if (unk18)
        GRefCountNTSImpl_Release(unk18);
    object->actionBuffer = 0;
    void* unk10 = object->character;
    if (unk10)
        GRefCountNTSImpl_Release(unk10);
    object->character = 0;
    char unk40 = object->weakRefFlags;
    if ((unk40 & 2) == 0) {
        Struct_140d42df0* unk30 = (Struct_140d42df0*)object->function;
        if (unk30) {
            int functionRefs = unk30->refCount;
            if ((functionRefs & 0x3FFFFFF) != 0) {
                unk30->refCount = functionRefs - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
                unk40 = object->weakRefFlags;
            }
        }
    }
    object->function = 0;
    if ((unk40 & 1) == 0) {
        Struct_140d42df0_v9* unk38 = (Struct_140d42df0_v9*)object->localFrame;
        if (unk38) {
            int frameRefs = unk38->frameRefs;
            if ((frameRefs & 0x3FFFFFF) != 0) {
                unk38->frameRefs = frameRefs - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk38);
            }
        }
    }
    object->localFrame = 0;
    GArray_GASValue_Resize(((Struct_140d42df0_a2*)object)->params, 0);
    if (self->FreeEntriesCount >= 0x32u)
        return GFxMovieRoot_ActionEntry_delete(object, 1);
    __int64 result = (long long)self->pFreeEntry;
    object->unk00 = result;
    ++*(int*)&self->FreeEntriesCount;
    *(void**)&self->pFreeEntry = object;
    return result;
}
