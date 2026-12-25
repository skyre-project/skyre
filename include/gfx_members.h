// gfx_members.h -- how Scaleform GFx finds the members of an object of ActionScript. Names: src: SCALEFORM_SDK (GASObject.h)
#pragma once
#include <stddef.h>
#include "gfx_fn_call.h"
#include "gfx_hash.h"

namespace gfx {

struct MemberEntry {
    long long next;          // 00
    ActionStringNode* name;  // 08
    Value value;             // 10
};
static_assert(sizeof(MemberEntry) == 0x30, "layout");

struct ObjectWithMembers {       // GASObject
    char unk00[0x20];            // 00
    const void* interfaceVtbl;   // 20
    char unk28[8];               // 28
    ObjectWithMembers* prototype;  // 30
    HashTable* members;          // 38
    FunctionRef resolveHandler;  // 40  the function that a script has stored as __resolve
    void* watchpoints;           // 58
    bool arePropertiesSet;       // 60  a member is a property with functions of its own
    bool isListenerSet;          // 61  an array has been stored as _listeners
};
static_assert(offsetof(ObjectWithMembers, interfaceVtbl) == 0x20 && offsetof(ObjectWithMembers, members) == 0x38, "GASObject layout");

struct NameWithoutCase {
    ActionStringNode* const* name;
};

}  // namespace gfx

extern "C" long long GHashSetBase_GHashNode_GASString_GASMember_findIndex(gfx::HashTable* const* members, gfx::ActionStringNode* const* name);  // 140d10dc0: the index, or -1
extern "C" long long GHashSetBase_GHashNode_GASString_GASMember_findIndex_NoCase(gfx::HashTable* const* members, const gfx::NameWithoutCase* name);  // 140d10c40: the index, or -1

namespace gfx {

// A member that the object itself has.
__forceinline Value* FindOwnMember(ObjectWithMembers* object, const StringContext* strings, ActionStringNode* const* name) {
    long long index;
    if (IsCaseSensitive(strings)) {
        index = GHashSetBase_GHashNode_GASString_GASMember_findIndex(&object->members, name);
    } else {
        const NameWithoutCase key = {name};
        if (!(*name)->lowerCase)
            GASString_ResolveLowercase_Impl(*name);
        index = GHashSetBase_GHashNode_GASString_GASMember_findIndex_NoCase(&object->members, &key);
    }
    return index < 0 ? nullptr : &object->members->Entries<MemberEntry>()[index].value;
}

}  // namespace gfx
