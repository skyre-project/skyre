// BSAnimNotes: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimNotes.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSAnimNotes.cpp.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/BSAnimNotes.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiObject.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140f8abd0_noteArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8abd0_noteArray;
extern "C" char DAT_141a5c388[];
extern "C" char DAT_1417fffb8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long DAT_14331c620;
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObject* NiObject_ctor(NiObject* self);
// 140edcbc0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f8abd0  name: BSAnimNotes::~BSAnimNotes  // src: EXE (RTTI BSAnimNotes; destructor stores vtbl_141a5c388)
void** BSAnimNotes::Destruct() {
    SKD_FN(140f8abd0);
    (*(void**)this) = BSAnimNotes_vftable;
    for (unsigned int i = 0; i < this->numNotes; i = i + 1) {  // src: GUESS (high) loop index over note entries
        char* entry = *(char**)((char*)this->noteA + 8 * i);  // src: GUESS (medium) note item pointer
        if (entry)
            ((PolymorphicObject*)entry)->DeletingDtor(1);
    }
    Opaque_140f8abd0_noteArray* noteArray = (Opaque_140f8abd0_noteArray*)this->noteA;  // src: GUESS (medium) note array freed below
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(noteArray, 0);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_140f8acb0  name: BSAnimNotes::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs ctor, sets vtable, returns object or null)
// sub_140f8acb0: TLS-tagged MM allocate of 0x20-byte BSAnimNotes, ctor, vtable set; returns object or null.
// static
BSAnimNotes* BSAnimNotes::Create() {
    SKD_FN(140f8acb0);
    // per-thread block; the allocation tag is set for the duration of the call
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tag((unsigned*)&tls->memContext);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSAnimNotes* obj = (BSAnimNotes*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (high)
    if (obj) {
        NiObject_ctor(obj);  // src: GUESS (low)
        (*(void**)obj) = BSAnimNotes_vftable;
        obj->noteA = 0;
        obj->numNotes = 0;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
