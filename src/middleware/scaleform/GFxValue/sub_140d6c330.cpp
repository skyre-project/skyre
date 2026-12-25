// name: GASArrayObject::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.672, 3 matched callees agree; declared bool GASArrayObject::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// Finds a member of an array object: an element if the name is a number, the length, or something that a script has stored.
#include "gfx_fn_call.h"
#include "gfx_text.h"
#include "gfx_value_set.h"

namespace {
struct ArrayObject {  // GASArrayObject, from its GASObjectInterface on
    char unk00[0x50];                   // 00
    gfx::Value** items;                 // 50
    size_t size;                        // 58
    char unk60[0x14];                   // 60
    bool hasOwnLength;                  // 74  a script has stored something else as "length"
};
static_assert(offsetof(ArrayObject, size) == 0x58 && offsetof(ArrayObject, hasOwnLength) == 0x74, "GASArrayObject layout");
}  // namespace

extern "C" int crt_atoi_a98be(const char* text);  // 1415a98be: atoi

// No text at all is a number, too.
static __forceinline bool HasOnlyDigits(const char* text) {
    while (*text >= '0' && *text <= '9')
        ++text;
    return *text == '\0';
}

extern "C" bool sub_140d6c330(ArrayObject* self, gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* value) {
    constexpr size_t kLengthName = 0x4F0;
    const char* text = (*name)->text;
    if (HasOnlyDigits(text)) {
        const int index = crt_atoi_a98be(text);
        if (index >= 0) {
            const gfx::Value* item = index < (int)self->size ? self->items[index] : nullptr;
            if (item)
                GASValue_assign(value, item);
            else
                gfx::SetUndefined(value);
            return true;
        }
    }
    if (gfx::IsBuiltinName(strings, name, kLengthName) && (!self->hasOwnLength || self->size != 0)) {
        gfx::SetInteger(value, self->size);
        self->hasOwnLength = false;
        return true;
    }
    return GASObject_GetMemberRaw(self, strings, name, value);
}
