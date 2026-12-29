// name: GASStyleSheetProto::GetStyle  // src: GUESS (confidence: high) (the native of TextField.StyleSheet.getStyle: its `this' must be a StyleSheet, it looks the name up in the style manager and gives back an object with the CSS properties)
// sub_140e53c80: getStyle(name). A name that starts with '.' is a class, else a tag. The result is a new object with one
// member for each property that the style sets, as CSS text or as a number; null if there is no such style or no name.
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"
#include "gfx_value_set.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e53c80_style: GFxTextStyle, a text format and a paragraph format; src: SHAPE
struct Struct_140e53c80_style {
    gfx::TextFormat text;               // 00
    gfx::ParagraphFormat paragraph;     // 48
};
static_assert(offsetof(Struct_140e53c80_style, paragraph) == 0x48, "Struct_140e53c80_style layout");

// Opaque_140e53c80_styles: the style manager in the StyleSheet object (only its address is used); src: SHAPE
struct Opaque_140e53c80_styles;

// Struct_140e53c80_sheet: the StyleSheet object; src: SHAPE
struct Struct_140e53c80_sheet {
    unsigned char _pad_00[0x68];
    unsigned char styles[0x8];  // 68  src: SHAPE (address only)
};

// Struct_140e53c80_object: the new object (GASObject); src: SHAPE
struct Struct_140e53c80_object {
    unsigned char _pad_00[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (address only)
};
static_assert(offsetof(Struct_140e53c80_object, objectInterface) == gfx::kInterfaceOffset, "Struct_140e53c80_object layout");

using Style = Struct_140e53c80_style;
using Object = Struct_140e53c80_object;

constexpr unsigned kStyleSheetObject = 0x1F;  // the object type of a StyleSheet
constexpr size_t kObjectSize = 0x68;  // of a GASObject
constexpr size_t kStringManager = 0x4F8;
constexpr int kTagStyle = 0;  // GFxTextStyleKey::KeyType
constexpr int kClassStyle = 1;

// TextFormat::presence
constexpr unsigned kHasColor = 0x01;
constexpr unsigned kHasLetterSpacing = 0x02;
constexpr unsigned kHasFont = 0x04;
constexpr unsigned kHasFontSize = 0x08;
constexpr unsigned kHasBold = 0x10;
constexpr unsigned kHasItalic = 0x20;
constexpr unsigned kHasUnderline = 0x40;
constexpr unsigned kHasKerning = 0x80;
// TextFormat::unk40
constexpr unsigned kIsBold = 0x01;
constexpr unsigned kIsItalic = 0x02;
constexpr unsigned kIsUnderlined = 0x04;
constexpr unsigned kHasKerningOn = 0x08;
// ParagraphFormat::presence
constexpr unsigned kHasAlignment = 0x01;
constexpr unsigned kHasIndent = 0x04;
constexpr unsigned kHasLeftMargin = 0x10;
constexpr unsigned kHasRightMargin = 0x20;
constexpr unsigned kAlignmentMask = 0x600;
constexpr unsigned kAlignLeft = 0x000;
constexpr unsigned kAlignCenter = 0x600;
constexpr unsigned kAlignRight = 0x200;
// ParagraphFormat::unk10
constexpr int kIndent = 1;
constexpr int kLeftMargin = 3;
constexpr int kRightMargin = 4;
}  // namespace

extern "C" float DAT_141b5be8c;  // 20.0f: twips per pixel
extern "C" gfx::ActionStringNode* GASStringManager_CreateStringNode_09c80(void* stringManager, const char* text);  // 140d09c80: CreateStringNode
extern "C" gfx::ActionStringNode* GASStringManager_CreateStringNode_0a130(void* stringManager, const char* text, size_t length);  // 140d0a130: CreateStringNode with a length
extern "C" Style* GFxTextStyleManager_GetStyle_35360(void* styles, int keyType, const char* name, size_t length);  // 140e35360: GFxTextStyleManager::GetStyle
extern "C" gfx::String* GFxTextFormat_GetFontList(const gfx::TextFormat* self);  // 140dfebb0: the font name (an empty one if it is not set)
extern "C" void GString_AppendChar(gfx::String* self, unsigned character);  // 140cfdb70: GString::AppendChar
extern "C" Object* GASObject_ctor_10f50(void* memory, void* environment);  // 140d10f50: GASObject::GASObject

namespace {
__forceinline void* StringManager(const gfx::StringContext* strings) { return *(void**)(strings->globalContext + kStringManager); }

__forceinline void SetNull(gfx::Value* value) {
    GASValue_DropRefs(value);
    value->type = gfx::kNull;
}

__forceinline void SetMemberValue(Object* object, const gfx::FunctionCall* call, const gfx::StringContext* strings, const char* name, const gfx::Value* value) {
    alignas(16) const gfx::LocalText nameText(GASStringManager_CreateStringNode_09c80(StringManager(strings), name));  // retail gives some of these names a 16-byte slot
    gfx::SetMember(object->objectInterface, call->environment, &nameText.node, value);
}

// A GASString: one reference to a text. Copies (of the results of `?:') take one more.
struct Text {
    gfx::ActionStringNode* node;

    __forceinline explicit Text(gfx::ActionStringNode* text) : node(text) { ++node->refCount; }
    __forceinline Text(const Text& other) : node(other.node) { ++node->refCount; }
    __forceinline ~Text() { gfx::ReleaseString(node); }
};

__forceinline Text Literal(const gfx::StringContext* strings, const char* text) { return Text(GASStringManager_CreateStringNode_09c80(StringManager(strings), text)); }

__forceinline void SetTextMember(Object* object, const gfx::FunctionCall* call, const gfx::StringContext* strings, const char* name, const Text& text) {
    gfx::LocalValue value;
    value.type = gfx::kText;
    value.text = text.node;
    ++text.node->refCount;
    SetMemberValue(object, call, strings, name, &value);
}

__forceinline void SetNumberMember(Object* object, const gfx::FunctionCall* call, const gfx::StringContext* strings, const char* name, double number) {
    gfx::LocalValue value;
    value.type = gfx::kNumber;
    value.number = number;
    SetMemberValue(object, call, strings, name, &value);
}

// "#RRGGBB"
__forceinline void AppendColor(gfx::String* text, unsigned color) {
    const char* const digits = "0123456789ABCDEF";
    GString_AppendChar(text, '#');
    for (int shift = 16; shift >= 0; shift -= 8) {
        const unsigned part = (color >> shift) & 0xFF;
        GString_AppendChar(text, digits[part >> 4]);
        GString_AppendChar(text, digits[part & 0xF]);
    }
}

__forceinline double Pixels(int twips) { return (float)twips / kFloat_20; }

__forceinline void SetTextFormatMembers(Object* object, const gfx::FunctionCall* call, const gfx::StringContext* strings, const gfx::TextFormat* format) {
    const unsigned presence = format->presence;
    if (presence & kHasColor) {
        gfx::LocalString text;
        AppendColor(&text, format->color);
        const gfx::StringData* data = text.Data();
        SetTextMember(object, call, strings, "color", Text(GASStringManager_CreateStringNode_0a130(StringManager(strings), data->text, data->Size())));
    }
    if (format->presence & kHasFont) {
        const gfx::StringData* data = GFxTextFormat_GetFontList(format)->Data();
        SetTextMember(object, call, strings, "fontFamily", Text(GASStringManager_CreateStringNode_0a130(StringManager(strings), data->text, data->Size())));
    }
    if (format->presence & kHasFontSize)
        SetNumberMember(object, call, strings, "fontSize", Pixels(format->unk3E));
    if (format->presence & kHasItalic)
        SetTextMember(object, call, strings, "fontStyle", (format->unk40 & kIsItalic) ? Literal(strings, "italic") : Literal(strings, "normal"));
    if (format->presence & kHasBold)
        SetTextMember(object, call, strings, "fontWeight", (format->unk40 & kIsBold) ? Literal(strings, "bold") : Literal(strings, "normal"));
    if (format->presence & kHasKerning)
        SetTextMember(object, call, strings, "kerning", (format->unk40 & kHasKerningOn) ? Literal(strings, "true") : Literal(strings, "false"));
    if (format->presence & kHasLetterSpacing)
        SetNumberMember(object, call, strings, "letterSpacing", Pixels((short)format->unk3C));
}
}  // namespace

extern "C" void sub_140e53c80(const gfx::FunctionCall* call /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(call, kStyleSheetObject)) {
        GASFnCall_ThisPtrError(call, "StyleSheet", nullptr, nullptr);
        return;
    }
    auto* const sheet = (Struct_140e53c80_sheet*)gfx::ObjectOfInterface(call->thisObject);  // src: GUESS (high)
    if (!sheet)
        return;
    if (call->argumentCount < 1) {
        SetNull(call->result);
        return;
    }
    void* const environment = call->environment;  // src: GUESS (high)
    const gfx::TextOfValue name(GASFnCall_Arg(call, 0), environment);
    const char* text = name.node->text;  // src: GUESS (high)
    unsigned length = name.node->size;  // src: GUESS (high)
    int keyType = kTagStyle;  // src: GUESS (high)
    if (length != 0 && text[0] == '.') {
        keyType = kClassStyle;
        --length;
        ++text;
    }
    const Style* const style = GFxTextStyleManager_GetStyle_35360(sheet->styles, keyType, text, length);  // src: GUESS (high)
    if (!style) {
        SetNull(call->result);
        return;
    }

    void* const memory = gfx::AllocateObject(gfx::StringsOf(call->environment), kObjectSize);  // src: GUESS (high)
    Object* const object = memory ? GASObject_ctor_10f50(memory, call->environment) : nullptr;  // src: GUESS (high)
    const gfx::StringContext* const strings = gfx::StringsOf(call->environment);  // src: GUESS (high)
    SetTextFormatMembers(object, call, strings, &style->text);

    const gfx::ParagraphFormat* const paragraph = &style->paragraph;  // src: GUESS (high)
    if (paragraph->presence & kHasLeftMargin)
        SetNumberMember(object, call, strings, "marginLeft", (double)(unsigned)paragraph->unk10[kLeftMargin]);
    if (paragraph->presence & kHasRightMargin)
        SetNumberMember(object, call, strings, "marginRight", (double)(unsigned)paragraph->unk10[kRightMargin]);
    if (paragraph->presence & kHasAlignment) {
        const unsigned alignment = paragraph->presence & kAlignmentMask;  // src: GUESS (high)
        SetTextMember(object, call, strings, "textAlign",
                      alignment == kAlignLeft     ? Literal(strings, "left")
                      : alignment == kAlignCenter ? Literal(strings, "center")
                      : alignment == kAlignRight  ? Literal(strings, "right")
                                                  : Literal(strings, "justify"));
    }
    if (style->text.presence & kHasUnderline)
        SetTextMember(object, call, strings, "textDecoration", (style->text.unk40 & kIsUnderlined) ? Literal(strings, "underline") : Literal(strings, "none"));
    if (paragraph->presence & kHasIndent)
        SetNumberMember(object, call, strings, "textIndent", (double)(short)paragraph->unk10[kIndent]);

    GASValue_SetAsObject(call->result, object);
    gfx::ReleaseCollected(object);
}
