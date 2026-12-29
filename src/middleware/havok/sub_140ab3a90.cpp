// name: hkBaseSystem::quit  // src: HAVOK_SDK (declared in hkBaseSystem.h; quits the singletons, releases the error handler and the file system; bhkWorld::Shutdown calls it)
// sub_140ab3a90: gated shutdown sequence; calls cleanup routines, clears globals, returns 0.
#include "global_names.h"  // global names
extern "C" char* hkReferencedObject_setLockMode(char* a);  // 140aa2ab0
extern "C" void RefCountedObject_Release(void* a);  // 140aa2890
extern "C" void* hkBaseSystem_quitSingletons();  // 140ab3cd0
extern "C" __int64 hkBaseSystem_quitThread();  // 140ab3a40
extern "C" char DAT_14325ba68;
extern "C" char DAT_14325bb00;
extern "C" void* DAT_1420be150;
extern "C" void* DAT_14325a898;
extern "C" void* DAT_14325a8a0;

extern "C" __int64 sub_140ab3a90() {
    if (hkBaseSystemIsInitialized) {
        hkReferencedObject_setLockMode(0);
        hkBaseSystem_quitSingletons();
        if (hkSocket_s_platformNetInitialized && DAT_1420be150) {
            ((void (*)())DAT_1420be150)();
            hkSocket_s_platformNetInitialized = 0;
        }
        if (hkSingleton_hkError_s_instance)
            RefCountedObject_Release(hkSingleton_hkError_s_instance);
        hkSingleton_hkError_s_instance = 0;
        if (hkSingleton_hkFileSystem_s_instance)
            RefCountedObject_Release(hkSingleton_hkFileSystem_s_instance);
        hkSingleton_hkFileSystem_s_instance = 0;
        hkBaseSystem_quitThread();
        hkBaseSystemIsInitialized = 0;
    }
    return 0;
}
