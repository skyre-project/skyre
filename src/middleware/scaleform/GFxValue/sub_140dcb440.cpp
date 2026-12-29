// name: GASSharedObjectProto::Flush  // src: GUESS (confidence: medium) (the native flush method of the SharedObject prototype; it calls GASSharedObject::Flush with a visitor built by the holder)
// sub_140dcb440: checks that the this object is a SharedObject, then flushes the shared object behind it using a visitor made from the holder's interface. Returns the result of the release, or 0 or the stored value when there is nothing to flush.
#include <cstddef>
#include "global_names.h"

extern "C" bool GASFnCall_CheckThisPtr(void* self, int id);  // 140d0c840
extern "C" long long GASFnCall_ThisPtrError(void* self, const char* name, unsigned long long flags, void* extra);  // 140d0dd80
extern "C" void* GASEnvironment_GetMovieRoot(void* holder);  // 140d27d70
extern "C" long long RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GASSharedObject_Flush(void* shared, void* holder, void* visitor);  // 140dcd7e0

extern "C" const char DAT_141a2d658;  // the text "SharedObject"

namespace {
// Struct_140dcb440_call: the this object of the call and the fields this function reads; src: SHAPE (a view, no class identity)
// field names: those of GASFnCall at the same offsets
struct Struct_140dcb440_call {
    unsigned char _pad_0[0x10];
    unsigned char* ThisPtr;  // 10  // src: GUESS (medium) (0x20 past the start of the SharedObject)
    unsigned char _pad_18[0x18];
    void* Env;  // 30  // src: GUESS (medium) (the holder passed to sub_140d27d70)
};
static_assert(sizeof(Struct_140dcb440_call) == 0x38, "Struct_140dcb440_call layout");
static_assert(offsetof(Struct_140dcb440_call, ThisPtr) == 0x10, "Struct_140dcb440_call.unk10");
static_assert(offsetof(Struct_140dcb440_call, Env) == 0x30, "Struct_140dcb440_call.unk30");

// Struct_140dcb440_shared: the SharedObject core and the two fields its visitor is built from; src: SHAPE (a view, no class identity)
// field names: those of GASSharedObject at the same offsets
struct Struct_140dcb440_shared {
    unsigned char _pad_0[0x68];
    void* Name;                        // 68  // src: GUESS (low) (address of this field is passed on)
    void* LocalPath;                        // 70  // src: GUESS (low) (address of this field is passed on)
};
static_assert(sizeof(Struct_140dcb440_shared) == 0x78, "Struct_140dcb440_shared layout");
static_assert(offsetof(Struct_140dcb440_shared, Name) == 0x68, "Struct_140dcb440_shared.unk68");
static_assert(offsetof(Struct_140dcb440_shared, LocalPath) == 0x70, "Struct_140dcb440_shared.unk70");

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

extern "C" long long sub_140dcb440(Struct_140dcb440_call* self /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(self, 0x2C))
        return GASFnCall_ThisPtrError(self, &str_SharedObject, 0, nullptr);

    unsigned char* core = self->ThisPtr;
    Struct_140dcb440_shared* shared =
        core ? reinterpret_cast<Struct_140dcb440_shared*>(core - 0x20) : nullptr;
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
