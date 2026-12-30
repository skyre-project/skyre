// name: std::_Ref_count_base::_Decref  // src: GUESS (confidence: medium) (atomic decrement of a count, then vtable _Destroy and delete when it hits zero)
#include <intrin.h>
#include "global_names.h"  // global names
// Decref of std::_Ref_count_obj<MarketplaceEvent::make_EventHandlerEnabler> (sub_14010bdd0)
extern "C" char DAT_141b59768[];
extern "C" __int64 sub_14010bdd0(volatile signed __int32 *refCountPtr /* src: GUESS (medium) */) {
  __int64 result = (unsigned int)_InterlockedExchangeAdd((volatile long *)(refCountPtr + 3), -1);
  if ((int)result == 1) {
    char *vt = *(char **)refCountPtr;
    __int64 (*fn)(volatile signed __int32 *) = *(__int64 (**)(volatile signed __int32 *))(vt + 8);
    if (vt == std_Ref_count_obj_MarketplaceEvent_make_EventHandlerEnabler_vftable)
      return (*(__int64 (**)(volatile signed __int32 *, __int64))(vt + 0x10))(refCountPtr, 1);
    return fn(refCountPtr);
  }
  return result;
}
