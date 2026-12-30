// name: GASSharedObjectNative::Flush  // src: GUESS (confidence: low) (the native behind SharedObject's flush call: it checks the this value, then has GASSharedObject::Flush write the data through a visitor)
// sub_140dcb2e0: when the this value is a SharedObject, it creates a data object for it, hands that to the shared object, and flushes the shared object through a visitor. Otherwise it reports the bad this value.

#include <cstdint>
#include "global_names.h"

namespace {
// Struct_140dcb2e0_loader: the part of the loader the native reads; src: SHAPE (class not known)
struct Struct_140dcb2e0_loader {
    unsigned char _pad_0[0x18];
    unsigned char className[0x538];         // 18  its address is passed on as a key  src: GUESS (low)
    char* packageName;                       // 550 the package name  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcb2e0_loader) == 0x558, "Struct_140dcb2e0_loader layout");

// Struct_140dcb2e0_env: the environment, as the native reads it; src: SHAPE (class not known)
struct Struct_140dcb2e0_env {
    unsigned char _pad_0[0xF0];
    Struct_140dcb2e0_loader* loader;  // F0
};
static_assert(sizeof(Struct_140dcb2e0_env) == 0xF8, "Struct_140dcb2e0_env layout");

// Struct_140dcb2e0_shared: the shared object the script called on, as the native reads it; src: SHAPE (passed to methods of GASSharedObject, field names from there)
struct Struct_140dcb2e0_shared {
    unsigned char _pad_0[0x68];
    unsigned char Name[8];             // 68  passed on by address
    unsigned char LocalPath[8];             // 70  passed on by address
};
static_assert(sizeof(Struct_140dcb2e0_shared) == 0x78, "Struct_140dcb2e0_shared layout");

// Struct_140dcb2e0_object: a value made by the environment; src: SHAPE (class not known)
struct Struct_140dcb2e0_object {
    unsigned char _pad_0[0x10];
    unsigned int refBits;  // 10  src: GUESS (medium) (low 26 bits are the count, the rest are flags)
};
static_assert(sizeof(Struct_140dcb2e0_object) == 0x14, "Struct_140dcb2e0_object layout");

// Struct_140dcb2e0_manager: the manager the environment returns; src: SHAPE (class not known)
struct Struct_140dcb2e0_manager {
    unsigned char _pad_0[0x10];
    unsigned char unk10[8];  // 10  the object that makes values; its first qword is its vtable
};
static_assert(sizeof(Struct_140dcb2e0_manager) == 0x18, "Struct_140dcb2e0_manager layout");

// Struct_140dcb2e0_call: the call the script made, as the native reads it; src: SHAPE (class not known)
struct Struct_140dcb2e0_call {
    unsigned char _pad_0[0x10];
    char* thisObject;  // 10  the GASObject base of the shared object, 0x20 past its start
    unsigned char _pad_18[0x18];
    Struct_140dcb2e0_env* env;  // 30
};
static_assert(sizeof(Struct_140dcb2e0_call) == 0x38, "Struct_140dcb2e0_call layout");
}

extern "C" bool GASFnCall_CheckThisPtr(void* self, int id);  // 140d0c840
extern "C" char GASFnCall_ThisPtrError(void* self, char* text, unsigned long long a3, void* a4);  // 140d0dd80
extern "C" void* GASEnvironment_GetMovieRoot(void* env);  // 140d27d70
extern "C" void* GASEnvironment_OperatorNew_2c5e0(void* env, void* package, void* className, int argumentCount, int firstArgument);  // 140d2c5e0
extern "C" void GASSharedObject_SetDataObject(void* sharedObject, void* env, void* object);  // 140dce310
extern "C" void GASSharedObject_Flush(void* sharedObject, void* env, void* visitor);  // 140dcd7e0
extern "C" unsigned char RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" unsigned char GRefCountBaseGC_323_ReleaseInternal(void* self);  // 140cf6c80
extern "C" char DAT_141a2d658;

namespace {
typedef void* (*CreateFn)(void* self, unsigned long long id);
typedef void* (*VisitFn)(void* self, void* a, void* b, void* c);

__forceinline void** VTable(void* object) { return *(void***)object; }

__forceinline unsigned char LowByte(const void* p) {
    return static_cast<unsigned char>(reinterpret_cast<uintptr_t>(p));
}

// Asks the object at +0x10 of a manager to make the value with this id, through its vtable slot 3; src: GUESS (medium) (the calls go through the same slot)
__forceinline void* CreateById(void* manager, unsigned long long id) {
    void* self = static_cast<Struct_140dcb2e0_manager*>(manager)->unk10;
    return ((CreateFn)VTable(self)[3])(self, id);
}
}

extern "C" char sub_140dcb2e0(Struct_140dcb2e0_call* self /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(self, 0x2C))
        return GASFnCall_ThisPtrError(self, &str_SharedObject, 0, nullptr);

    // Unless a later call changes it, the result is the low byte of the this value.
    unsigned char result = LowByte(self->thisObject);
    Struct_140dcb2e0_shared* shared = self->thisObject
                                          ? reinterpret_cast<Struct_140dcb2e0_shared*>(self->thisObject - 0x20)
                                          : nullptr;
    if (!shared)
        return result;

    Struct_140dcb2e0_env* env = self->env;
    Struct_140dcb2e0_loader* loader = env->loader;
    Struct_140dcb2e0_object* object = static_cast<Struct_140dcb2e0_object*>(
        GASEnvironment_OperatorNew_2c5e0(env, loader->packageName, loader->className, 0, -1));
    GASSharedObject_SetDataObject(shared, env, object);

    void* key = CreateById(GASEnvironment_GetMovieRoot(env), 0x25);
    result = LowByte(key);
    if (key) {
        void* value = CreateById(GASEnvironment_GetMovieRoot(env), 0xA);
        void* visitor = ((VisitFn)VTable(key)[2])(key, shared->Name, shared->LocalPath, value);
        if (value)
            RefCountImpl_Release(value);
        GASSharedObject_Flush(shared, env, visitor);
        if (visitor)
            GRefCountNTSImpl_Release(visitor);
        result = RefCountImpl_Release(key);
    }

    if (object) {
        unsigned int refBits = object->refBits;
        if (refBits & 0x3FFFFFF) {
            object->refBits = refBits - 1;
            result = GRefCountBaseGC_323_ReleaseInternal(object);
        } else {
            result = refBits;
        }
    }
    return result;
}
