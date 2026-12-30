// name: hkProcessFactory::createProcess  // src: HAVOK_SDK (similar code, object vote 0.940; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkProcess * hkProcessFactory::createProcess(int,hkArray<hkProcessContext *,hkContainerHeapAllocator> &))
// Lock CS at this+0x28, dispatch table[a2] (stride 0x18, fn at +8) with a3, unlock, return result.
#include "types/hkProcessFactory.h"
#include "types/hkProcess.h"
#include <windows.h>

namespace {
// Struct_14115a830_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14115a830_unk18_el {
    unsigned char _pad_0[0x8];
    unsigned char createFunc[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_14115a830_unk18_el) == 0x18, "Struct_14115a830_unk18_el layout");
}

extern "C" hkProcess* sub_14115a830(hkProcessFactory* factory /* src: GUESS (medium) */, int slotIdx /* src: GUESS (medium) */, __int64 contexts /* src: GUESS (low) */) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)(void*)factory->criticalSection;
    __int64 idx = slotIdx;
    EnterCriticalSection(cs);
    __int64 r = (*(__int64 (**)(__int64))((Struct_14115a830_unk18_el*)factory->name2creationFunction.data)[idx].createFunc)(contexts);
    LeaveCriticalSection(cs);
    return (hkProcess*)r;
}
