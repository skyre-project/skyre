// name: GASEnvironment::FindLocal  // src: GUESS (confidence: high) (searches the local frames from the innermost one on; returns the value's address)
// Finds a local variable: in the function that runs now, or in the functions around it. The result is null if there is none.
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_hash.h"

namespace {
struct VariableEntry {
    long long next;                     // 00
    gfx::ActionStringNode* name;        // 08
    gfx::Value value;                   // 10
};
static_assert(sizeof(VariableEntry) == 0x30, "layout");

struct LocalFrame {  // GASLocalFrame
    gfx::CollectedObject head;          // 00
    gfx::HashTable* variables;          // 20
    LocalFrame* previous;               // 28
};
static_assert(offsetof(LocalFrame, variables) == 0x20 && offsetof(LocalFrame, previous) == 0x28, "GASLocalFrame layout");

struct NameWithoutCase {
    gfx::ActionStringNode* const* name;
};

constexpr size_t kSuperName = 0x200;  // places in the table of the player's own names
constexpr size_t kArgumentsName = 0x230;
}  // namespace

extern "C" long long GHashSetBase_GASString_findIndex_LocalFrame(gfx::HashTable* const* table, gfx::ActionStringNode* const* name);  // 140d1c0c0: the index, or -1
extern "C" long long GHashSetBase_GHashNode_GASString_GASValue_findIndex_NoCase(gfx::HashTable* const* table, const NameWithoutCase* name);  // 140d1bf40: the index, or -1

static __forceinline gfx::Value* FindVariable(LocalFrame* frame, const gfx::StringContext* strings, gfx::ActionStringNode* const* name) {
    long long index;
    if (gfx::IsCaseSensitive(strings)) {
        index = GHashSetBase_GASString_findIndex_LocalFrame(&frame->variables, name);
    } else {
        const NameWithoutCase key = {name};
        if (!(*name)->lowerCase)
            GASString_ResolveLowercase_Impl(*name);
        index = GHashSetBase_GHashNode_GASString_GASValue_findIndex_NoCase(&frame->variables, &key);
    }
    return index < 0 ? nullptr : &frame->variables->Entries<VariableEntry>()[index].value;
}

// Every function has variables of its own with these names.
static __forceinline bool IsOnlyForInnermost(const gfx::StringContext* strings, gfx::ActionStringNode* const* name) {
    return (strings->swfVersion >= 5 && gfx::IsBuiltinName(strings, name, kArgumentsName)) ||
           (strings->swfVersion >= 6 && gfx::IsBuiltinName(strings, name, kSuperName));
}

extern "C" gfx::Value* sub_140d248c0(void* environment, gfx::ActionStringNode* const* name) {
    const gfx::StringContext* strings = gfx::StringsOf(environment);
    constexpr size_t kFrames = 0x188;  // in the environment: a stack of local frames
    constexpr size_t kNumFrames = 0x190;
    const size_t numFrames = *(const size_t*)((const char*)environment + kNumFrames);
    if (numFrames == 0)
        return nullptr;
    LocalFrame* frame = (*(LocalFrame***)((char*)environment + kFrames))[numFrames - 1];
    if (frame)
        gfx::AddCollectedReference(&frame->head);
    while (frame) {
        gfx::Value* value = FindVariable(frame, strings, name);
        if (value || IsOnlyForInnermost(strings, name)) {
            gfx::ReleaseCollected(frame);
            return value;
        }
        if (frame->previous)
            gfx::AddCollectedReference(&frame->previous->head);
        gfx::ReleaseCollected(frame);
        frame = frame->previous;  // the frame still exists: whoever runs in it has a reference, too
    }
    return nullptr;
}
