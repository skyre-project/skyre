// name: hkMonitorStream::init  // src: HAVOK_SDK (between matched neighbours of the same object 0.800; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkMonitorStream::init(void))
// sub_140aa8880: TLS-slot lazy 0x28-byte block allocate/zero and TlsSetValue publish
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aa8880_v1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aa8880_v1_2 {
    unsigned long long bufferStart;           // 00  src: GUESS (low)
    unsigned long long current;           // 08  src: GUESS (low)
    unsigned long long bufferEnd;           // 10  src: GUESS (low)
    unsigned long long softEnd;           // 18  src: GUESS (low)
    unsigned long long isOwned;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140aa8880_v1_2) == 0x28, "Struct_140aa8880_v1_2 layout");
}

namespace {
// Struct_140aa8880_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa8880_v1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140aa8880_v1) == 0x28, "Struct_140aa8880_v1 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" DWORD DAT_14325a8e0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140aa8880(void) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->debug;
    void* (*alloc)(void*, unsigned int) =
        (void* (*)(void*, unsigned int))(*(void***)obj)[1];
    Struct_140aa8880_v1* monitorStream = (Struct_140aa8880_v1*)alloc(obj, 0x28);
    if (monitorStream) {
        ((Struct_140aa8880_v1_2*)monitorStream)->bufferStart = 0;
        ((Struct_140aa8880_v1_2*)monitorStream)->current = 0;
        ((Struct_140aa8880_v1_2*)monitorStream)->bufferEnd = 0;
        ((Struct_140aa8880_v1_2*)monitorStream)->softEnd = 0;
        ((Struct_140aa8880_v1_2*)monitorStream)->isOwned = 0;
    }
    TlsSetValue(hkMonitorStream_m_instance, monitorStream);
    ((char*)monitorStream)[0x20] = 0;
    ((Struct_140aa8880_v1_2*)monitorStream)->bufferStart = 0;
    ((Struct_140aa8880_v1_2*)monitorStream)->bufferEnd = 0;
    ((Struct_140aa8880_v1_2*)monitorStream)->current = 0;
    ((Struct_140aa8880_v1_2*)monitorStream)->softEnd = 0;
    return 0;
}
