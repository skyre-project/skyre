// name: BSSubIndexTriShape::Create  // src: GUESS (confidence: low) (file directory and 0x178-byte allocation)
#include "types/BSSubIndexTriShape.h"
#include "types/MemoryManager.h"
#include "types/BSTriShape.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140ff6480_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff6480_tls {
    unsigned char _pad_0[0x768];
    int memoryContext;  // 768  src: GUESS (medium)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_140ff6480_tls) == 0x770, "Struct_140ff6480_tls layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a70f88[];

namespace {
struct TlsRestore {
    int* slot;
    int old;
    __forceinline ~TlsRestore() { *slot = old; }
};
}

extern "C" BSTriShape* sub_140ff6480() {
    // Per-thread slot; the guard restores the previous value on exit.
    Struct_140ff6480_tls* tls = (Struct_140ff6480_tls*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)g_tls_index * 8);  // src: GUESS (medium)
    TlsRestore tlsRestore = {(int*)&tls->memoryContext, tls->memoryContext};  // src: GUESS (medium)
    tls->memoryContext = 0x3d;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSSubIndexTriShape* obj = (BSSubIndexTriShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x178ULL, 0, false);  // src: GUESS (medium)
    BSSubIndexTriShape* result = 0;  // src: GUESS (high)
    if (obj) {
        obj->Construct_140ef2250();
        BSSubIndexTriShape* bytes = obj;  // src: GUESS (medium)
        // Vtable pointer followed by zeroed fields and a default byte at 0x150.
        *(void**)bytes = BSSubIndexTriShape_vftable;
        *(unsigned long long*)&bytes->numSegments = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
        bytes->segmentData = 0;
        *(unsigned short*)&bytes->needsSegmentUpdate = 0;
        bytes->type = 8;
        result = obj;
    }
    return result;
}
