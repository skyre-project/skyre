// name: GASDoInitAction::Execute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.978, 2 matched callees agree; declared void GASDoInitAction::Execute(GFxSprite *))
// Runs the script that a movie clip has for its first appearance: puts it into the list of scripts that run before all others.
#include "gfx_character.h"
#include "gfx_object.h"

namespace {
struct ActionBufferData {  // GASActionBufferData
    char unk00[0x10];                   // 00
    const char* instructions;           // 10
    int size;                           // 18
};
struct DoInitAction {  // GASDoInitAction
    const void* vtbl;                   // 00
    ActionBufferData* actions;          // 08
};
static_assert(offsetof(ActionBufferData, size) == 0x18, "GASActionBufferData layout");

constexpr size_t kEnvironmentStrings = 0xF0;
constexpr size_t kHeap = 0x520;  // in the global context
constexpr size_t kSizeOfActionBuffer = 0x40;
enum ActionPriority { kPriorityInitClip = 2 };  // src: GUESS (confidence: medium)
}  // namespace

extern "C" void* GASActionBuffer_ctor(void* memory, gfx::StringContext* strings, ActionBufferData* actions);  // 140d1c1c0: GASActionBuffer's constructor
extern "C" void GFxSprite_AddActionBuffer(void* sprite, void* actionBuffer, int priority);  // 140d5b920: GFxSprite::AddActionBuffer

extern "C" void sub_140d23f00(const DoInitAction* self, void* sprite) {
    const ActionBufferData* actions = self->actions;
    if (!actions || actions->size == 0 || actions->instructions[0] == 0)
        return;
    auto* strings = (gfx::StringContext*)((char*)gfx::EnvironmentOf(sprite) + kEnvironmentStrings);
    void* memory = gfx::AllocateIn(*(GMemoryHeap**)(strings->globalContext + kHeap), kSizeOfActionBuffer);
    void* buffer = memory ? GASActionBuffer_ctor(memory, strings, self->actions) : nullptr;
    GFxSprite_AddActionBuffer(sprite, buffer, kPriorityInitClip);
    gfx::ReleaseLocal(buffer);
}
