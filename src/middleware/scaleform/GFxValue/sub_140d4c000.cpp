// name: GFxLoadQueueEntryMT_LoadXML::LoadFinished  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.944; declared bool GFxLoadQueueEntryMT_LoadXML::LoadFinished(void))
// sub_140d4c000: cached-flag check, then virtual dispatch through a1[3]->+0x58 and a1[4]->+0x98.
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxLoadXMLTask.h"
#include "types/GFxLoadQueueEntry.h"
#include "types/GFxLoadQueueEntryMT_LoadXML.h"
#include <windows.h>

extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" bool sub_140d4c000(GFxLoadQueueEntryMT_LoadXML* self, long long unusedArg /* src: GUESS (low) */) {
    char* queueEntry = (char*)self->pQueueEntry;
    bool z = (self->pTask->Done) == 1;
    if (queueEntry[0xc8]) return z;
    if (!z) return false;
    GFxSprite* obj = (GFxSprite*)(((char*)self->pMovieRoot->pLevel0Movie));
    void* environment = ((void* (*)(GFxSprite*, bool))obj->vtbl->vf1C)(obj, true);
    GFxLoadQueueEntry* reloadedQueueEntry = self->pQueueEntry;
    long long* unk98 = (long long*)reloadedQueueEntry->XMLHolder_Loader;
    char* vt = *(char**)unk98;
    long long r = GASValue_ToObject(&reloadedQueueEntry->XMLHolder, (long long*)environment);
    (*(void (**)(void*, void*, long long))(vt + 0x10))(unk98, environment, r);
    return true;
}
