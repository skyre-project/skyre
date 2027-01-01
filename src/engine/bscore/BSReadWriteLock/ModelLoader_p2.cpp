// ModelLoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModelLoader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ModelLoader.cpp.
#include "types/ModelLoader.h"
#include "types/SynchronizedPriorityQueue.h"
#include "types/IOManager.h"
#include <windows.h>
#include "types/Main.h"
#include "global_names.h"  // global names
namespace {
// Struct_140196ad0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140196ad0_owner {
    unsigned char _pad_0[0x68];
    int pendingCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    void* queue;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140196ad0_owner) == 0x78, "Struct_140196ad0_owner layout");
}
extern "C" unsigned DAT_143331f6c;
extern "C" unsigned char DAT_14219e598;
extern "C" IOManager* DAT_14331f570;
extern "C" Main* DAT_143230530;
extern "C" void* DAT_1420b5798;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void BSReadWriteLock_LockForRead(void* lock);
extern "C" void BSReadWriteLock_UnlockForRead(void* p);

// sub_140196ad0  name: ModelLoader::DisplayDebugLoadingText  // src: FO4_PDB (?DisplayDebugLoadingText@ModelLoader@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 6.4)
// sub_140196ad0: loading-progress status text update (SetWindowTextA when counts reach zero)
int ModelLoader::DisplayDebugLoadingText() {
    SKD_FN(140196ad0);
    ModelLoader* self /* src: GUESS (medium) */ = this;
    char statusText[272];  // src: GUESS (medium)
    int result;  // src: GUESS (low)
    if (g_MessageBoxA_5f6e0_int != 1) {
        void* lock = &self->lockReferences;  // src: GUESS (medium) lock passed to LockForRead/UnlockForRead
        BSReadWriteLock_LockForRead(&self->lockReferences);  // BSReadWriteLock::LockForRead
        int countDiff = self->queuedReferencesTable.capacity - self->queuedReferencesTable.free;  // src: GUESS (low)
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);  // BSReadWriteLock::UnlockForRead
        Struct_140196ad0_owner* owner = (Struct_140196ad0_owner*)self->backgroundProcessThread;  // src: GUESS (low)
        void* queue = owner->queue;  // src: GUESS (low)
        int pendingBg = (*(int (**)(void*))(*(char**)queue + 0x18))(queue) + owner->pendingCount;  // src: GUESS (low)
        IOManager* taskMgr = pIOManager;  // src: GUESS (low)
        int taskCount = ((int (*)(void*))(*(IOManager_vtbl**)(taskMgr))->vf10)(taskMgr);  // src: GUESS (low)
        SynchronizedPriorityQueue* postQueue = pIOManager->postProcessQueue;  // src: GUESS (low)
        result = ((int (*)(void*))(*(const SynchronizedPriorityQueue_vtbl**)postQueue)->GetInterfaceCount)(postQueue);  // class: GUESS (confidence: medium) (read, not recorded)
        if (taskCount || pendingBg || countDiff || result) {
            // sprintf_s: builds the loading status line
            result = crt_sprintf_s_18990(statusText, 0x104u,
                                         "Loading %d references( %d background processing ) and %d tasks( %d post processing )",
                                         countDiff, pendingBg, taskCount, result);
            g_ModelLoader_DisplayDebugLoadingText_flag = 1;
        } else if (g_ModelLoader_DisplayDebugLoadingText_flag) {
            // counts drained: clear the flag and blank the status text window
            g_ModelLoader_DisplayDebugLoadingText_flag = 0;
            result = SetWindowTextA((HWND)(*(void**)&appMain->wnd.unk00),
                                    (LPCSTR)g_pszSkyrimSpecialEdition);
        }
    } else {
        result = 0;
    }
    return result;
}
