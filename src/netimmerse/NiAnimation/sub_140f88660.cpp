// name: NiStringPalette::AllocateEntry  // src: GUESS (confidence: low) (0x20-byte allocation, constructor call, vtable store, zeroed fields; caller is NiStringPalette::Crea)
#include "types/NiObject.h"
#include "types/NiStringPalette.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiObject;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a5bac0[];

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* p /* src: GUESS (low) */) : slot(p), old(*p) { *p = 0x3F; }
    ~TagScope() { *slot = old; }
};
}

// NiStringPalette-style object factory: TLS-tagged alloc (0x20 bytes) + ctor + vtable init.
extern "C" NiStringPalette* sub_140f88660() {
    int* slot = (int*)((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (low) (TLS slot holding the alloc tag)
    TagScope tagScope(slot);  // src: GUESS (low) (RAII tag set/restore around the alloc)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (0x20-byte object allocation)
    if (obj) {
        NiObject_ctor((NiObject*)obj);  // src: GUESS (low)
        obj[0] = NiStringPalette_vftable;
        obj[2] = 0;
        obj[3] = 0;
    }
    return (NiStringPalette*)obj;  // src: GUESS (low)
}
