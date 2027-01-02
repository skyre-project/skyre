// name: hkVersionPatchManager::UidFromClassVersion::~UidFromClassVersion  // src: HAVOK_SDK (called from a matched function 0.912; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkVersionPatchManager::UidFromClassVersion::~UidFromClassVersion(void))
// Frees the copies of the class names and the tables.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stddef.h>
#include "havok_object.h"
#include "havok_string_map.h"
#include "havok_thread_heap.h"

namespace {
struct StringMap {  // hkStringMap
    unsigned char unk00[0x18];  // 00
};
struct UidFromClassVersion {
    StringMap indexFromName;             // 00
    clib::hkArrayOf<const char*> names;  // 18
    StringMap nameCopies;                // 28
};
static_assert(offsetof(UidFromClassVersion, nameCopies) == 0x28, "UidFromClassVersion layout");
}  // namespace

extern "C" void hkCachedHashMap_dtor_b55b0(StringMap* self);  // 140ab55b0: ~hkStringMap
extern "C" void hkMemoryAllocator_SizedHeaderFree(havok::MemoryAllocator* heap, char* text);  // 140aa3a70: hkString::strFree

extern "C" void sub_140c743a0(UidFromClassVersion* self) {
    for (havok::StringMapIterator it(&self->nameCopies); it.IsValid(); it.Next()) {
        char* copy = (char*)it.Value();
        hkMemoryAllocator_SizedHeaderFree(havok::ThreadRouter()->heap, copy);
    }
    hkCachedHashMap_dtor_b55b0(&self->nameCopies);
    havok::FreeArray<sizeof(const char*)>(self->names);
    hkCachedHashMap_dtor_b55b0(&self->indexFromName);
}
