// name: hkbMessageLog::hkbMessageLog  // src: FO4_PDB (hkbMessageLog::hkbMessageLog, exact hash of the masked bytes, unique on both sides)
// sub_140b1d200: TLS-keyed 0x10-byte allocation into *a1, returns a1
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b1d200_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbMessageLog at the same offsets
struct Struct_140b1d200_a1 {
    void* messages;                        // 00
    unsigned int maxMessages;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b1d200_a1) == 0x10, "Struct_140b1d200_a1 layout");
}

namespace {
// Struct_140b1d200_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1d200_v {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140b1d200_v) == 0x10, "Struct_140b1d200_v layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" char* sub_140b1d200(Struct_140b1d200_a1* a1) {
    a1->maxMessages = 0x7FFFFFFF;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140b1d200_v* v = (Struct_140b1d200_v*)obj->blockAlloc(0x10);
    if (v) {
        v->unk00 = 0;
        v->unk08 = 0;
        v->unk0C = 0x80000000;
        a1->messages = v;
    } else {
        *(unsigned long long*)&a1->messages = 0;
    }
    return (char*)a1;
}
