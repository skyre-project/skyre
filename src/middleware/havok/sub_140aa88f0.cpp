// name: hkMonitorStream::quit  // src: HAVOK_SDK (called from a matched function 0.986; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMonitorStream::quit(void))
// sub_140aa88f0: TLS-driven flush of a buffer object, then TlsSetValue(slot, NULL).
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aa88f0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa88f0_p {
    void* buffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long bufferEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char isBufferOwned;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140aa88f0_p) == 0x28, "Struct_140aa88f0_p layout");
}

extern "C" DWORD DAT_14325a8e0;
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" BOOL sub_140aa88f0(Struct_140aa88f0_p* monitorState /* src: GUESS (high) */) {
    Struct_140aa88f0_p* p = monitorState;
    LPVOID monitorStream = TlsGetValue(hkMonitorStream_m_instance);
    char* buffer = (char*)p->buffer;
    if (buffer && p->isBufferOwned) {
        unsigned int n = (unsigned int)p->bufferEnd - (unsigned int)(unsigned long long)buffer;
        hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = t->debug;
        obj->bufFree(buffer, n);
    }
    hkMemoryRouter* t2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj2 = t2->debug;
    obj2->blockFree(monitorStream, 0x28);
    return TlsSetValue(hkMonitorStream_m_instance, nullptr);
}
