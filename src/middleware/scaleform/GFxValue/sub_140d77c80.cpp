// name: GASStringBuiltinManager::~GASStringBuiltinManager  // src: SCALEFORM_SDK (called from a matched function 0.889; declared GASStringBuiltinManager::~GASStringBuiltinManager(void))
// Lets go of all the names that the player itself uses, then of the string manager.
#include "gfx_action_object.h"
#include "gfx_object.h"

namespace {
constexpr int kNumBuiltins = 157;

struct BuiltinManager {
    gfx::ActionStringNode* builtins[kNumBuiltins];  // 000
    void* stringManager;                            // 4E8
};
static_assert(offsetof(BuiltinManager, stringManager) == 0x4E8, "GASStringBuiltinManager layout");
}  // namespace

extern "C" void sub_140d77c80(BuiltinManager* self) {
    for (gfx::ActionStringNode*& name : self->builtins) {
        gfx::ReleaseString(name);
        name = nullptr;
    }
    gfx::ReleaseShared(self->stringManager);
}
