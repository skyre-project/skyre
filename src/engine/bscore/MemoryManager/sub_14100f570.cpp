// name: MemoryManager::AllocateBlock  // src: GUESS (confidence: low) (packs {size, alignment=4, flags, 0} into a record and makes a virtual call on a global allocator)
// Virtual dispatch via DAT_143330190 vtable+0x40 with a packed {int,int,int,qword} arg record.
#include "d3d11_slots.h"
#include "types/Struct_14100f570.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14100f570_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f570_unusedCtx;

extern "C" void* DAT_143330190;

#pragma pack(push, 1)
namespace {
struct Args {
    int size;  // src: GUESS (medium)
    int alignment;  // src: GUESS (medium)
    int flags;  // src: GUESS (medium)
    long long reserved;  // src: GUESS (medium)
};
}
#pragma pack(pop)

extern "C" long long sub_14100f570(Opaque_14100f570_unusedCtx* unusedCtx /* src: GUESS (low) */, Struct_14100f570* recordPtr /* src: GUESS (low) */, int size /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    Args v;
    v.size = size;
    v.flags = flags;
    v.reserved = 0;
    v.alignment = 4;
    long long* nextPtr = (long long*)&recordPtr->unk08;  // src: GUESS (low)
    long long result = ((long long (*)(void*, long long, void*, void*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateUnorderedAccessView)(
        BSGraphics_pDevice, recordPtr->unk00, &v, nextPtr);
    return result;
}
