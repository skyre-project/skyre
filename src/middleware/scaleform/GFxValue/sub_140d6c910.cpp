// name: GASArrayObject::JoinToString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.756; declared void GASArrayObject::JoinToString(GASEnvironment *,GStringBuffer *,char const *)const)
// Puts all elements into one text, with the separator between them. A missing element counts as undefined.
#include "gfx_array_object.h"
#include "gfx_local.h"

struct GStringBuffer;

extern "C" void GStringBuffer_Clear(GStringBuffer* buffer);  // 140cfe2e0: empties it
extern "C" void Scaleform_StringBuffer_AppendString(GStringBuffer* buffer, const char* text, long long size);  // 140cfdf30: AppendString

extern "C" void sub_140d6c910(const gfx::ArrayObject* self, void* environment, GStringBuffer* buffer, const char* separator) {
    constexpr long long kWholeText = -1;
    GStringBuffer_Clear(buffer);
    const gfx::LocalValue undefined;
    for (unsigned i = 0; i < self->elements.size; ++i) {
        if (i != 0)
            Scaleform_StringBuffer_AppendString(buffer, separator, kWholeText);
        const gfx::Value* element = ((const gfx::Value* const*)self->elements.items)[i];
        const gfx::TextOfValue text(element ? element : &undefined, environment);
        Scaleform_StringBuffer_AppendString(buffer, text.node->text, kWholeText);
    }
}
