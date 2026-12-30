// name: hkDataWorldDict::ObjectTracker::internClassNameHandle  // src: HAVOK_SDK (between matched neighbours of the same object 0.656, 9 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared `anonymous namespace'::InternedStringHandle hkDataWorldDict::ObjectTracker::internClassNameHandle(char const *))
// The stored name of a class, with a count of the references; the same name always gives the same object.
#include "havok_data_world.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c61840_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c61840_self {
    unsigned char _pad_0[0x90];
    unsigned char classNames[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c61840_self) == 0x98, "Struct_140c61840_self layout");
}

extern "C" havok::InternedName DAT_1420c8b40;  // the name of nothing
extern "C" char DAT_141a17200[];  // vtable of InternedStringRefCounted

namespace {
// hkRefPtr::operator=
void Assign(havok::InternedName*& handle, havok::InternedName* name) {
    hkReferencedObject_AddReference(name);
    if (handle) hkReferencedObject_RemoveReference(handle);
    handle = name;
}
}  // namespace

extern "C" havok::InternedName** sub_140c61840(havok::ObjectTracker* self, havok::InternedName** handle, const char* name) {
    *handle = nullptr;
    Assign(*handle, &g_InternedStringRefCounted);
    if (!name) return handle;

    unsigned char* classNames = ((Struct_140c61840_self*)self)->classNames;  // hkStringMap: name -> InternedName
    auto* interned = (havok::InternedName*)hkCachedHashMap_getWithDefault(classNames, name, 0);
    if (!interned) {
        interned = (havok::InternedName*)havok::AllocateObject<sizeof(havok::InternedName)>();
        const char* text = havok::Intern(self, name);
        interned->header.memSizeAndFlags = 0xFFFF;
        interned->header.referenceCount = 1;
        havok::SetVtbl(interned, InternedStringRefCounted_vftable);
        interned->text = text;
        hkCachedHashMap_insert_b5b10(classNames, text, (unsigned long long)interned);
    }
    Assign(*handle, interned);
    return handle;
}
