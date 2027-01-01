// name: StaticInit_AtExit_BookMenu_MemoryManager_ReleaseStaticBuffer_143255c58  // src: GUESS (confidence: high) (only registers sub_1417a49f0 for exit, which is MemoryManager_ReleaseStaticBuffer; the global at 143255c58; used by BookMenu::OpenMenu_Impl sub_140907290)
#include "static_object.h"

extern "C" void MemoryManager_ReleaseStaticBuffer();

extern "C" void sub_1400b4180() {
    crt_atexit(MemoryManager_ReleaseStaticBuffer);
}
