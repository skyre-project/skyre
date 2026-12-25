// name: GASEnvironment::SetVariableRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.670, 1 matched callees agree; declared void GASEnvironment::SetVariableRaw(GASString const &,GASValue const &,GArrayLH_POD<GASWithStackEntry,323,GArrayDefaultPolicy> const *))
// Sets a variable whose name has no path: a member of one of the objects of the surrounding `with' blocks, a local variable, or else a
// member of the character that the script belongs to.
#include "gfx_environment.h"
#include "gfx_local.h"

namespace {
struct WithEntry {  // GASWithStackEntry
    char* object;                       // 00  a GASObject or a GFxASCharacter
    unsigned blockEnd : 31;             // 08
    unsigned isObject : 1;              // 08, bit 31

    __forceinline void* ObjectInterface() const {
        if (!object)
            return nullptr;
        return object + (isObject ? gfx::kInterfaceOffset : gfx::kCharacterInterfaceOffset);
    }
};
static_assert(sizeof(WithEntry) == 0x10, "GASWithStackEntry layout");
struct WithStack {  // GTL::garray<GASWithStackEntry>
    WithEntry* items;                   // 00
    int size;                           // 08
};
}  // namespace

extern "C" gfx::Value* GASEnvironment_FindLocal(gfx::Environment* environment, gfx::ActionStringNode* const* name);  // 140d248c0: FindLocal
extern "C" void GASValue_assign(gfx::Value* value, const gfx::Value* other);  // 140d0be80: GASValue::operator=

static __forceinline bool GetMember(void* object, gfx::Environment* environment, gfx::ActionStringNode* const* name, gfx::Value* value) {
    using Function = bool (*)(void*, gfx::Environment*, gfx::ActionStringNode* const*, gfx::Value*);
    return (*(Function*)(*(char**)object + 0x20))(object, environment, name, value);
}

static __forceinline void SetMember(void* object, gfx::Environment* environment, gfx::ActionStringNode* const* name, const gfx::Value* value) {
    using Function = bool (*)(void*, gfx::Environment*, gfx::ActionStringNode* const*, const gfx::Value*, const unsigned char* flags);
    const unsigned char flags = gfx::kPropertyNormal;
    (*(Function*)(*(char**)object + 0x18))(object, environment, name, value, &flags);
}

extern "C" void sub_140d2ea80(gfx::Environment* self, gfx::ActionStringNode* const* name, const gfx::Value* value, const WithStack* withStack) {
    for (int i = withStack ? withStack->size - 1 : -1; i >= 0; --i) {
        void* object = withStack->items[i].ObjectInterface();
        gfx::LocalValue oldValue;
        if (object && GetMember(object, self, name, &oldValue)) {
            SetMember(object, self, name, value);
            return;
        }
    }
    if (gfx::Value* local = GASEnvironment_FindLocal(self, name))
        GASValue_assign(local, value);
    else
        SetMember(self->target + gfx::kCharacterInterfaceOffset, self, name, value);
}
