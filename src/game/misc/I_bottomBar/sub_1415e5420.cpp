// name: I_bottomBar::ActivateEntryByName  // src: GUESS (confidence: medium) (scans nested entry lists for a form whose name matches, then calls vfunc+0xC8 on the match)
// Iterates this->+0x78 object list, matches name via vfunc+0xE0 result string, then calls vfunc+0xC8.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e5420_formSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e5420_formSlot {
    void* form;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e5420_formSlot) == 0x8, "Struct_1415e5420_formSlot layout");
}

namespace {
// Struct_1415e5420_form: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5420_form {
    unsigned char _pad_0[0x50];
    int entryType;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x14];
    void* nameHolder;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e5420_form) == 0x70, "Struct_1415e5420_form layout");
}

namespace {
// Struct_1415e5420_nameHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5420_nameHolder {
    unsigned char _pad_0[0x58];
    void* formName;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x10];
    unsigned long long nameCapacity;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e5420_nameHolder) == 0x78, "Struct_1415e5420_nameHolder layout");
}

namespace {
// Struct_1415e5420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5420_self {
    unsigned char _pad_0[0x78];
    void* entryLists;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x8];
    unsigned int listCount;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_1415e5420_self) == 0x90, "Struct_1415e5420_self layout");
}

extern "C" char DAT_141b58020[];

extern "C" char sub_1415e5420(Struct_1415e5420_self* self, const char* name /* src: GUESS (high) */) {
    unsigned int listIndex = 0;  // src: GUESS (medium)
    unsigned int entryIndex = 0;  // src: GUESS (medium)
    if (!self->listCount) return 0;
    for (;;) {
        char** entryLists = (char**)self->entryLists;  // src: GUESS (medium)
        entryIndex = 0;
        if ((unsigned int)((*(long long*)(entryLists[listIndex] + 0x60) - *(long long*)(entryLists[listIndex] + 0x58)) >> 3)) {
            for (;;) {
                char* entry = entryLists[listIndex];  // src: GUESS (medium)
                Struct_1415e5420_formSlot* formSlot = (Struct_1415e5420_formSlot*)(*(void* (**)(void*, unsigned int))(*(char**)entry + 0xe0))(entry, entryIndex);  // src: GUESS (medium)
                if (formSlot) {
                    Struct_1415e5420_form* form = (Struct_1415e5420_form*)formSlot->form;  // src: GUESS (medium)
                    if (form && form->entryType == 1) {
                        Struct_1415e5420_nameHolder* nameHolder = (Struct_1415e5420_nameHolder*)form->nameHolder;  // src: GUESS (medium)
                        const char* formName;  // src: GUESS (medium)
                        if (nameHolder) {
                            formName = (char*)&nameHolder->formName;
                            if (nameHolder->nameCapacity >= 0x10)
                                formName = (const char*)nameHolder->formName;
                        } else {
                            formName = str_Empty_19;
                        }
                        if (!strcmp(name, formName)) goto found;
                    }
                }
                entryLists = (char**)self->entryLists;
                if (++entryIndex >= (unsigned int)((*(long long*)(entryLists[listIndex] + 0x60) - *(long long*)(entryLists[listIndex] + 0x58)) >> 3)) break;
            }
        }
        if (++listIndex >= self->listCount) return 0;
    }
found: {
    char* target = (((char**)self->entryLists))[listIndex];  // src: GUESS (medium)
    return (*(char (**)(void*, unsigned int))(*(char**)target + 0xc8))(target, entryIndex);
}
}
