// name: GASObject::Unwatch  // src: SCALEFORM_SDK (slot of a matched vtable 0.558, 1 matched callees agree; declared bool GASObject::Unwatch(GASStringContext *,GASString const &))
// sub_140d14870: conditional acquire via sub_140d127d0/13860, then release held object via global vtable slot +0x60 when its first field is empty.
#include "types/GASString.h"
#include "types/GASStringContext.h"
#include "types/GASObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void* GASStringHash_GetCaseCheck_127d0(void*, void*, bool);  // 140d127d0
extern "C" void GASStringHash_GASObject_Watchpoint_RemoveCaseCheck(void*, void*, bool);  // 140d13860
extern "C" void GHashSetBase_dtor(void*);  // 140d115b0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char sub_140d14870(GASObject* self, GASStringContext* stringContext, GASString* prop) {
    void* members = self->Members;
    if (!members)
        return 0;
    if (!GASStringHash_GetCaseCheck_127d0(members, prop, (unsigned char)(char)stringContext->SWFVersion > 6))
        return 0;
    GASStringHash_GASObject_Watchpoint_RemoveCaseCheck(self->Members, prop, (unsigned char)(char)stringContext->SWFVersion > 6);
    void** reloadedMembers = (void**)self->Members;
    void* f = *reloadedMembers;
    if (!f || !*(void**)f) {
        if (reloadedMembers) {
            GHashSetBase_dtor(reloadedMembers);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, reloadedMembers);
        }
        self->Members = 0;
    }
    return 1;
}
