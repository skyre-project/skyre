// name: MainMenu::UpdateLoadingStatus  // src: GUESS (confidence: low) (formats name and level into a 512-byte buffer, pushes it to the object at +0x88, caches minimum perc)
// sub_140605a40: formats a status line (name/percent) into a 512-byte buffer, pushes it to the owner object, and updates the cached minimum percent at +0x94.
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140605a40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605a40_self {
    unsigned char _pad_0[0x88];
    void* messageBox;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x4];
    unsigned int percent;  // 94  src: GUESS (low)
};
static_assert(sizeof(Struct_140605a40_self) == 0x98, "Struct_140605a40_self layout");
}

extern "C" void* DAT_143220820;
extern "C" void* DAT_1432207d8;
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418f2720[];
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

extern "C" int sub_140649320(void* rcx, const char** rdx, int* r8, unsigned* r9);
extern "C" int snprintf_9b5e0(char* Buffer, unsigned long long BufferCount, char* Format, ...);  // 14059b5e0
struct MemoryManager;
extern "C" void MessageBoxMenu_SetMessageText(void* obj, char* buf);  // 1409630f0

extern "C" void sub_140605a40(Struct_140605a40_self* self /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x30..0x3c {v5 +0x0, v6 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v5[0x0 + 0x10];
    using slf_v5_t0 = const char*;
    slf_v5_t0& statusName = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v5_t0) <= 0x8, "splitlocal_fix: v5 overruns its retail slot");
    using slf_v5_t1 = int;
    slf_v5_t1& statusFlags = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v5_t1) <= 0x4, "splitlocal_fix: v6 overruns its retail slot");
    int level;  // src: GUESS (low)
    unsigned percent;  // src: GUESS (medium)
    char Buffer[520];  // src: GUESS (high)
    const char* fallbackName;  // src: GUESS (low)
    const char* name;  // src: GUESS (low)
    const char* toFree;  // src: GUESS (medium)

    if (self->messageBox == nullptr) return;
    statusName = 0;
    statusFlags = 0;
    if (sub_140649320(g_GlobalSingleton_ctor_ptr, &statusName, &level, &percent) != 3) {
        fallbackName = str_Empty_19;
        name = str_Empty_19;
        if (statusName) name = statusName;
        if (g_Static_ReleaseGlobalObject_data) fallbackName = (const char*)g_Static_ReleaseGlobalObject_data;
        snprintf_9b5e0(Buffer, 0x200u, str_SSD, fallbackName, name, level);
        MessageBoxMenu_SetMessageText(self->messageBox, Buffer);
        // keep the cached minimum percent at +0x94
        if (percent < self->percent)
            self->percent = percent;
    }
    toFree = statusName;
    if (toFree) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate((void*)toFree, false);
    }
}
