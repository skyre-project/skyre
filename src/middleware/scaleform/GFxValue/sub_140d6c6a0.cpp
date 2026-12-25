// name: GASArrayObject::HasMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.672; declared bool GASArrayObject::HasMember(GASStringContext *,GASString const &,bool))
// Does the array have a member of this name? A name of digits only is the number of an element.
#include "gfx_fn_call.h"

namespace {
struct ArrayInterface {  // the GASObjectInterface part of GASArrayObject
    char unk00[0x50];                   // 00
    gfx::Value** elements;              // 50
    int count;                          // 58
};
static_assert(offsetof(ArrayInterface, elements) == 0x50 && offsetof(ArrayInterface, count) == 0x58, "GASArrayObject layout");
}  // namespace

extern "C" int crt_atoi_a98be(const char* text);  // 1415a98be: atoi
extern "C" bool GASObject_HasMember(ArrayInterface* self, gfx::StringContext* strings, gfx::ActionStringNode* const* name,
                                    bool withPrototype);  // GASObject::HasMember

static __forceinline bool HasOnlyDigits(const char* text) {
    for (; *text; ++text) {
        if (*text < '0' || *text > '9')
            return false;
    }
    return true;
}

extern "C" bool sub_140d6c6a0(ArrayInterface* self, gfx::StringContext* strings, gfx::ActionStringNode* const* name, bool withPrototype) {
    const char* text = (*name)->text;
    const int index = HasOnlyDigits(text) ? crt_atoi_a98be(text) : -1;
    if (index < 0)
        return GASObject_HasMember(self, strings, name, withPrototype);
    if (index >= self->count)
        return false;
    const gfx::Value* value = self->elements[index];
    return value && value->type > gfx::kNull && value->type != gfx::kUnset;
}
