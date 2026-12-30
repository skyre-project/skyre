// name: `anonymous namespace'::DebugTextPrinterFunctor::operator()  // src: FO4_PDB (??RDebugTextPrinterFunctor@?A0x49d52de2@@QEAA?AW4ForEachResult@BSContainer@@IV?$NiPointer@VBSNavmeshReferenceObstacleArray@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.2, 3.2 above the next one)
// sub_1404d1910: walk ref entries at a1+0x20, log each reference and its navmesh ids via a2's logger vtable +0x30, release refs.
#include "types/TESForm.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404d1910_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d1910_entry {
    unsigned char _pad_0[0x8];
    char* navmeshList;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d1910_entry) == 0x18, "Struct_1404d1910_entry layout");
}

namespace {
// Struct_1404d1910_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d1910_p {
    unsigned char _pad_0[0x28];
    unsigned int count;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d1910_p) == 0x2C, "Struct_1404d1910_p layout");
}

namespace {
// Struct_1404d1910_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1910_form {
    unsigned char _pad_0[0x14];
    int typeCode;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d1910_form) == 0x18, "Struct_1404d1910_form layout");
}

// Opaque_1404d1910_end: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d1910_end;

namespace {
// Struct_1404d1910_logger: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1910_logger {
    void* console;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d1910_logger) == 0x8, "Struct_1404d1910_logger layout");
}

namespace {
// Struct_1404d1910_vtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1910_vtbl {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1404d1910_vtbl) == 0x38, "Struct_1404d1910_vtbl layout");
}

namespace {
// Struct_1404d1910_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d1910_ref {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d1910_ref) == 0x28, "Struct_1404d1910_ref layout");
}

extern "C" void Pathing_GetFormByNumericID(void* a, void* b);  // 1404db7d0
extern "C" char* DAT_1431df208;
extern "C" char DAT_1418dbcc8[];
extern "C" char DAT_1418dbce0[];

namespace {
struct RefHold {
    char* volatile p;
    __forceinline RefHold(char* q) : p(q) {}
    __forceinline ~RefHold() {
        char* r = p;
        if (r && _InterlockedExchangeAdd((volatile long*)(r + 8), -1) == 1)
            ((NiRefObject*)r)->DeleteThis();
    }
};
__forceinline char* ElemAt(char* ref, unsigned int i) {
    return *(char**)(*(char**)(ref + 0x18) + (uintptr_t)i * 8);
}
}

extern "C" int sub_1404d1910(Struct_1404d1910_ref* ref /* src: GUESS (medium) */, Struct_1404d1910_logger* logger /* src: GUESS (medium) */) {
    char* entries = (char*)ref->entries;  // src: GUESS (medium)
    Struct_1404d1910_entry* entry = nullptr;  // src: GUESS (medium)
    Opaque_1404d1910_end* end = nullptr;  // src: GUESS (medium)
    char* stop = nullptr;  // src: GUESS (low)
    if (entries) {
        end = (Opaque_1404d1910_end*)(entries + 0x18 * ref->capacity);
        unsigned char found = 0;  // src: GUESS (low)
        entry = (Struct_1404d1910_entry*)entries;
        do {
            if ((uintptr_t)entry >= (uintptr_t)end)
                break;
            if (entry->next)
                found = 1;
            else
                ++entry;
        } while (!found);
        stop = entries + 0x18 * ref->capacity;
    }
    if ((char*)entry != stop) {
        do {
            {
                // Hold a reference on the entry's ref for the duration of this block.
                RefHold hold(entry->navmeshList);  // src: GUESS (low)
                if (hold.p)
                    _InterlockedIncrement((volatile long*)(hold.p + 8));
                unsigned int formId = *(unsigned int*)entry;  // src: GUESS (medium)
                Struct_1404d1910_form* form = (Struct_1404d1910_form*)((char* (*)(char*, char*))Pathing_GetFormByNumericID)(Pathing_pInstance, (char*)(uintptr_t)formId);  // src: GUESS (low)
                if (form) {
                    int typeCode = form->typeCode;  // src: GUESS (low)
                    Struct_1404d1910_vtbl* vtbl = (Struct_1404d1910_vtbl*)*(char**)logger->console;  // src: GUESS (low)
                    char* displayName = (char*)((TESForm*)form)->GetFormEditorID();  // src: GUESS (low)
                    (((void (*)(char*, int, int, const char*, ...))vtbl->unk30))((char*)logger->console, 1, 3, str_ReferenceSX, displayName, typeCode);
                }
                unsigned int i = 0;
                if (((Struct_1404d1910_p*)hold.p)->count) {
                    do {
                        unsigned int j = 0;
                        if (*(unsigned int*)(ElemAt(hold.p, i) + 0xB0)) {
                            do {
                                unsigned int navmeshId = **(unsigned int**)(*(char**)(ElemAt(hold.p, i) + 0xA0) + (uintptr_t)j * 8);  // src: GUESS (low)
                                (*(void (**)(char*, int, int, const char*, ...))(*(char**)logger->console + 0x30))((char*)logger->console, 1, 3, str_NavmeshX, navmeshId);
                                j++;
                            } while (j < *(unsigned int*)(ElemAt(hold.p, i) + 0xB0));
                        }
                        i++;
                    } while (i < ((Struct_1404d1910_p*)hold.p)->count);
                }
            }
            do {
                ++entry;
            } while ((uintptr_t)entry < (uintptr_t)end && !entry->next);
        } while ((char*)entry != stop);
    }
    return 1;
}
