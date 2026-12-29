// name: GASEnvironment::FindVariable  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.368, 5 matched callees agree; declared bool GASEnvironment::FindVariable(GASEnvironment::GetVarParams const &,bool,GASString *)const)
// Follows the path of a variable, such as "_root.menu.title", "a.b", "/a/b:c" or "../c", and reads what is at its end.
#include "gfx_character.h"
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"
#include "global_names.h"

using gfx::ActionStringNode;
using gfx::Environment;
using gfx::Value;

extern "C" const char* DAT_1420cd010;  // ":/"
extern "C" const char* crt_strchr_a97e0(const char* text, int character);  // 1415a97e0: strchr
extern "C" ActionStringNode* GASStringManager_CreateStringNode_0a130(void* stringManager, const char* text, size_t size);  // 140d0a130: CreateStringNode
extern "C" void GASValue_assign(Value* value, const Value* other);  // 140d0be80: GASValue::operator=
extern "C" void GASValue_ctor_0bb00(Value* value, void* object);  // 140d0bb00: GASValue::GASValue
extern "C" void GASValue_DropRefs(Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" bool GASValue_GetPropertyValue(const Value* self, Environment* environment, void* thisObject, Value* result);  // 140d0cfe0: GASValue::GetPropertyValue
extern "C" void GASValue_SetAsCharacter(Value* value, void* character);  // 140d0d5c0: GASValue::SetAsCharacter
extern "C" void* GASValue_ToASCharacter(const Value* value, Environment* environment);  // 140d0dda0: GASValue::ToASCharacter
extern "C" void* GASValue_ToObjectInterface(const Value* value, Environment* environment);  // 140d0e5f0: GASValue::ToObjectInterface
extern "C" void* GASObjectInterface_ToASCharacter_14730(void* objectInterface);  // 140d14730: GASObjectInterface::ToASCharacter
extern "C" bool GASEnvironment_GetVariableRaw(Environment* self, const gfx::GetVarParams* params);  // 140d28220: GetVariableRaw
extern "C" void* GASEnvironment_OperatorNew_2c5e0(Environment* self, void* package, const void* className, unsigned numArguments, unsigned firstArgument);  // 140d2c5e0: OperatorNew

namespace {
constexpr const char* kDotDelimiters = ":./";  // DAT_1420cd010 is for the syntax with slashes
}

static __forceinline void AssignText(ActionStringNode** text, ActionStringNode* other) {
    ++other->refCount;
    gfx::ReleaseString(*text);
    *text = other;
}
static __forceinline void Reset(Value* value) {
    GASValue_DropRefs(value);
    value->type = gfx::kUndefined;
}

namespace {
// Takes the words of a path, one after the other.
struct PathReader {
    const char* position;
    const char* end;
    const char* delimiters;
    ActionStringNode* word;

    __forceinline PathReader(const char* text, size_t size, const char* delimiters_, ActionStringNode* empty)
        : position(text), end(text + size), delimiters(delimiters_), word(empty) {
        ++word->refCount;
    }
    __forceinline ~PathReader() { gfx::ReleaseString(word); }

    __forceinline bool IsAtEnd() const { return position >= end; }
    // Puts the next word into `word' and returns the character behind it.
    __forceinline char Next() {
        const char* start = position;
        do {
            if (crt_strchr_a97e0(delimiters, *position))
                break;
            ++position;
        } while (position < end);
        const char delimiter = *position;
        const bool isEmpty = start == position || position > end;
        const gfx::LocalText text(isEmpty ? EmptyString() : GASStringManager_CreateStringNode_0a130(gfx::StringManagerOf(word), start, position - start));
        AssignText(&word, text.node);
        ++position;
        return delimiter;
    }

private:
    __forceinline ActionStringNode* EmptyString() const {
        constexpr size_t kEmptyString = 0x40;
        return *(ActionStringNode**)((char*)gfx::StringManagerOf(word) + kEmptyString);
    }
};
}  // namespace

static __forceinline bool IsParentName(const gfx::StringContext* strings, ActionStringNode* const* name) {
    constexpr size_t kTwoDots = 0x1A0;  // ".."
    constexpr size_t kParentName = 0x218;  // "_parent"
    return *(ActionStringNode* const*)strings->BuiltinName(kTwoDots) == *name || gfx::IsBuiltinName(strings, name, kParentName);
}

// The character that a path starts from: the one of the innermost `with' block, or the target of the script.
static __forceinline void SetToStart(const Environment* environment, const gfx::WithStack* withStack, Value* value) {
    if (withStack && withStack->size != 0) {
        char* objectInterface = withStack->items[withStack->size - 1].ObjectInterface();
        const unsigned type = gfx::ObjectTypeOf(objectInterface);
        if (type >= gfx::kObjectSprite && type <= gfx::kObjectVideo)
            GASValue_SetAsCharacter(value, GASObjectInterface_ToASCharacter_14730(objectInterface));
    }
    if (value->type == gfx::kUndefined || value->type == gfx::kUnset)
        GASValue_SetAsCharacter(value, environment->target);
}

static __forceinline bool GetRelativeTarget(Environment* environment, const Value* start, ActionStringNode* const* name, bool isFirst,
                                            Value* result) {
    constexpr int kSlot = 0x218 / 8;
    void* character = GASValue_ToASCharacter(start, environment);
    if (!character)
        return false;
    using Function = void* (*)(void* self, ActionStringNode* const* name, bool isFirst);
    void* target = (*(Function**)character)[kSlot](character, name, isFirst);
    if (!target)
        return false;
    GASValue_SetAsCharacter(result, target);
    return true;
}

// Makes an object of class Boolean, Number or String from a plain value.
static __forceinline void WrapInObject(Environment* environment, Value* value) {
    constexpr size_t kStringName = 0x28;
    constexpr size_t kNumberName = 0x30;
    constexpr size_t kBooleanName = 0x38;
    constexpr size_t kGlobalObject = 0x550;
    const size_t className = value->type == gfx::kBoolean ? kBooleanName : value->type == gfx::kText ? kStringName
                                                                                                     : kNumberName;

    gfx::PushValue(&environment->stack, value);
    const gfx::StringContext& strings = environment->strings;
    void* object = GASEnvironment_OperatorNew_2c5e0(environment, *(void* const*)strings.BuiltinName(kGlobalObject), strings.BuiltinName(className), 1,
                                                    environment->stack.TopIndex());
    gfx::PopValue(&environment->stack);
    Value wrapped;
    GASValue_ctor_0bb00(&wrapped, object);
    gfx::ReleaseCollected(object);
    GASValue_assign(value, &wrapped);
    GASValue_dtor(&wrapped);
}

static __forceinline bool IsObjectType(unsigned char type) {
    return (type >= gfx::kObject && type <= gfx::kFunction) || type == gfx::kFunctionName;
}

static __forceinline bool GetMemberOf(Environment* environment, Value* owner, ActionStringNode* const* name, Value* result) {
    constexpr int kGetMember = 4;
    if (owner->type >= gfx::kBoolean && owner->type <= gfx::kText)
        WrapInObject(environment, owner);
    if (IsObjectType(owner->type)) {
        void* objectInterface = GASValue_ToObjectInterface(owner, environment);
        if (!objectInterface)
            return false;
        using Function = bool (*)(void* self, Environment* environment, ActionStringNode* const* name, Value* result);
        if ((*(Function**)objectInterface)[kGetMember](objectInterface, environment, name, result))
            return true;
    }
    Reset(result);
    return false;
}

extern "C" bool sub_140d24f00(Environment* self, const gfx::GetVarParams* params, bool onlyTargets, ActionStringNode** varName) {
    constexpr int kGetRootMovie = 0xD0 / 8;
    constexpr size_t kEmptyName = 0x10;
    if ((*params->name)->size == 0) {
        if (params->result)
            GASValue_SetAsCharacter(params->result, self->target);
        return true;
    }

    const char* text = (*params->name)->text;
    size_t size = (*params->name)->size;
    gfx::LocalValue current;
    bool isFound = false;
    if (params->owner)
        Reset(params->owner);
    if (params->newTarget)
        *params->newTarget = nullptr;
    const char* delimiters = *text == '.' ? g_pszGASSlashPathDelimiters : kDotDelimiters;
    if (*text == '/') {
        GASValue_SetAsCharacter(&current, (*(void* (***)(void*, int level))self->target)[kGetRootMovie](self->target, 0));
        ++text;
        --size;
        delimiters = g_pszGASSlashPathDelimiters;
        isFound = true;
        if (params->owner)
            GASValue_assign(params->owner, &current);
    }

    auto** emptyName = (ActionStringNode**)self->strings.BuiltinName(kEmptyName);
    PathReader path(text, size, delimiters, *emptyName);
    bool isFirst = true;
    while (!path.IsAtEnd()) {
        const char delimiter = path.Next();
        if (path.word->size != 0) {
            if (varName)
                AssignText(varName, path.word);
            gfx::LocalValue member;
            bool hasMember;
            bool isCharacter = current.type == gfx::kCharacter;
            if (!isFound && (isCharacter || IsParentName(&self->strings, &path.word))) {
                SetToStart(self, params->withStack, &current);
                isFound = true;
                isCharacter = true;
            }
            if (isCharacter && GetRelativeTarget(self, &current, &path.word, isFirst, &member)) {
                hasMember = true;
            } else if (!isFound) {
                const gfx::GetVarParams wordParams = {&path.word, &member, params->withStack, nullptr, nullptr, 0};
                hasMember = GASEnvironment_GetVariableRaw(self, &wordParams);
            } else {
                hasMember = GetMemberOf(self, &current, &path.word, &member);
            }
            if (params->owner)
                GASValue_assign(params->owner, &current);

            if (!hasMember || (onlyTargets && member.type != gfx::kCharacter)) {
                Reset(&current);
                isFound = false;
                if (!path.IsAtEnd()) {  // not even the owner was found
                    path.Next();
                    if (params->owner)
                        Reset(params->owner);
                    if (params->newTarget)
                        *params->newTarget = nullptr;
                    if (varName)
                        AssignText(varName, *emptyName);
                }
                break;
            }
            if (member.type == gfx::kProperty)
                GASValue_GetPropertyValue(&member, self, GASValue_ToObjectInterface(&current, self), &current);
            else
                GASValue_assign(&current, &member);
            isFound = true;
        }

        const bool hasSlashes = path.delimiters == g_pszGASSlashPathDelimiters;
        if (delimiter == (hasSlashes ? ':' : '.')) {  // what follows is a variable
            path.delimiters = kDotDelimiters;
            if (params->newTarget && current.type == gfx::kCharacter)
                *params->newTarget = GASValue_ToASCharacter(&current, self);
        } else if (delimiter == '/') {
            path.delimiters = g_pszGASSlashPathDelimiters;
        }
        isFirst = false;
    }

    if (params->newTarget && current.type == gfx::kCharacter)
        *params->newTarget = GASValue_ToASCharacter(&current, self);
    if (params->owner && !IsObjectType(params->owner->type))
        Reset(params->owner);
    if (isFound && params->result)
        GASValue_assign(params->result, &current);
    return isFound;
}
