// name: GFxLoadQueueEntryMT_LoadCSS::LoadFinished  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.944; declared bool GFxLoadQueueEntryMT_LoadCSS::LoadFinished(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4b6d0: guarded virtual dispatch; returns true after forwarding the looked-up node to vfunc+0x10
#include "types/GFxLoadQueueEntry.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxLoadCSSTask.h"
#include "types/GFxLoadQueueEntryMT_LoadCSS.h"

namespace {
// Struct_140d4b6d0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4b6d0_unk20 {
    unsigned char _pad_0[0xC8];
    char isStreaming;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140d4b6d0_unk20) == 0xC9, "Struct_140d4b6d0_unk20 layout");
}

extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140d4b6d0(GFxLoadQueueEntryMT_LoadCSS* mtLoadCSS, long long unusedArg /* src: GUESS (low) */) {
    if (((Struct_140d4b6d0_unk20*)mtLoadCSS->pQueueEntry)->isStreaming)
        return ((int)mtLoadCSS->pTask->Done) == 1;
    if (((int)mtLoadCSS->pTask->Done) != 1)
        return false;
    GFxSprite* obj = (GFxSprite*)(((char*)mtLoadCSS->pMovieRoot->pLevel0Movie));
    long long* environment = (long long*)((long long (*)(GFxSprite*, char))obj->vtbl->vf1C)(obj, 1);
    GFxLoadQueueEntry* self = mtLoadCSS->pQueueEntry;
    long long* unkC0 = (long long*)self->CSSHolder_Loader;
    long long callbackVtable = *unkC0;
    long long styleSheet = GASValue_ToObject((char*)&self->CSSHolder, environment);
    (*(void (**)(void*, void*, long long))(callbackVtable + 0x10))(unkC0, environment, styleSheet);
    return true;
}
