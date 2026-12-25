// name: ActorValueList::GetActorValueInfo  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404432f0: indexed table lookup from DAT_14219dec8 with bounds check (<= 0xA3)
#include "types/ActorValueInfo.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void** DAT_14219dec8;

extern "C" ActorValueInfo* sub_1404432f0(unsigned int idx) {
    if (idx <= 0xA3)
        return (ActorValueInfo*)(g_ActorValueList_ctor_pTable[(int)idx + 1]);
    return nullptr;
}
