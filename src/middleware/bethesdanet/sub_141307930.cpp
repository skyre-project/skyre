// name: bnet::NewNotificationConnection  // src: GUESS (confidence: low) (allocate 0x13E8 bytes via global allocator fn pointer, then tail-call bnet::NotificationUser::NotificationUser(mem, a1))
// sub_141307930: allocate 0x13E8 bytes via global allocator fn pointer, then tail-call sub_141390650(mem, a1).
#include "global_names.h"  // global names
typedef void* (*AllocFn_143356368)(unsigned int);
extern "C" AllocFn_143356368 DAT_143356368;
extern "C" long long bnet_NotificationUser_ctor(void* p, long long vt);  // 141390650

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141307930(long long vtable /* src: GUESS (medium) */) {
    void* created = g_bnet_ModDetails_dtor_pItem(0x13E8);
    return bnet_NotificationUser_ctor(created, vtable);
}
