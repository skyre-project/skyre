// name: BGSArtObjectCloneTask::`vector deleting destructor'  // src: LE_MAP (??_EBGSArtObjectCloneTask@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of BGSArtObjectCloneTask (+0x38))
// Adjustor thunk (-0x38) forwarding to sub_14025d780.
#include "types/BGSArtObjectCloneTask.h"
#include "types/BSResource__IEntryDB__PostFlushNotify.h"
extern "C" BGSArtObjectCloneTask* BGSArtObjectCloneTask_delete_5d780(void* self, char flags);  // 14025d780

extern "C" BGSArtObjectCloneTask* sub_14025d698(BSResource__IEntryDB__PostFlushNotify* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BGSArtObjectCloneTask_delete_5d780((char*)subobject - 0x38, deleteFlags);
}
