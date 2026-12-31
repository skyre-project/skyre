// name: GASTextSnapshotCtorFunction::Register  // src: SCALEFORM_SDK (sets the vtable 141a38010, which is that class's by its place among the TextSnapshot functions)
// Makes ActionScript's class TextSnapshot known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a38010[], vtbl_141a38098[];  // GASTextSnapshotCtorFunction

extern "C" gfx::FunctionRef* sub_140dd0d50(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kTextSnapshotClass = 0x2B;  // GASBuiltinType
    constexpr size_t kTextSnapshotName = 0x158;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, nullptr, vtbl_141a38010, vtbl_141a38098);
    auto* const memory = (gfx::TextSnapshotPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::TextSnapshotPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructTextSnapshotPrototype<gfx::kVirtualSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kTextSnapshotClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kTextSnapshotName], constructor);
    return constructor;
}
