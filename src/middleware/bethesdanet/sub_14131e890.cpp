// name: bnet::Account::NewSessionTask_14131e890  // src: GUESS (confidence: medium) (Allocates a 0x170-byte object, copies the (ptr,refcounted-ptr) pair from *a1 with addref, and forwards to bnet::LogUserEvent::LogUserEvent)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
// Allocates a 0x170-byte object, copies the (ptr,refcounted-ptr) pair from *a1 with addref, and forwards to sub_1413b5100.
extern "C" __int64 bnet_LogUserEvent_ctor(__int64 self, __int64* pair, __int64 eventPtr, __int64 source);  // 1413b5100
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" __int64 sub_14131e890(__int64* sharedSession /* src: GUESS (medium) */, __int64 event /* src: GUESS (medium) */, __int64 source /* src: GUESS (medium) */) {
    __int64 obj = (__int64)g_bnet_ModDetails_dtor_pItem(0x170);
    __int64 v[2];
    v[0] = 0;
    v[1] = 0;
    __int64 controlBlock = sharedSession[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedSession[1];
    }
    __int64 sessionObject = *sharedSession;
    v[1] = controlBlock;
    v[0] = sessionObject;
    return bnet_LogUserEvent_ctor(obj, v, event, source);
}
