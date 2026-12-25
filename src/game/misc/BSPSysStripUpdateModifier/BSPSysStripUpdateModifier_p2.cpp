// BSPSysStripUpdateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysStripUpdateModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPSysStripUpdateModifier.cpp.
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSPSysStripUpdateModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" char DAT_14369a278[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a72fa8[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) {
        char** tls = (char**)__readgsqword(0x58);
        char* base = tls[*(unsigned*)g_tls_index];
        slot = (unsigned*)(base + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_141002cd0  name: BSPSysStripUpdateModifier::CreateClone  // src: GUESS (confidence: medium) (sets a TLS heap tag, allocates 0x38 bytes via MemoryManager, runs ctor, sets vtable, returns object)
// sub_141002cd0: sets TLS tag 0x3D, allocates 0x38-byte object via MM, runs ctor, sets vtable, restores tag.
// static
BSPSysStripUpdateModifier* BSPSysStripUpdateModifier::CreateClone_141002cd0() {
    SKD_FN(141002cd0);
    TagScope ts(0x3D);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPSysStripUpdateModifier* obj = (BSPSysStripUpdateModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140fa12b0();  // src: GUESS (low)
        (*(void**)obj) = BSPSysStripUpdateModifier_vftable;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
