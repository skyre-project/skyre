// name: hkPackedNiTriStripsData::~hkPackedNiTriStripsData_141085d70  // src: EXE (destructor, RTTI: sets the vtable of hkPackedNiTriStripsData first and that of NiRefObject last)
#include "mem_context.h"
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a83ef0[];  // vtables: retail stores their ADDRESS (lea)
extern "C" char DAT_1417fffb8[];
extern "C" unsigned int DAT_14369a278;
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

}

extern "C" void** sub_141085d70(Obj* self) {
    {
        AutoMemContext g(MC_HAVOK_SHAPE);
        self->vt = (void**)hkPackedNiTriStripsData_vftable;
        if (self->f20) {
            FreeGameBlock(self->f20);
        }
        if (self->f28) {
            FreeGameBlock(self->f28);
        }
        if (self->f38) {
            FreeGameBlock(self->f38);
        }
        if (self->f30) {
            FreeGameBlock(self->f30);
        }
    }
    self->vt = (void**)NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}
