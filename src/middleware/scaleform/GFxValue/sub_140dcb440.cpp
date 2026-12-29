// name: GASSharedObjectProto::Flush  // src: GUESS (confidence: medium) (the native flush method of the SharedObject prototype; it calls GASSharedObject::Flush with a visitor built by the holder)
// sub_140dcb440: checks that the this object is a SharedObject, then flushes the shared object behind it using a visitor made from the holder's interface. Returns the result of the release, or 0 or the stored value when there is nothing to flush.
#include <cstddef>
#include "global_names.h"
#include "types/GASFnCall.h"
#include "types/GASSharedObject.h"

extern "C" bool GASFnCall_CheckThisPtr(void* self, int id);  // 140d0c840
extern "C" long long GASFnCall_ThisPtrError(void* self, const char* name, unsigned long long flags, void* extra);  // 140d0dd80
extern "C" void* GASEnvironment_GetMovieRoot(void* holder);  // 140d27d70
extern "C" long long RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GASSharedObject_Flush(void* shared, void* holder, void* visitor);  // 140dcd7e0

extern "C" const char DAT_141a2d658;  // the text "SharedObject"

namespace {
// GASFnCall in sub_140dcb440: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

// GASSharedObject in sub_140dcb440: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

__forceinline void** VTable(void* object) {
    return *(void***)object;
}

// The interface at +0x10 of the object that sub_140d27d70 finds for the holder; src: GUESS (medium)
__forceinline void* HolderInterface(void* holder) {
    return (unsigned char*)GASEnvironment_GetMovieRoot(holder) + 0x10;
}

// Calls slot 3 of an interface with an id; src: GUESS (medium) (returns an object the caller owns)
__forceinline void* QueryInterface(void* iface, unsigned int id) {
    return ((void* (*)(void*, unsigned int))VTable(iface)[3])(iface, id);
}
}  // namespace

extern "C" long long sub_140dcb440(GASFnCall* self /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(self, 0x2C))
        return GASFnCall_ThisPtrError(self, &str_SharedObject, 0, nullptr);

    unsigned char* core = (unsigned char*)self->ThisPtr;
    GASSharedObject* shared =
        core ? reinterpret_cast<GASSharedObject*>(core - 0x20) : nullptr;
    if (!shared)
        return reinterpret_cast<long long>(core);

    void* creator = QueryInterface(HolderInterface(self->Env), 0x25);
    if (!creator)
        return 0;

    void* name = QueryInterface(HolderInterface(self->Env), 0xA);
    void* visitor = ((void* (*)(void*, void*, void*, void*))VTable(creator)[2])(
        creator, &shared->Name, &shared->LocalPath, name);
    if (name)
        RefCountImpl_Release(name);

    GASSharedObject_Flush(shared, self->Env, visitor);
    if (visitor)
        GRefCountNTSImpl_Release(visitor);
    return RefCountImpl_Release(creator);
}
