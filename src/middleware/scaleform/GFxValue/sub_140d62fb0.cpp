// name: GFxSprite::InvokeArgs  // src: SCALEFORM_SDK (called from a matched function 0.730; declared bool GFxSprite::InvokeArgs(char const *,GASValue *,char const *,char *))
// Calls a method of the sprite with arguments in the style of printf. The sprite is kept alive while the script runs.
#include "types/GASValue.h"
#include "types/GFxSprite.h"
#include "gfx_object.h"

namespace {
constexpr size_t kInterfaceOffset = 0x98;  // the GASObjectInterface part
constexpr size_t kEnvironmentOffset = 0x168;  // the GASEnvironment
}  // namespace

extern "C" bool GAS_InvokeParsed_26f10(const char* methodName, GASValue* result, void* thisObject, void* environment, const char* format,
                                       char* arguments);

extern "C" bool sub_140d62fb0(GFxSprite* self, const char* methodName, GASValue* result, const char* format, char* arguments) {
    if (self)
        ++self->RefCount;  // the reference count
    void* thisObject = self ? (char*)self + kInterfaceOffset : nullptr;
    const bool called = GAS_InvokeParsed_26f10(methodName, result, thisObject, (char*)self + kEnvironmentOffset, format, arguments);
    gfx::ReleaseLocal(self);
    return called;
}
