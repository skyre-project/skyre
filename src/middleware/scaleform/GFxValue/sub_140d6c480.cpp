// name: GASArrayObject::GetTextValue  // src: SCALEFORM_SDK (slot of a matched vtable 0.585, 2 matched callees agree; declared char const * GASArrayObject::GetTextValue(GASEnvironment *)const)
// The array as a text: its elements with commas between them. An array that contains itself would never end, so that stops after 255 levels.
#include "gfx_fn_call.h"
#include "gfx_text.h"

namespace {
struct StringBuffer {  // GStringBuffer
    alignas(8) char unk00[0x30];
};
struct Environment {  // GASEnvironment
    char unk00[0xF0];                   // 00
    gfx::StringContext strings;         // F0
};
struct ArrayInterface {  // the GASObjectInterface part of GASArrayObject
    char unk00[0x48];                   // 00
    char* log;                          // 48
    char unk50[0x18];                   // 50
    gfx::String text;                   // 68
    int recursionCount;                 // 70
};
static_assert(offsetof(Environment, strings) == 0xF0 && offsetof(ArrayInterface, log) == 0x48, "layout");
static_assert(offsetof(ArrayInterface, text) == 0x68 && offsetof(ArrayInterface, recursionCount) == 0x70, "GASArrayObject layout");

constexpr int kMaxRecursion = 255;
constexpr size_t kHeap = 0x520;  // in the global context
constexpr int kLogBaseOffset = 0x18;
}  // namespace

extern "C" StringBuffer* GStringBuffer_ctor_fcaa0(StringBuffer* self, GMemoryHeap* heap);  // 140cfcaa0: GStringBuffer's constructor
extern "C" void sub_140cfd1d0(StringBuffer* self);  // ~GStringBuffer
extern "C" void GString_assign_fd330(gfx::String* self, const StringBuffer* text);  // 140cfd330: GString::operator=
extern "C" void GFxLogBase_GFxLog_LogScriptError(void* log, const char* format, ...);  // 140d0a640: GFxLogBase::LogScriptWarning
extern "C" void GASArrayObject_JoinToString(void* arrayObject, Environment* environment, StringBuffer* text, const char* separator);  // 140d6c910: JoinToString

extern "C" const char* sub_140d6c480(ArrayInterface* self, Environment* environment) {
    if (++self->recursionCount >= kMaxRecursion) {
        GFxLogBase_GFxLog_LogScriptError(self->log + kLogBaseOffset, "256 levels of recursion is reached\n");
        --self->recursionCount;
        return "";
    }
    StringBuffer buffer;
    GStringBuffer_ctor_fcaa0(&buffer, *(GMemoryHeap**)environment->strings.BuiltinName(kHeap));
    GASArrayObject_JoinToString((char*)self - gfx::kInterfaceOffset, environment, &buffer, ",");
    GString_assign_fd330(&self->text, &buffer);
    const char* text = self->text.Data()->text;
    sub_140cfd1d0(&buffer);
    --self->recursionCount;
    return text;
}
