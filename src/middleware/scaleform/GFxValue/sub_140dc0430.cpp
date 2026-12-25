// name: GASMouseCtorFunction::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.929, 4 matched callees agree; declared bool GASMouseCtorFunction::GetMember(GASEnvironment *,GASString const &,GASValue *))
// Finds a member of ActionScript's Mouse. The extensions of Scaleform have names for the buttons and cursors, and three functions more.
#include "gfx_environment.h"
#include "gfx_local.h"
#include "gfx_value_set.h"

namespace {
struct MouseConstructor {  // GASMouseCtorFunction
    char unk00[0x50];                   // 00  from its GASObjectInterface on
    char unk50[0x20];                   // 50
    gfx::FunctionRef setCursorType;     // 70
};
using NativeFunction = void (*)(const gfx::FunctionCall* call);

constexpr size_t kAreExtensionsOn = 0x558;  // in the global context

// The places of the player's own names.
constexpr size_t kSetCursorType = 0x450;
constexpr size_t kLeft = 0x458;
constexpr size_t kRight = 0x460;
constexpr size_t kMiddle = 0x468;
constexpr size_t kArrow = 0x470;
constexpr size_t kHand = 0x478;
constexpr size_t kIBeam = 0x480;
}  // namespace

extern "C" gfx::Value* GASValue_ctor_0bc20(gfx::Value* value, gfx::StringContext* strings, NativeFunction function);  // 140d0bc20: GASValue's constructor
extern "C" void GASValue_SetAsFunction(gfx::Value* value, const gfx::FunctionRef* function);  // 140d0d660: SetAsFunction
extern "C" bool GASObjectInterface_GetMember(void* self, gfx::Environment* environment, gfx::ActionStringNode* const* name, gfx::Value* value);  // 140d12890: GASObject::GetMember
extern "C" void GASValue_SetNumber(gfx::Value* value, double number);  // 140d2e430: SetNumber
extern "C" int crt_strcmp(const char* left, const char* right);  // 1415a990c: strcmp
extern "C" void GASMouseCtorFunction_GetTopMostEntity(const gfx::FunctionCall* call);  // 140dc0820: GetTopMostEntity
extern "C" void GASMouseCtorFunction_GetPosition(const gfx::FunctionCall* call);  // 140dc06b0: GetPosition
extern "C" void GASMouseCtorFunction_GetButtonsState(const gfx::FunctionCall* call);  // 140dc0370: GetButtonsState

static __forceinline NativeFunction FindFunction(const char* name) {
    if (crt_strcmp(name, "getTopMostEntity") == 0)
        return GASMouseCtorFunction_GetTopMostEntity;
    if (crt_strcmp(name, "getPosition") == 0)
        return GASMouseCtorFunction_GetPosition;
    if (crt_strcmp(name, "getButtonsState") == 0)
        return GASMouseCtorFunction_GetButtonsState;
    return nullptr;
}

extern "C" bool sub_140dc0430(MouseConstructor* self, gfx::Environment* environment, gfx::ActionStringNode* const* name, gfx::Value* value) {
    const char* context = environment->strings.globalContext;
    if (*(const bool*)(context + kAreExtensionsOn)) {
        const gfx::ActionStringNode* wanted = *name;
        const auto isNameAt = [=](size_t offset) { return wanted == *(gfx::ActionStringNode* const*)(context + offset); };
        if (isNameAt(kSetCursorType)) {
            GASValue_SetAsFunction(value, &self->setCursorType);
            return true;
        }
        // The numbers of the buttons and of the cursors. They do not hide what the object has under these names.
        if (isNameAt(kLeft)) {
            gfx::SetNumber(value, 1.0);
        } else if (isNameAt(kRight)) {
            GASValue_SetNumber(value, 2.0);
        } else if (isNameAt(kMiddle)) {
            GASValue_SetNumber(value, 3.0);
        } else if (isNameAt(kArrow)) {
            GASValue_SetNumber(value, 0.0);
        } else if (isNameAt(kHand)) {
            GASValue_SetNumber(value, 1.0);
        } else if (isNameAt(kIBeam)) {
            GASValue_SetNumber(value, 2.0);
        } else if (NativeFunction function = FindFunction(wanted->text)) {
            gfx::Value functionValue;
            GASValue_assign(value, GASValue_ctor_0bc20(&functionValue, &environment->strings, function));
            GASValue_dtor(&functionValue);
            return true;
        }
    }
    return GASObjectInterface_GetMember(self, environment, name, value);
}
