// name: GASTextFieldProto::SetIMECompositionStringStyles  // src: GUESS (confidence: medium) (calls GetIMECompositionStringStyles / ParseStyle / SetIMECompositionStringStyles of GFx 3.3 GFxTextField.obj on the call's this object)
// sub_140d88a40: AS2 TextField method: takes the style category named by argument 0, parses the style object of argument 1
// into that slot of the text field's IME composition styles and stores the styles back on the text field.
#include <cstddef>

namespace {
// Struct_140d88a40_fnCall: the AS2 function call record (GASFnCall view); src: SHAPE (unk<offset>)
struct Struct_140d88a40_fnCall {
    unsigned char _pad_0[0x10];
    void* thisObject;  // 10  // src: GUESS (confidence: high) (object interface, vtable slot 2 = object type)
    unsigned char _pad_18[0x18];
    void* env;                          // 30  // src: GUESS (confidence: high) (passed as environment to ToStringImpl)
    int argCount;                       // 38  // src: GUESS (confidence: high) (compared >= 1 before reading argument 0)
    unsigned char _pad_3c[0x4];
};
static_assert(sizeof(Struct_140d88a40_fnCall) == 0x40, "Struct_140d88a40_fnCall layout");
static_assert(offsetof(Struct_140d88a40_fnCall, argCount) == 0x38, "argCount");

// Struct_140d88a40_textField: GC ref-counted text field object; src: SHAPE (unk<offset>)
struct Struct_140d88a40_textField {
    void* vtbl;  // 00
    unsigned char _pad_8[0x8];
    unsigned int refCount;  // 10  // src: GUESS (confidence: high) (GRefCountBaseGC count and flags)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d88a40_textField) == 0x18, "Struct_140d88a40_textField layout");
static_assert(offsetof(Struct_140d88a40_textField, refCount) == 0x10, "refCount");

// Struct_140d88a40_character: the character the object interface belongs to; src: SHAPE (unk<offset>)
struct Struct_140d88a40_character {
    unsigned char _pad_0[0x1A8];
    Struct_140d88a40_textField* asObject;  // 1A8  // src: GUESS (confidence: medium) (the AS object of the text field character)
};
static_assert(offsetof(Struct_140d88a40_character, asObject) == 0x1A8, "asObject");

// Struct_140d88a40_stringNode: GASString node; src: SHAPE (unk<offset>)
struct Struct_140d88a40_stringNode {
    unsigned char _pad_0[0x10];
    int refCount;  // 10
};
static_assert(sizeof(Struct_140d88a40_stringNode) == 0x14, "Struct_140d88a40_stringNode layout");

// Struct_140d88a40_highlight: one highlight style (GFxTextHighlightInfo); src: SHAPE (unk<offset>)
struct Struct_140d88a40_highlight {
    unsigned int backgroundColor;       // 00  // src: GUESS (confidence: medium)
    unsigned int textColor;             // 04  // src: GUESS (confidence: medium)
    unsigned int underlineColor;        // 08  // src: GUESS (confidence: medium)
    unsigned char flags;                // 0C  // src: GUESS (confidence: medium)
    unsigned char _pad_d[0x3];
};
static_assert(sizeof(Struct_140d88a40_highlight) == 0x10, "Struct_140d88a40_highlight layout");

// Struct_140d88a40_imeStyle: the IME composition styles (GFxTextIMEStyle); src: SHAPE (unk<offset>)
struct Struct_140d88a40_imeStyle {
    Struct_140d88a40_highlight styles[5];  // 00
    unsigned char presenceMask;            // 50  // src: GUESS (confidence: medium) (bit per style that is set)
};
static_assert(sizeof(Struct_140d88a40_imeStyle) == 0x54, "Struct_140d88a40_imeStyle layout");
static_assert(offsetof(Struct_140d88a40_imeStyle, presenceMask) == 0x50, "presenceMask");

typedef int (*GetObjectTypeFn)(void* self);

// distance of the object interface inside its character; src: GUESS (confidence: medium)
const long long kCharacterInterfaceOffset = 0x98;
// distance of the object interface inside a GAS object; src: GUESS (confidence: medium)
const long long kObjectInterfaceOffset = 0x20;

__forceinline int ObjectType(void* object) {
    return ((GetObjectTypeFn)(*(void***)object)[2])(object);
}

__forceinline void AddRef(Struct_140d88a40_textField* object) {
    object->refCount = (object->refCount + 1) & 0x8FFFFFFF;
}

__forceinline void ResetStyle(Struct_140d88a40_highlight* style) {
    style->textColor = 0;
    style->underlineColor = 0;
    style->backgroundColor = 0;
    style->flags = 0;
}

__forceinline void CopyStyle(Struct_140d88a40_highlight* to, const Struct_140d88a40_highlight* from) {
    to->backgroundColor = from->backgroundColor;
    to->textColor = from->textColor;
    to->underlineColor = from->underlineColor;
    to->flags = from->flags;
}
}  // namespace

extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(void* node);  // 140d0a7e0
extern "C" void* GASFnCall_Arg(void* fn, int index);  // 140d0c7f0
extern "C" void GASValue_ToStringImpl(void* value, Struct_140d88a40_stringNode** out, void* env, int base, char noMeta);  // 140d0ead0
extern "C" int GFx_StringToIMEStyleCategory(Struct_140d88a40_stringNode** name);  // 140d91c20
extern "C" Struct_140d88a40_imeStyle* GASTextFieldObject_GetIMECompositionStringStyles(Struct_140d88a40_textField* textField);  // 140d922c0
extern "C" Struct_140d88a40_highlight* GASTextFieldProto_ParseStyle(Struct_140d88a40_highlight* out, Struct_140d88a40_fnCall* fn, int argIndex, const Struct_140d88a40_highlight* current);  // 140d967b0
extern "C" long long GASTextFieldObject_SetIMECompositionStringStyles(Struct_140d88a40_textField* textField, Struct_140d88a40_imeStyle* styles);  // 140d996a0

extern "C" void sub_140d88a40(Struct_140d88a40_fnCall* fn /* src: GUESS (high) */) {
    if (!fn->thisObject)
        return;

    Struct_140d88a40_textField* textField = nullptr;
    if (ObjectType(fn->thisObject) == 4) {
        void* thisObject = fn->thisObject;
        Struct_140d88a40_character* character =
            thisObject ? (Struct_140d88a40_character*)((char*)thisObject - kCharacterInterfaceOffset) : nullptr;
        Struct_140d88a40_textField** slot = &character->asObject;
        if (!*slot)
            return;
        AddRef(*slot);
        textField = *slot;
    } else {
        if (ObjectType(fn->thisObject) != 0xD)
            return;
        void* thisObject = fn->thisObject;
        textField = thisObject ? (Struct_140d88a40_textField*)((char*)thisObject - kObjectInterfaceOffset) : nullptr;
        if (!textField)
            return;
        AddRef(textField);
    }
    if (!textField)
        return;

    if (fn->argCount >= 1) {
        void* env = fn->env;
        Struct_140d88a40_stringNode* name;
        GASValue_ToStringImpl(GASFnCall_Arg(fn, 0), &name, env, -1, 0);
        long long category = GFx_StringToIMEStyleCategory(&name);
        if ((int)category < 5) {
            Struct_140d88a40_imeStyle* current = GASTextFieldObject_GetIMECompositionStringStyles(textField);
            Struct_140d88a40_imeStyle styles;
            for (int i = 0; i < 5; ++i)
                ResetStyle(&styles.styles[i]);
            styles.presenceMask = 0;
            unsigned char mask = 0;
            if (current) {
                mask = current->presenceMask;
                for (int i = 0; i < 5; ++i)
                    CopyStyle(&styles.styles[i], &current->styles[i]);
                styles.presenceMask = mask;
            }
            Struct_140d88a40_highlight* slot = &styles.styles[category];
            Struct_140d88a40_highlight parsed;
            Struct_140d88a40_highlight* result = GASTextFieldProto_ParseStyle(&parsed, fn, 1, slot);
            styles.presenceMask = mask | (1u << (int)category);
            CopyStyle(slot, result);
            GASTextFieldObject_SetIMECompositionStringStyles(textField, &styles);
        }
        Struct_140d88a40_stringNode* node = name;
        if (--node->refCount == 0)
            GASStringNode_ReleaseNode(node);
    }

    unsigned int refCount = textField->refCount;
    if (refCount & 0x3FFFFFF) {
        textField->refCount = refCount - 1;
        GRefCountBaseGC_323_ReleaseInternal(textField);
    }
}
