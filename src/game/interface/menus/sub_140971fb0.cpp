// name: RefreshMenuState  // src: GUESS (confidence: low) (calls the same helper with false then true, a disable-then-re-enable refresh pattern)
// sub_140971fb0: calls sub_140971ca0(false), then tail-calls sub_140971ca0(true).
#include <windows.h>

extern "C" void QueueSlotMeshesForPreload(bool);  // 140971ca0

extern "C" void sub_140971fb0(void) {
    QueueSlotMeshesForPreload(false);
    return QueueSlotMeshesForPreload(true);
}
