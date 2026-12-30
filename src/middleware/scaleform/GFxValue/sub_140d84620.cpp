// name: GASMovieClipLoaderProto::GetProgress  // src: LE_MAP (matching code, GASMovieClipLoaderProto::GetProgress, matched by unique string "bytesLoaded")
// sub_140d84620: MovieClipLoader.getProgress(target): looks up the load progress kept for the target's path and returns
// a new object with bytesLoaded and bytesTotal set (an empty object when nothing is known), or undefined for a wrong 'this'.
#include "types/GString__DataDesc.h"
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_SetIntMember_name: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_SetIntMember_name {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d84620_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d84620_table_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140d84620_pathName: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d84620_pathName {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
}

namespace {
// GASFnCall: the call frame of a native ActionScript function; src: SHAPE (class not known)
struct Struct_140d84620_fnCall {
    unsigned char _pad_0[0x8];
    unsigned char* result;              // 08  GASValue* the return value  // src: GUESS (confidence: high) (set to undefined, then to the object)
    char* thisPtr;                      // 10  // src: GUESS (confidence: high) (object type 0x19 checked)
    unsigned char _pad_18[0x18];
    char* env;                          // 30  // src: GUESS (confidence: high) (environment)
    int argCount;                       // 38  // src: GUESS (confidence: high) (compared with 1)
    unsigned char _pad_3c[0x4];
};
static_assert(sizeof(Struct_140d84620_fnCall) == 0x40, "Struct_140d84620_fnCall layout");
static_assert(offsetof(Struct_140d84620_fnCall, argCount) == 0x38, "argCount");

// the global context reached through env+0xF0; src: SHAPE
struct Struct_140d84620_globalContext {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  // src: GUESS (confidence: medium) (strings are created from it)
    unsigned char _pad_500[0x20];
    void** heap;  // 520  // src: GUESS (confidence: medium) (object memory is allocated from it)
};
static_assert(sizeof(Struct_140d84620_globalContext) == 0x528, "Struct_140d84620_globalContext layout");

// the environment; src: SHAPE
struct Struct_140d84620_env {
    unsigned char _pad_0[0xF0];
    Struct_140d84620_globalContext* stringContext;  // F0  // src: GUESS (confidence: medium) (its address is passed as string context)
};
static_assert(sizeof(Struct_140d84620_env) == 0xF8, "Struct_140d84620_env layout");

// the new GASObject; src: SHAPE
struct Struct_140d84620_object {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  // src: GUESS (confidence: high) (low 26 bits counted down before release)
    unsigned char _pad_14[0xC];
    void** memberVtbl;  // 20  // src: GUESS (confidence: medium) (object interface, slot 10 sets a member)
    unsigned char _pad_28[0x40];
};
static_assert(sizeof(Struct_140d84620_object) == 0x68, "Struct_140d84620_object layout");
static_assert(offsetof(Struct_140d84620_object, memberVtbl) == 0x20, "memberVtbl");

// GASValue as built on the stack; src: SHAPE
struct Struct_140d84620_value {
    unsigned char type;  // 00
    unsigned char _pad_1[0x7];
    int intValue;  // 08
    unsigned char _pad_c[0xC];
};
static_assert(sizeof(Struct_140d84620_value) == 0x18, "Struct_140d84620_value layout");

// the progress entry of the loader's hash; src: SHAPE
struct Struct_140d84620_progress {
    int bytesLoaded;                    // 00  // src: GUESS (confidence: high) (stored as "bytesLoaded")
    int bytesTotal;                     // 04  // src: GUESS (confidence: high) (stored as "bytesTotal")
};
static_assert(sizeof(Struct_140d84620_progress) == 0x8, "Struct_140d84620_progress layout");

typedef unsigned int (*GetObjectTypeFn)(void* self);
typedef void* (*AllocFn)(void* heap, unsigned long long size, unsigned long long flags);
typedef void (*FreeFn)(void* heap, void* p);
typedef void (*SetMemberFn)(void* self, void* stringContext, char** name, Struct_140d84620_value* value, unsigned char* flags);
}  // namespace

extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* self);  // 140cf6c80
extern "C" void* GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" char* GASStringManager_CreateConstStringNode(char* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* node);  // 140d0a7e0
extern "C" void GASValue_dtor(void* value);  // 140d0be30
extern "C" void* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(unsigned char* value, void* object);  // 140d0d6d0
extern "C" void GASValue_ToStringImpl(void* value, char** out, char* ctx, unsigned n, unsigned char flag);  // 140d0ead0
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" long long GHashSetBase_findIndex(void* table, void* key);  // 140d85180

extern "C" char DAT_141a2e808[];  // "bytesLoaded"
extern "C" char DAT_141a2e818[];  // "bytesTotal"
extern "C" void* DAT_143275ae0;  // global heap

namespace {
// Set one integer member of the new object; src: GUESS (high)
static __forceinline void SetIntMember(Struct_140d84620_fnCall* fn, Struct_140d84620_object* object, const char* nameText,
                                       unsigned long long nameLength, int number) {
    Struct_140d84620_env* env = (Struct_140d84620_env*)fn->env;
    alignas(16) Struct_140d84620_value value;  // 16-aligned like retail
    value.type = 4;
    value.intValue = number;
    alignas(16) unsigned char flags = 0;
    char* name = GASStringManager_CreateConstStringNode(env->stringContext->stringManager, nameText, nameLength, 0);
    ++((Struct_SetIntMember_name*)name)->unk10;
    ((SetMemberFn)object->memberVtbl[0x50 / 8])(&object->memberVtbl, &env->stringContext, &name, &value, &flags);
    if (--((Struct_SetIntMember_name*)name)->unk10 == 0)
        GASStringNode_ReleaseNode(name);
    GASValue_dtor(&value);
}
}  // namespace

extern "C" void sub_140d84620(Struct_140d84620_fnCall* fn /* src: GUESS (high) */) {
    if (fn->argCount < 1)
        return;

    unsigned char* result = fn->result;
    GASValue_DropRefs(result);
    *result = 0;
    if (((GetObjectTypeFn)(*(void***)fn->thisPtr)[0x10 / 8])(fn->thisPtr) != 0x19)
        return;

    char* loader = fn->thisPtr;
    void** heap = ((Struct_140d84620_env*)fn->env)->stringContext->heap;
    void* memory = ((AllocFn)(*(void***)heap)[0x50 / 8])(heap, 0x68, 0);
    Struct_140d84620_object* object = nullptr;
    if (memory)
        object = (Struct_140d84620_object*)GASObject_ctor_10f50((void**)memory, fn->env);

    // The target path as a string.
    char* env = fn->env;
    void* argument = GASFnCall_Arg((char*)fn, 0);
    char* pathName;
    GASValue_ToStringImpl(argument, &pathName, env, 0xFFFFFFFFu, 0);
    unsigned long long path;
    GString_ctor_fc860((void**)&path, *(const char**)pathName);

    // The loader object starts 0x20 before 'this'; its progress hash is at +0x68.
    unsigned long long loaderBase = loader ? (unsigned long long)loader - 0x20 : 0;
    char** table = (char**)(loaderBase + 0x68);
    long long index = GHashSetBase_findIndex(table, &path);
    char* entry = index < 0 ? nullptr : (char*)&((Struct_140d84620_table_el*)(*table))[(index + 1)];
    Struct_140d84620_progress* progress = entry ? (Struct_140d84620_progress*)(entry + 8) : nullptr;

    char* pathNode = (char*)(path & ~3ull);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)pathNode)->RefCount, -1) == 1)
        ((FreeFn)(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, pathNode);

    if (progress) {
        SetIntMember(fn, object, str_bytesLoaded, 0xB, progress->bytesLoaded);
        SetIntMember(fn, object, str_bytesTotal, 0xA, progress->bytesTotal);
    }

    GASValue_SetAsObject(fn->result, object);
    if (--((Struct_140d84620_pathName*)pathName)->refCount == 0)
        GASStringNode_ReleaseNode(pathName);
    if (object) {
        unsigned int count = object->refCount;
        if (count & 0x3FFFFFF) {
            object->refCount = count - 1;
            GRefCountBaseGC_323_ReleaseInternal(object);
        }
    }
}
