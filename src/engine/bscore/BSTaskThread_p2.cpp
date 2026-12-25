// BSTaskThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTaskThread.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTaskThread.cpp.
#include "types/BSThread.h"
#include "types/BSTaskThread.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a68a38[];
extern "C" __declspec(dllimport) void* CreateEventA(void*, int, int, const char*);
extern "C" __declspec(dllimport) void* CreateSemaphoreA(void*, int, int, const char*);

// sub_140fc2710  name: BSTaskThread::BSTaskThread  // src: GUESS (confidence: high) (base ctor call, vtable install, semaphore and event handle creation, returns this)
// sub_140fc2710: BSTaskThread ctor -- base ctor, vtable, CreateSemaphoreA/CreateEventA handles, returns this.
BSTaskThread* BSTaskThread::Construct() {
    SKD_FN(140fc2710);
    this->BSThread::Construct();  // src: GUESS (low)
    // vtable pointer is installed after the base ctor runs
    (*(void**)(this)) = BSTaskThread_vftable;
    this->semaphoreHandle = CreateSemaphoreA(nullptr, 1, 1, nullptr);
    this->isStopRequested = 0;
    this->eventHandle = CreateEventA(nullptr, 0, 0, nullptr);
    return this;  // src: GUESS (low)
}
