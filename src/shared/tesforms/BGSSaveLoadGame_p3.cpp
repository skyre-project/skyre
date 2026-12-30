// BGSSaveLoadGame: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadGame.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSSaveLoadGame.cpp.
#include "types/BGSSaveLoadGame.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct TESForm;
namespace {
// Struct_14061a590_ref_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061a590_ref_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14061a590_ref_2) == 0x30, "Struct_14061a590_ref_2 layout");
}
namespace {
// Struct_14061a590_slotTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061a590_slotTable {
    unsigned char _pad_0[0x8];
    unsigned char firstObject[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14061a590_slotTable) == 0x10, "Struct_14061a590_slotTable layout");
}
namespace {
// Struct_14061a590_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061a590_form {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0xE0];
    char* currentProcess;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061a590_form) == 0x100, "Struct_14061a590_form layout");
}
namespace {
// Struct_14061a590_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061a590_ref {
    unsigned char _pad_0[0x20];
    char* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061a590_ref) == 0x28, "Struct_14061a590_ref layout");
}
namespace {
// Struct_14061a590_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061a590_self {
    unsigned char _pad_0[0xA4];
    int capacity;                          // A4  src: GUESS (medium)
    int freeCount;                          // A8  src: GUESS (low)
    int lastFreeIndex;                          // AC  src: GUESS (low)
    unsigned char _pad_B0[0x10];
    void* slotTable;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_14061a590_self) == 0xC8, "Struct_14061a590_self layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" unsigned int BGSSaveLoadInitialData_GetInitialDataType_204c0(TESForm* self, unsigned int flags);  // 1406204c0
extern "C" void Actor_InitPackageLocations_867d0(Actor* a, void* b);  // 1406867d0
extern "C" unsigned int* BGSSaveLoadChangesMap_GetChangeFlags(void* self, void* out, unsigned int id);  // 140613330
extern "C" char DAT_143223e18[];

// sub_14061a590  name: BGSSaveLoadGame::PerformQueuedInitPackageLocations  // src: FO4_PDB (order: between 14061a4a0 and 14061ad20; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 263, here 287)
// Walks the self+0xC0 slot table, releasing each live entry (refcounted) and zeroing its pointer.
void BGSSaveLoadGame::PerformQueuedInitPackageLocations() {
    SKD_FN(14061a590);
    Struct_14061a590_self* self /* src: GUESS (high) */ = (Struct_14061a590_self*)this;
    Struct_14061a590_slotTable* slotTable = (Struct_14061a590_slotTable*)self->slotTable;  // src: GUESS (medium) (slot table base at +0xC0)
    if (slotTable) {
        int remaining = self->capacity;  // src: GUESS (medium) (entry count at +0xA4)
        if (remaining) {
            char* entry = (char*)&slotTable->firstObject;  // src: GUESS (medium) (16-byte entries, handle at -4, ptr at +0)
            do {
                --remaining;
                if (*(char**)entry) {
                    unsigned handle = *(unsigned*)(entry - 4);  // src: GUESS (medium) (handle from entry)
                    Struct_14061a590_form* form = 0;  // src: GUESS (medium) (resolved object from handle)
                    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &form);
                    Struct_14061a590_ref* ref = (Struct_14061a590_ref*)form;  // src: GUESS (low) (copy of resolved object)
                    if (form) {
                        if (form->currentProcess) {
                            unsigned flags;  // src: GUESS (low) (out param of sub_140613330)
                            BGSSaveLoadChangesMap_GetChangeFlags(*(char**)(*(char**)pSaveLoadGame + 0x330), &flags, form->formId);
                            if (!BGSSaveLoadInitialData_GetInitialDataType_204c0((TESForm*)ref, flags)) {
                                Actor_InitPackageLocations_867d0((Actor*)ref, (char*)(unsigned char)1);
                            }
                        }
                    }
                    if (ref) {
                        // Refcount decrement on the object's counter at +0x28; release when the low bits hit zero.
                        unsigned refCount = (unsigned)_InterlockedExchangeAdd((volatile long*)((Struct_14061a590_ref_2*)ref)->refCount, -1) - 1;  // src: GUESS (medium) (refcount after decrement)
                        if ((refCount & 0x3ff) == 0)
                            ((NiRefObject*)&ref->handleRefObject)->DeleteThis();
                    }
                    *(char**)entry = 0;
                }
                entry += 0x10;
            } while (remaining);
            remaining = self->capacity;
        }
        self->freeCount = remaining;
        self->lastFreeIndex = remaining;
    } else {
        *(char**)&self->capacity = 0;  // src: GUESS (confidence: low) (read off the code: member Struct_14061a590_self)
        self->lastFreeIndex = 0;
    }
}
