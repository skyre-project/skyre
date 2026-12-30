// name: SyncEntryFlagsByName  // src: GUESS (confidence: low) (scans list at +0x68 by name via _stricmp, copies flag byte, notifies owner at +0x58, optional tail c)
// sub_1415f8750: find matching entry by name in a1->0x68 list, copy flags, notify, optional tail call sub_1415f7c00.
#include "types/Struct_1415f8750.h"
#include "types/LoadOrderBox.h"
#include "types/LoadOrder.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1415f8750_entryData;
}
namespace {
// Struct_1415f8750_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f8750_entry {
    unsigned char _pad_0[0xA0];
    Struct_1415f8750_entryData* entryData;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f8750_entry) == 0xA8, "Struct_1415f8750_entry layout");
}

namespace {
// Struct_1415f8750_entryData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f8750_entryData {
    unsigned char _pad_0[0x80];
    char* targetName;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x50];
    unsigned char isLiked;  // D8  src: GUESS (medium)
    unsigned char _pad_D9[0x7];
};
static_assert(sizeof(Struct_1415f8750_entryData) == 0xE0, "Struct_1415f8750_entryData layout");
}

namespace {
// Struct_1415f8750_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f8750_unk00 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1415f8750_unk00) == 0x38, "Struct_1415f8750_unk00 layout");
}

namespace {
// Struct_1415f8750_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f8750_unk58 {
    unsigned char _pad_0[0x70];
    void* owner;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f8750_unk58) == 0x78, "Struct_1415f8750_unk58 layout");
}

// Opaque_1415f8750_internedNote: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f8750_internedNote;

namespace {
// Struct_1415f8750_entry2_unkA0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415f8750_entry2::unkA0; class not known)
struct Struct_1415f8750_entry2_unkA0 {
    unsigned char _pad_0[0xE1];
    unsigned char unkE1;  // E1
};
static_assert(sizeof(Struct_1415f8750_entry2_unkA0) == 0xE2, "Struct_1415f8750_entry2_unkA0 layout");
}

namespace {
// Struct_1415f8750_entry2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f8750_entry2 {
    Struct_1415f8750_unk00* unk00;  // 00
    unsigned char _pad_8[0x98];
    Struct_1415f8750_entry2_unkA0* entryData;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f8750_entry2) == 0xA8, "Struct_1415f8750_entry2 layout");
}

extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" char* sub_141600750(char* a, char* b);
extern "C" unsigned long long UI_bottomBar_SetButtonText(void* self, long long v, const char* r);  // 1415e5c60
extern "C" char DAT_141b58020[];
extern "C" char str_141b5a070[];
extern "C" char str_141b5a094[];

extern "C" void sub_1415f8750(LoadOrder* self /* src: GUESS (medium) */, Struct_1415f8750* src /* src: GUESS (medium) */, char tailCall /* src: GUESS (medium) */) {
    unsigned int index /* src: GUESS (medium) */ = 0;
    LoadOrderBox* list /* src: GUESS (medium) */ = self->loadOrderBox;
    if (list->entries.size) {
        for (;;) {
            // Compare names case-insensitively; a missing name falls back to the empty-name sentinel.
            const char* targetName /* src: GUESS (medium) */ = str_Empty_19;
            char* srcName /* src: GUESS (medium) */ = (char*)src->unk80;
            Struct_1415f8750_entry* entry /* src: GUESS (medium) */ = (Struct_1415f8750_entry*)((char**)list->entries.data)[index];
            Struct_1415f8750_entryData* entryData /* src: GUESS (medium) */ = entry->entryData;
            if (entryData->targetName)
                targetName = entryData->targetName;
            const char* cmpName /* src: GUESS (medium) */ = str_Empty_19;
            if (srcName)
                cmpName = (const char*)src->unk80;
            if (targetName ? _stricmp(cmpName, targetName) == 0 : srcName == 0)
                break;
            index = index + 1;
            if (index >= list->entries.size)
                goto LABEL_17;
        }
        {
            // Matched entry: copy the flag byte, then update its flags via the entry's handler.
            Struct_1415f8750_entry* entry /* src: GUESS (medium) */ = (Struct_1415f8750_entry*)((char**)list->entries.data)[index];
            Struct_1415f8750_entryData* entryData /* src: GUESS (medium) */ = entry->entryData;
            entryData->isLiked = src->unkD8;
            unsigned long long flags /* src: GUESS (medium) */ = src->unkE1;
            Struct_1415f8750_entry2* entry2 /* src: GUESS (medium) */ = (Struct_1415f8750_entry2*)((char**)list->entries.data)[index];
            void* fnPtr /* src: GUESS (medium) */ = entry2->unk00->unk30;
            if (fnPtr == (void*)sub_141600750)
                entry2->entryData->unkE1 = flags;
            else
                ((void (*)(void*, unsigned long long))fnPtr)(entry2, flags);
            // Pick the note text from the source flag and notify the owner (LoadOrder::SetModEntryText).
            const char* noteName /* src: GUESS (medium) */ = str_Like;
            if (!src->unkD8)
                noteName = str_Like;
            else
                noteName = str_Unlike;
            Opaque_1415f8750_internedNote* internedNote /* src: GUESS (medium) */ = (Opaque_1415f8750_internedNote*)StringInternMap_GetOrInsert(noteName);
            UI_bottomBar_SetButtonText(self->bottomBar, 1, (const char*)internedNote);
            void* owner /* src: GUESS (medium) */ = ((Struct_1415f8750_unk58*)self->bottomBar)->owner;
            (*(void (**)(void*))(*(char**)owner + 0xB0))(owner);
        }
    }
LABEL_17:
    if (tailCall)
        self->UpdateSelectedEntryInfo();
}
