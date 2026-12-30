// name: GFxTextCompositionString::Reformat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.867, 1 matched callees agree; declared void GFxTextCompositionString::Reformat(void))
// sub_140e53400: look up entry via sub_140e41280, bump its word at +0x44, set flag bit 0x1 at +0x1c8 of a1->0x18->0x10.
#include "types/Struct_140e512f0.h"
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextEditorKit.h"

namespace {
// Struct_140e53400_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e53400_x10 {
    unsigned char _pad_0[0x10];
    void* styledText;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e53400_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e53400_unk10 {
    unsigned char _pad_0[0x1C8];
    unsigned char rtFlags;  // 1C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e53400_unk10) == 0x1C9, "Struct_140e53400_unk10 layout");
}

namespace {
// Struct_140e53400_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e53400_entry {
    unsigned char _pad_0[0x44];
    short modCounter;  // 44  src: GUESS (medium)
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_140e53400_entry) == 0x48, "Struct_140e53400_entry layout");
}
extern "C" void* GFxStyledText_GetParagraphByIndex(void*, void*, void*, void*);  // 140e41280

namespace {
struct EntryArr {
    void** data;
    int count;
};
}

extern "C" void sub_140e53400(GFxTextCompositionString* self) {
    // sub_140e41280 is FindRangeForKey; it fills (table, index).
    long long lookup[2];  // src: GUESS (medium) out-param pair: table pointer and index
    GFxStyledText_GetParagraphByIndex(((Struct_140e53400_x10*)(*(char**)&self->pEditorKit->pDocView))->styledText,
                                      lookup, (self->String_StartIndex), nullptr);
    EntryArr* table = (EntryArr*)lookup[0];  // src: GUESS (medium)
    if (table) {
        long long index = lookup[1];  // src: GUESS (high) bounds-checked against table->count
        if (index >= 0) {
            if (index < table->count) {
                Struct_140e53400_entry* entry = (Struct_140e53400_entry*)table->data[index];  // src: GUESS (medium)
                if (entry) {
                    ++entry->modCounter;
                    // owner object whose +0x10 sub-object carries the flag byte
                    Struct_140e512f0* owner = ((Struct_140e512f0*)self->pEditorKit);  // src: GUESS (low)
                    ((Struct_140e53400_unk10*)owner->unk10)->rtFlags |= 1u;
                }
            }
        }
    }
}
