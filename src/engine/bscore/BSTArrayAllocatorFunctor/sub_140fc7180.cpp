// name: BSTaskManager::WakeWorkerThread_Global  // src: GUESS (confidence: medium) (BSTaskManager::WakeWorkerThread on the global task manager at 14331f570)
// sub_140fc7180 -- sub_140fc3980 on the singleton DAT_14331f570 (remaining arguments passed through).
// retail runs it before the main menu. From the bytes.
#include "global_names.h"  // global names
struct Opaque_140fc7180_a1;

// Opaque_140fc7180_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc7180_a2;

// Opaque_140fc7180_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc7180_a3;

// Opaque_140fc7180_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc7180_a4;
struct IOManager;
extern "C" IOManager* DAT_14331f570;
extern "C" void* BSTaskManager_WakeWorkerThread(void* a1, void* a2, void* a3, void* a4);  // 140fc3980

extern "C" void* sub_140fc7180(Opaque_140fc7180_a1* unusedArg /* src: GUESS (low) */, Opaque_140fc7180_a2* workerIndex /* src: GUESS (medium) */, Opaque_140fc7180_a3* taskPtr /* src: GUESS (medium) */, Opaque_140fc7180_a4* wakeContext /* src: GUESS (medium) */) {
    (void)unusedArg;
    return BSTaskManager_WakeWorkerThread(pIOManager, workerIndex, taskPtr, wakeContext);
}
