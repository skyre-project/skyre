// name: BSSoundHandle::SetCompletionCallback  // src: FO4_PDB (BSSoundHandle::SetCompletionCallback, obj order: same position between paired neighbours, sim 1.00)
// sub_140cc9cf0: dispatch via sub_140cca610 object (+0x16c flag), optional callback a2(a3,0), then sub_140ccc6c0 if *a1 != -1.
#include "types/BSAudioManager.h"
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" __int64 BSAudioManager_SetCompletionCallback(BSAudioManager*, unsigned int, void*, void*);  // 140ccc6c0

extern "C" __int64 sub_140cc9cf0(unsigned int* slot /* src: GUESS (medium) */, __int64 (*callback /* src: GUESS (medium) */)(__int64, __int64), __int64 callbackArg /* src: GUESS (medium) */) {
    char* audioMgr = (char*)((unsigned long long (*)(unsigned int*, void*))BSAudioManager_GetSingleton_ca610)(slot, (void*)callback);  // src: GUESS (medium)
    __int64 result = (__int64)audioMgr;
    // Run the callback only when the manager's 0x16c flag bit is clear.
    if (!(audioMgr[0x16c] & 1) && callback)
        result = callback(callbackArg, 0);
    unsigned int slotId = *slot;  // src: GUESS (medium)
    // 0xFFFFFFFF marks an empty slot; only dispatch for a valid id.
    if (slotId != 0xFFFFFFFFu) {
        BSAudioManager* dispatchTarget = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (low)
        return BSAudioManager_SetCompletionCallback(dispatchTarget, slotId, (void*)callback, (void*)callbackArg);
    }
    return result;
}
