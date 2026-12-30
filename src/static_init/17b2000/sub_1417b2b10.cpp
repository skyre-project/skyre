// name: LogWriteThread::Shutdown  // src: GUESS (confidence: medium) (sets vtable, waits on busy flag with Sleep, releases handle, then runs teardown guard)
// sub_1417b2b10: LogWriteThread shutdown (set vtable, wait on busy flag, release handle, teardown).
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1417b2b10_v0;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSThread_dtor_e3fe0(char* self) noexcept;  // 140ce3fe0
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);

extern "C" char DAT_141a715b8[];
extern "C" void* DAT_14332fd90;
extern "C" char DAT_14332fde0;
extern "C" char DAT_14332fde1;
extern "C" void* DAT_14332fdf0;
extern "C" int DAT_14332fe00;

namespace {
struct TeardownGuard {
    char* self;
    ~TeardownGuard() { BSThread_dtor_e3fe0(self); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417b2b10() {
    TeardownGuard g = { (char*)&g_LogWriteThread };
    g_LogWriteThread = (void*)LogWriteThread_vftable;
    DAT_14332fde0 = 0;
    while (DAT_14332fde1)
        Sleep(0x14);
    Opaque_1417b2b10_v0* threadBuf = (Opaque_1417b2b10_v0*)(DAT_14332fdf0);
    if (threadBuf) {
        BSTArrayHeapAllocator_Deallocate((void**)&DAT_14332fdf0);
        LogWriteThread_ctor_static_BSTArrayBase = 0;
        threadBuf = (Opaque_1417b2b10_v0*)(DAT_14332fdf0);
    }
    if (threadBuf) {
        BSTArrayHeapAllocator_Deallocate((void**)&DAT_14332fdf0);
        LogWriteThread_ctor_static_BSTArrayBase = 0;
    }
    BSTArrayHeapAllocator_dtor();
}
