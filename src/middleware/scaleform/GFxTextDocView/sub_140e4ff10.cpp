// name: GFxTextDocView::SetSelectionBackgroundColor  // src: SCALEFORM_SDK (called from a matched function 0.784, 1 matched callees agree; declared void GFxTextDocView::SetSelectionBackgroundColor(unsigned long))
#include "types/GFxTextDocView.h"
#include "types/BSScaleformMovieLoadRecord.h"

namespace {
// Struct_140e4ff10_bytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4ff10_bytes {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e4ff10_bytes) == 0x8, "Struct_140e4ff10_bytes layout");
}

namespace {
// Struct_140e4ff10_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4ff10_subObject {
    unsigned char _pad_0[0x30];
    unsigned short unk30;  // 30
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_140e4ff10_subObject) == 0x38, "Struct_140e4ff10_subObject layout");
}

namespace {
// Struct_140e4ff10_fields: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4ff10_fields {
    unsigned char _pad_0[0x2C];
    int underlineColor;                          // 2C  src: GUESS (low)
    unsigned short unk30;               // 30
    unsigned char _pad_32[0x6];
    unsigned char flags;  // 38  src: GUESS (low)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140e4ff10_fields) == 0x40, "Struct_140e4ff10_fields layout");
}

extern "C" BSScaleformMovieLoadRecord* GFxTextDocView_GetSelectionHighlighterDesc_4dcf0(char* self);  // 140e4dcf0

// Sets the 0x08 flag and dword field at +0x2c of sub_140e4dcf0(task) when it differs from newValue, then clears a word at (*(void**)((char*)task + 0x28)) + 0x30.
extern "C" void* sub_140e4ff10(GFxTextDocView* task /* src: GUESS (medium) */, int newValue /* src: GUESS (medium) */) {
    Struct_140e4ff10_subObject* subObject = (Struct_140e4ff10_subObject*)GFxTextDocView_GetSelectionHighlighterDesc_4dcf0((char*)task);  // src: GUESS (low)
    Struct_140e4ff10_fields* fields = (Struct_140e4ff10_fields*)subObject;  // src: GUESS (low)
    unsigned char flags = fields->flags;  // src: GUESS (medium)
    int curValue;  // src: GUESS (medium)
    if ((flags & 8) != 0) {
        curValue = fields->underlineColor;
    } else {
        // The flag bit is clear, so the stored value is read as a 3-byte field, zeroing the rest.
        unsigned int valueBits;  // src: GUESS (low)
        Struct_140e4ff10_bytes* bytes = (Struct_140e4ff10_bytes*)&valueBits;  // src: GUESS (low)
        ((char*)bytes)[0] = 0;
        *(unsigned short*)bytes->unk01 = 0;
        ((char*)bytes)[3] = 0;
        curValue = valueBits;
    }
    if (curValue != newValue) {
        fields->flags = flags | 8;
        fields->underlineColor = newValue;
        subObject = (Struct_140e4ff10_subObject*)(task->pHighlight);
        subObject->unk30 = 0;
    }
    return subObject;  // src: GUESS (low)
}
