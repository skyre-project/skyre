// name: GASPrototypeBase::GetMemberRawConstructor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.710, 14 matched callees agree; declared bool GASPrototypeBase::GetMemberRawConstructor(GASObject *,GASStringContext *,GASString const &,GASValue *,bool))
// Reads `constructor' or `__constructor__' of a prototype: a member that a script has stored under this name, or else the function that the
// prototype itself remembers. If that has no function, the object's own prototype is asked.
#include "gfx_invoke.h"
#include "gfx_value_set.h"

namespace {
struct MemberEntry {
    long long nextInChain;              // 00
    gfx::ActionStringNode* name;        // 08
    gfx::Value value;                   // 10
};
static_assert(sizeof(MemberEntry) == 0x30, "layout");

struct MemberTable {
    size_t entryCount;                  // 00
    size_t sizeMask;                    // 08
    MemberEntry entries[1];             // 10  as many as needed
};

struct Object {  // GASObject
    char unk00[0x20];                   // 00
    const void* interfaceVtbl;          // 20
    char unk28[8];                      // 28
    char* prototype;                    // 30  GASObject
    MemberTable* members;               // 38
};
static_assert(offsetof(Object, interfaceVtbl) == 0x20 && offsetof(Object, members) == 0x38, "GASObject layout");

struct Prototype {  // GASPrototypeBase
    const void* vtbl;                     // 00
    gfx::FunctionRef constructor;         // 08
    gfx::FunctionRef builtinConstructor;  // 20
};

struct NameWithoutCase {
    gfx::ActionStringNode* const* name;
};
}  // namespace

extern "C" long long GHashSetBase_GHashNode_GASString_GASMember_findIndex(MemberTable* const* members, gfx::ActionStringNode* const* name);  // 140d10dc0: the index, or -1
extern "C" long long GHashSetBase_GHashNode_GASString_GASMember_findIndex_NoCase(MemberTable* const* members, const NameWithoutCase* name);  // 140d10c40: the index, or -1
extern "C" void GASFunctionRefBase_SetLocalFrame(gfx::FunctionRef* function, void* localFrame, unsigned char isNotCounted);  // 140d17890: SetLocalFrame
extern "C" void GASFunctionRefBase_Assign(gfx::FunctionRef* function, const gfx::FunctionRef* other);  // 140d16820: Assign
extern "C" void GASValue_SetAsFunction(gfx::Value* value, const gfx::FunctionRef* function);  // 140d0d660: SetAsFunction

static __forceinline const gfx::Value* FindOwnMember(Object* object, const gfx::StringContext* strings, gfx::ActionStringNode* const* name) {
    long long index;
    if (gfx::IsCaseSensitive(strings)) {
        index = GHashSetBase_GHashNode_GASString_GASMember_findIndex(&object->members, name);
    } else {
        const NameWithoutCase key = {name};
        if (!(*name)->lowerCase)
            GASString_ResolveLowercase_Impl(*name);
        index = GHashSetBase_GHashNode_GASString_GASMember_findIndex_NoCase(&object->members, &key);
    }
    return index < 0 ? nullptr : &object->members->entries[index].value;
}

// A copy that holds a reference to the function, whatever the original does.
static __forceinline void CopyConstructor(gfx::FunctionRef* copy, const gfx::FunctionRef& original) {
    copy->function = original.function;
    if (copy->function)
        gfx::AddCollectedReference((gfx::CollectedObject*)copy->function);
    if (original.localFrame)
        GASFunctionRefBase_SetLocalFrame(copy, original.localFrame, original.flags & gfx::kFrameNotCounted);
}

extern "C" bool sub_140d12b80(void* prototypePart, void* self, gfx::StringContext* strings, gfx::ActionStringNode* const* name,
                              gfx::Value* result, bool isBuiltinConstructor) {
    auto* prototype = (Prototype*)prototypePart;
    auto* object = (Object*)self;
    gfx::LocalValue copy;
    copy.propertyFlags = gfx::kPropertyNormal;
    gfx::LocalValue member;
    member.type = gfx::kUnset;
    if (const gfx::Value* found = FindOwnMember(object, strings, name)) {
        GASValue_assign(&copy, found);
        copy.propertyFlags = found->propertyFlags;
        GASValue_assign(&member, &copy);
        if (member.type != gfx::kUnset) {
            GASValue_assign(result, &member);
            return true;
        }
    }

    gfx::LocalFunction constructor;
    if (isBuiltinConstructor) {
        GASFunctionRefBase_Assign(&constructor, &prototype->builtinConstructor);
    } else {
        gfx::LocalFunction own;
        CopyConstructor(&own, prototype->constructor);
        GASFunctionRefBase_Assign(&constructor, &own);
    }
    if (constructor.function) {
        GASValue_SetAsFunction(result, &constructor);
        return true;
    }
    gfx::SetUndefined(result);
    return !object->prototype || gfx::GetMemberRaw(object->prototype + gfx::kInterfaceOffset, strings, name, result);
}
