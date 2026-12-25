// name: NiShadeProperty::CreateObject  // src: FO4_PDB (NiShadeProperty::CreateObject, name bridge: our GUESS name, sim 0.74, call graph consistent)
// sub_140f0ee40: NiShadeProperty factory — TLS tag scope, MM alloc 0x30, ctor, set vtable.
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiObjectNET.h"
#include <windows.h>
#include <intrin.h>

// Opaque_140f0ee40_tls: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_140f0ee40_tls;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a4c690[];

namespace {
struct TagScope {
    int* p;
    int old;
    ~TagScope() { *p = old; }
};
}

extern "C" NiObject* /* src: FO4_PDB */ sub_140f0ee40() {
    unsigned tagIdx = g_tls_index;  // src: GUESS (medium) TLS slot index
    Opaque_140f0ee40_tls* tls = (Opaque_140f0ee40_tls*)((char*)((void**)__readgsqword(0x58))[tagIdx] + 0x768);  // src: GUESS (medium) per-thread tag block
    int* tagSlot = (int*)tls;  // src: GUESS (medium) per-thread tag word
    TagScope g{tagSlot, *tagSlot};  // src: GUESS (medium) restores previous tag on scope exit
    *tagSlot = 0x3D;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiObjectNET* obj = (NiObjectNET*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30ull, 0, false);  // src: GUESS (medium) allocated NiShadeProperty
    NiObjectNET* created;  // src: GUESS (medium) factory return value
    if (obj) {
        obj->Construct();
        (*(void**)obj) = NiShadeProperty_vftable;
        created = obj;
    } else {
        created = nullptr;
    }
    return created;  // src: GUESS (low)
}
