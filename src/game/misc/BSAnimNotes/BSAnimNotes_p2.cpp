// BSAnimNotes: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimNotes.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSAnimNotes.cpp.
#include "mem_context.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/BSAnimNotes.h"
#include "types/NiObject.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

// Opaque_140f8abd0_noteArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8abd0_noteArray;
extern "C" char DAT_141a5c388[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
// 140edcbc0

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
    MemoryManager::Instance().Deallocate(noteArray, 0);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

MADE_BY(NiObject, 0x20, 140edcbc0);
namespace made {
namespace {
struct BSAnimNotes : NiObject {
    __forceinline BSAnimNotes() {
        ::BSAnimNotes* obj = (::BSAnimNotes*)this;
        (*(void**)obj) = BSAnimNotes_vftable;
        obj->noteA = 0;
        obj->numNotes = 0;
    }
};
}
}  // namespace made

// sub_140f8acb0  name: BSAnimNotes::Create  // src: GUESS (confidence: medium) (allocates 0x20 bytes via MemoryManager, runs ctor, sets vtable, returns object or null)
// Makes one BSAnimNotes.
// static
BSAnimNotes* BSAnimNotes::Create() {
    SKD_FN(140f8acb0);
    AutoMemContext context(MC_GB_ANIMATION);
    return (BSAnimNotes*)new made::BSAnimNotes;
}
