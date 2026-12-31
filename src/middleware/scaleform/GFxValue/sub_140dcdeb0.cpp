// name: GASSharedObjectCtorFunction::Register  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.645, 4 matched callees agree; declared GASFunctionRef GASSharedObjectCtorFunction::Register(GASGlobalContext *))
// Makes ActionScript's class SharedObject known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a37a58[], vtbl_141a37ae0[];  // GASSharedObjectCtorFunction
extern "C" char DAT_141a37700[];  // the list of the functions of the class itself

struct SharedObjectFunction : GASConstructorFunction {  // GASSharedObjectCtorFunction
    gfx::NullPointer SharedObjects;  // 70  the table of the ones that are open
};

extern "C" void GASSharedObjectCtorFunction_GlobalCtor(const gfx::FunctionCall* call);  // `new SharedObject'

static __forceinline void AddMembers(GASConstructorFunction* self, gfx::StringContext* strings) {
    new (&((SharedObjectFunction*)self)->SharedObjects) gfx::NullPointer;
    GASNameFunction_AddConstMembers(&self->objectInterfaceVtbl, strings, DAT_141a37700, gfx::kConstantMember);
}

extern "C" gfx::FunctionRef* sub_140dcdeb0(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kSharedObjectClass = 0x2C;  // GASBuiltinType
    constexpr size_t kSharedObjectName = 0x160;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor<AddMembers, sizeof(SharedObjectFunction)>(constructor, context, &strings, GASSharedObjectCtorFunction_GlobalCtor, vtbl_141a37a58, vtbl_141a37ae0);
    auto* const memory = (gfx::SharedObjectPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::SharedObjectPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructSharedObjectPrototype<gfx::kVirtualSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kSharedObjectClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kSharedObjectName], constructor);
    return constructor;
}
