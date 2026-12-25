// name: GASStringBuiltinManager::Init  // src: GUESS (confidence: high) (the same loop as in the constructor 140d77bb0)
// Makes the strings for all names that the player itself uses. Each also gets its lower case form at once.
#include <string.h>
#include "gfx_action_object.h"

namespace {
constexpr int kNumBuiltins = 157;
constexpr unsigned kIsBuiltin = 0x80000000;

struct BuiltinManager {
    gfx::ActionStringNode* builtins[kNumBuiltins];  // 000
    void* stringManager;                            // 4E8
};
static_assert(offsetof(BuiltinManager, stringManager) == 0x4E8, "GASStringBuiltinManager layout");
}  // namespace

extern "C" const char* DAT_1420cd8a0[];  // the names
extern "C" gfx::ActionStringNode* GASStringManager_CreateConstStringNode(void* stringManager, const char* text, size_t length, unsigned flags);  // 140d09b20: CreateConstStringNode
extern "C" void GASString_ResolveLowercase_Impl(gfx::ActionStringNode* node);  // 140d0aa20: makes the text in lower case

extern "C" void sub_140d77d00(BuiltinManager* self) {
    for (int i = 0; i < kNumBuiltins; ++i) {
        const char* name = DAT_1420cd8a0[i];
        gfx::ActionStringNode* node = GASStringManager_CreateConstStringNode(self->stringManager, name, strlen(name), kIsBuiltin);
        ++node->refCount;
        self->builtins[i] = node;

        ++node->refCount;
        GASString_ResolveLowercase_Impl(node);
        gfx::ReleaseString(node);
    }
}
