// name: GASStringProto::StringSubstring  // src: GUESS (confidence: high) (the first function of its vtable; String.prototype.substring exchanges its arguments when the second one is smaller)
// ActionScript's String.substring(start, end): the characters from start on, up to but not including end.
#include "gfx_character.h"
#include "gfx_value_set.h"

namespace {
// Struct_140db2640_environment: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db2640_environment {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2640_environment) == 0xF8, "Struct_140db2640_environment layout");
}

struct StringObject {  // GASStringObject
    char unk00[0x68];                   // 00
    gfx::ActionStringNode* string;      // 68
};
static_assert(offsetof(StringObject, string) == 0x68, "GASStringObject layout");

extern "C" int GASString_GetLength(gfx::ActionStringNode* const* text);  // 140d0a470: GASString::GetLength
extern "C" void GASStringProto_StringSubstring_b40d0(gfx::ActionStringNode** result, gfx::ActionStringNode* const* text, int start, int length);  // 140db40d0: StringSubstring
extern "C" void GASValue_SetString(gfx::Value* value, gfx::ActionStringNode* const* text);  // 140d2e4b0: GASValue::SetString

static __forceinline int IntegerArg(const gfx::FunctionCall* call, int index) {
    return GASValue_ToNumber(GASFnCall_Arg(call, index), call->environment);
}

extern "C" void sub_140db2640(const gfx::FunctionCall* call) {
    constexpr size_t kEmptyText = 0x10;  // in the global context
    constexpr int kUpToTheEnd = -1;
    if (!GASFnCall_CheckThisPtr(call, gfx::kObjectString)) {
        GASFnCall_ThisPtrError(call, "String", nullptr, nullptr);
        return;
    }
    gfx::ActionStringNode* const* text = &((StringObject*)gfx::ObjectOfInterface(call->thisObject))->string;
    int start = 0;
    int length = kUpToTheEnd;
    if (call->argumentCount >= 1)
        start = IntegerArg(call, 0);
    if (call->argumentCount >= 2) {
        int end = IntegerArg(call, 1);
        if (end < start) {
            if (start >= GASString_GetLength(text)) {
                const char* context = ((Struct_140db2640_environment*)call->environment)->globalContext;
                GASValue_SetString(call->result, (gfx::ActionStringNode* const*)(context + kEmptyText));
                return;
            }
            const int oldStart = start;
            start = end;
            end = oldStart;
        }
        if (start < 0)
            start = 0;
        length = end - start;
    }

    gfx::ActionStringNode* part;
    GASStringProto_StringSubstring_b40d0(&part, text, start, length);
    gfx::Value* result = call->result;
    gfx::DropReference(result);
    result->type = gfx::kText;
    result->text = part;
    ++part->refCount;
    gfx::ReleaseString(part);
}
