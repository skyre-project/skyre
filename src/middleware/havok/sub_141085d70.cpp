// name: hkPackedNiTriStripsData::~hkPackedNiTriStripsData_141085d70  // src: EXE (destructor, RTTI: sets the vtable of hkPackedNiTriStripsData first and that of NiRefObject last)
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a83ef0[];  // vtables: retail stores their ADDRESS (lea)
extern "C" char DAT_1417fffb8[];
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14369a810[];
extern "C" long DAT_14331c620;

namespace {
struct Obj {
    void** vt;
    char pad[0x18];
    void* f20;
    void* f28;
    void* f30;
    void* f38;
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void** sub_141085d70(Obj* self) {
    {
        TagScope g((unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768), 0x35);
        self->vt = (void**)hkPackedNiTriStripsData_vftable;
        if (self->f20) {
            if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(self->f20, false);
        }
        if (self->f28) {
            if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(self->f28, false);
        }
        if (self->f38) {
            if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(self->f38, false);
        }
        if (self->f30) {
            if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(self->f30, false);
        }
    }
    self->vt = (void**)NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}
