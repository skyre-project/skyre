// name: GASEnvironment::OperatorNew  // src: LE_MAP (?OperatorNew@GASEnvironment@@QAEPAVGASObject@@ABVGASFunctionRef@@HH@Z, matched by call graph: the one unmatched caller of a matched callee)
// The operator `new' of ActionScript: makes an object, gives it the prototype of the constructor function and calls that function. `new
// Object(x)' is x itself, as an object. The result has a reference for the caller; null if the object could not be made.
#include "gfx_invoke.h"

extern "C" char* GASValue_ToObject(const gfx::Value* value, gfx::Environment* environment);  // 140d0e3b0: GASValue::ToObject
extern "C" gfx::Value* GASValue_assign(gfx::Value* self, const gfx::Value* other);  // 140d0be80: GASValue::operator=
extern "C" void GASFunctionRefBase_Assign(gfx::FunctionRef* self, const gfx::FunctionRef* other);  // 140d16820: GASFunctionRefBase::Assign
extern "C" void GASFunctionRefBase_SetLocalFrame(gfx::FunctionRef* self, void* localFrame, unsigned char isNotCounted);  // 140d17890: SetLocalFrame
extern "C" void* GASGlobalContext_GetPrototype(char* globalContext, int classId);  // 140d27de0: GetPrototype
extern "C" gfx::Value* GASEnvironment_PrimitiveToTempObject_2cce0(gfx::Environment* self, gfx::Value* result, int index);  // 140d2cce0: PrimitiveToTempObject
extern "C" void GASObjectInterface_Set_constructor(void* objectInterface, gfx::StringContext* strings, const gfx::FunctionRef* constructor);  // 140d2ebe0: Set__constructor__
extern "C" gfx::ActionStringNode** GASGlobalContext_FindClassName(char* globalContext, gfx::ActionStringNode** name, gfx::Environment* environment,
                                                                  void* objectInterface);  // FindClassName
extern "C" void GASEnvironment_LogScriptError(gfx::Environment* self, const char* format, ...);  // 140d2b910: LogScriptError

namespace {
constexpr size_t kObjectClassName = 0x018;  // Object
constexpr size_t kPrototypeName = 0x278;  // prototype
constexpr size_t kConstructorName = 0x288;  // constructor
constexpr size_t kGlobalObject = 0x550;  // in the global context
constexpr int kObjectClass = 1;  // GASBuiltinType

struct CopiedFunction : gfx::LocalFunction {
    __forceinline explicit CopiedFunction(const gfx::FunctionRef* original) {
        function = original->function;
        if (function)
            gfx::AddCollectedReference((gfx::CollectedObject*)function);
        if (original->localFrame)
            GASFunctionRefBase_SetLocalFrame(this, original->localFrame, original->flags & gfx::kFrameNotCounted);
    }
};
struct HeldObject {
    char* object;

    __forceinline ~HeldObject() { gfx::ReleaseCollected(object); }
};
struct ClassName {
    gfx::ActionStringNode* node;

    __forceinline ClassName(gfx::Environment* environment, void* constructor) {
        GASGlobalContext_FindClassName(environment->strings.globalContext, &node, environment, constructor ? (char*)constructor + gfx::kInterfaceOffset : nullptr);
    }
    __forceinline ~ClassName() { gfx::ReleaseString(node); }
};
}  // namespace

static __forceinline bool IsFunction(const gfx::Value& value) { return value.type == gfx::kFunction || value.type == gfx::kFunctionName; }

static __forceinline bool GetMember(void* object, gfx::Environment* environment, size_t builtinName, gfx::Value* value) {
    return gfx::GetMemberRaw((char*)object + gfx::kInterfaceOffset, &environment->strings, environment->strings.BuiltinName(builtinName), value);
}

static __forceinline bool IsObjectClass(gfx::Environment* environment, const gfx::FunctionRef* constructor) {
    gfx::LocalFunction objectClass;
    {
        gfx::LocalValue member;
        if (GetMember(*(void**)(environment->strings.globalContext + kGlobalObject), environment, kObjectClassName, &member) && IsFunction(member))
            GASValue_ToFunction(&member, &objectClass, environment);
    }
    return constructor->function == objectClass.function;
}

// Gives the value on top of the stack as an object with a reference for the caller. Returns false if the value cannot stand for an object.
static __forceinline bool ArgumentAsObject(gfx::Environment* environment, char** object) {
    const gfx::Value* argument = environment->stack.current;
    gfx::LocalValue value;
    if (argument->type >= gfx::kBoolean && argument->type <= gfx::kText) {
        gfx::Value primitive;
        GASValue_assign(&value, GASEnvironment_PrimitiveToTempObject_2cce0(environment, &primitive, 0));
        GASValue_dtor(&primitive);
    } else if (argument->type == gfx::kObject || argument->type == gfx::kCharacter) {
        GASValue_assign(&value, argument);
    } else {
        return false;
    }
    if (value.type == gfx::kUndefined || value.type == gfx::kUnset)
        return false;
    *object = GASValue_ToObject(&value, environment);
    if (*object)
        gfx::AddCollectedReference((gfx::CollectedObject*)*object);
    return true;
}

static __forceinline bool NamesFunction(const gfx::Value& value, gfx::Environment* environment) {
    return IsFunction(value) && gfx::LocalFunction(&value, environment).function != nullptr;
}

static __forceinline char* CreateNewObject(void* creator, gfx::Environment* environment) {
    return (*(char* (***)(void*, gfx::Environment*))creator)[0x0F](creator, environment);
}

extern "C" char* sub_140d2bff0(gfx::Environment* self, const gfx::FunctionRef* constructor, int argumentCount, int firstArgument) {
    const gfx::LocalValue unused;
    if (firstArgument < 0)
        firstArgument = self->stack.TopIndex();
    char* argument;
    if (argumentCount == 1 && IsObjectClass(self, constructor) && ArgumentAsObject(self, &argument))
        return argument;

    HeldObject created;
    gfx::LocalValue prototype;
    if (!GetMember(constructor->function, self, kPrototypeName, &prototype))
        GASValue_SetAsObject(&prototype, GASGlobalContext_GetPrototype(self->strings.globalContext, kObjectClass));
    char* prototypeObject = GASValue_ToObject(&prototype, self);

    // What makes the object's memory is the constructor that the prototype names: for a class that extends another one that is the base.
    CopiedFunction creator(constructor);
    gfx::LocalValue prototypeConstructor;
    if (prototypeObject && GetMember(prototypeObject, self, kConstructorName, &prototypeConstructor) && NamesFunction(prototypeConstructor, self)) {
        const gfx::LocalFunction named(&prototypeConstructor, self);
        GASFunctionRefBase_Assign(&creator, &named);
    }

    created.object = CreateNewObject(creator.function, self);
    if (!created.object) {
        const ClassName className(self, constructor->function);
        const ClassName creatorName(self, creator.function);
        GASEnvironment_LogScriptError(self, "Error: %s::CreateNewObject returned NULL during creation of %s class instance.\n", creatorName.node->text,
                                      className.node->text);
        return nullptr;
    }
    char* objectInterface = created.object + gfx::kInterfaceOffset;
    gfx::SetPrototype(objectInterface, &self->strings, GASValue_ToObject(&prototype, self));
    GASObjectInterface_Set_constructor(objectInterface, &self->strings, constructor);
    gfx::LocalValue result;
    {
        const gfx::LocalCallInline call(&result, objectInterface, self, argumentCount, firstArgument);
        gfx::Invoke(*constructor, &call);
    }
    gfx::AddCollectedReference((gfx::CollectedObject*)created.object);
    return created.object;
}
