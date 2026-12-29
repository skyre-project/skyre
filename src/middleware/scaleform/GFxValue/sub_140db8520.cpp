// name: GASAsBroadcasterCtorFunction::Register  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250, 3 matched callees agree; declared static GASFunctionRef GASAsBroadcasterCtorFunction::Register(GASGlobalContext *))
// AsBroadcaster.initialize(object): gives the object the functions of a broadcaster and an empty list of listeners.
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"
#include "global_names.h"

extern "C" const char DAT_141a34660[];  // the names and functions of a broadcaster
extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" void* GASValue_ToObjectInterface(const gfx::Value* value, void* environment);  // 140d0e5f0: ToObjectInterface
extern "C" void GASNameFunction_AddConstMembers(void* objectInterface, gfx::StringContext* strings, const void* functions, unsigned char flags);  // 140d1d920: AddConstMembers
extern "C" void* GASArrayObject_ctor_6aba0(void* memory, gfx::StringContext* strings);  // 140d6aba0: GASArrayObject's constructor
extern "C" gfx::Value* GASValue_ctor_0bb00(gfx::Value* value, void* object);  // 140d0bb00: GASValue's constructor for an object

extern "C" void sub_140db8520(const gfx::FunctionCall* call) {
    constexpr size_t kArrayBytes = 0x98;
    constexpr size_t kListenersName = 0x298;  // _listeners
    if (call->argumentCount < 1)
        return;
    void* object = GASValue_ToObjectInterface(GASFnCall_Arg(call, 0), call->environment);
    gfx::Value* result = call->result;
    GASValue_DropRefs(result);
    result->type = gfx::kUndefined;

    gfx::StringContext* strings = gfx::StringsOf(call->environment);
    if (!object)
        return;
    GASNameFunction_AddConstMembers(object, strings, GASAsBroadcaster_FunctionTable, gfx::kDontEnumerate);
    void* memory = gfx::AllocateObject(strings, kArrayBytes);
    void* listeners = memory ? GASArrayObject_ctor_6aba0(memory, strings) : nullptr;
    const void* name = strings->BuiltinName(kListenersName);
    gfx::Value value;
    gfx::SetMemberRaw(object, strings, name, GASValue_ctor_0bb00(&value, listeners), gfx::kDontEnumerate);
    GASValue_dtor(&value);
    gfx::ReleaseCollected(listeners);
}
