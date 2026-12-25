// name: GFxASCharacter::SetName  // src: GUESS (confidence: high) (sets the name, makes the handle if there is none, clears InstanceBasedName)
// Gives a character a name, and its handle the path that belongs to it.
#include "gfx_gc.h"
#include "gfx_local.h"

namespace {
struct CharacterHandle {  // GFxCharacterHandle
    int refCount;                         // 00
    char unk04[0x0C];                     // 04
    gfx::ActionStringNode* name;          // 10
    gfx::ActionStringNode* namePath;      // 18  with the names of all characters above it
    gfx::ActionStringNode* originalName;  // 20  src: GUESS (confidence: medium)
};
static_assert(sizeof(CharacterHandle) == 0x28, "GFxCharacterHandle layout");

enum CharacterFlags : unsigned { kHasInstanceBasedName = 0x4000 };  // GFxASCharacter::Mask_InstanceBasedName

struct Character {  // GFxASCharacter
    char unk00[0x30];                   // 00
    Character* parent;                  // 30
    char unk38[0x98];                   // 38
    CharacterHandle* handle;            // D0
    char unkD8[0x10];                   // D8
    unsigned flags;                     // E8
};
static_assert(offsetof(Character, handle) == 0xD0 && offsetof(Character, flags) == 0xE8, "GFxASCharacter layout");

constexpr size_t kToEnd = (size_t)-1;
}  // namespace

extern "C" void GString_AppendString_fdd30(gfx::String* self, const char* text, size_t size);  // 140cfdd30: GString::AppendString
extern "C" void GFxASCharacter_GetAbsolutePath(Character* character, gfx::String* path);  // 140d33400: GFxASCharacter::GetAbsolutePath
extern "C" gfx::ActionStringNode* GASStringManager_CreateStringNode_0a130(void* stringManager, const char* text, size_t length);  // 140d0a130: CreateStringNode
extern "C" CharacterHandle* GFxCharacterHandle_ctor(void* self, gfx::ActionStringNode* const* name, Character* parent, Character* character);  // 140d30470

static __forceinline void SetText(gfx::ActionStringNode** member, gfx::ActionStringNode* text) {
    ++text->refCount;
    gfx::ReleaseString(*member);
    *member = text;
}

static __forceinline void RenameHandle(CharacterHandle* handle, gfx::ActionStringNode* const* name, Character* parent) {
    SetText(&handle->name, *name);
    gfx::LocalString path;
    if (parent) {
        GFxASCharacter_GetAbsolutePath(parent, &path);
        GString_AppendString_fdd30(&path, ".", kToEnd);
    }
    GString_AppendString_fdd30(&path, handle->name->text, kToEnd);
    const gfx::LocalText namePath(GASStringManager_CreateStringNode_0a130(gfx::StringManagerOf(*name), path.Data()->text, path.Data()->Size()));
    SetText(&handle->namePath, namePath.node);
}

static __forceinline void ReleaseHandle(CharacterHandle* handle) {
    if (!handle || --handle->refCount > 0)
        return;
    gfx::ReleaseString(handle->originalName);
    gfx::ReleaseString(handle->namePath);
    gfx::ReleaseString(handle->name);
    gfx::Free(handle);
}

extern "C" void sub_140d38130(Character* self, gfx::ActionStringNode* const* name) {
    constexpr int kStatId = 0x143;
    if ((*name)->size != 0)
        self->flags &= ~kHasInstanceBasedName;
    if (self->handle) {
        RenameHandle(self->handle, name, self->parent);
        return;
    }
    void* block = gfx::Allocate(self, sizeof(CharacterHandle), kStatId);
    CharacterHandle* handle = block ? GFxCharacterHandle_ctor(block, name, self->parent, self) : nullptr;
    ReleaseHandle(self->handle);
    self->handle = handle;
}
