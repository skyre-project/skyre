// name: GASSharedObjectCtorFunction::GetLocal  // src: GUESS (confidence: high) (the native of SharedObject.getLocal(name, localPath): it makes a SharedObject (the class name at +0x170 of the global context), refuses the characters that Flash refuses in a name, and keeps the objects in a cache of "localPath:name")
// sub_140dcb6b0: SharedObject.getLocal(name, localPath). An object that was loaded before comes from the cache of the
// SharedObject class. Otherwise a new one is made and its data object is filled by the shared object manager of the
// movie (state 0x25); then it goes into the cache. A name with a character that is not allowed, or nothing to load from,
// gives null.
#include "gfx_hash.h"
#include "gfx_invoke.h"
#include "gfx_state.h"
#include "gfx_unicode.h"
#include "gfx_value_set.h"

namespace {

// Names: src: SCALEFORM_SDK (GFxSharedObject.h, GASSharedObject.h, GHash.h); offsets as this function uses them.
struct ObjectRef {  // the value of the cache: a pointer with a vtable
    const void* vtbl;                   // 00
    gfx::CollectedObject* object;       // 08
};
struct CacheEntry {  // GHash<GASString, ObjectRef> entry
    long long next;                     // 00
    gfx::ActionStringNode* key;         // 08
    ObjectRef value;                    // 10
};
static_assert(sizeof(CacheEntry) == 0x20, "cache entry layout");
struct KeyAndValue {  // what the function that adds an entry is given
    gfx::ActionStringNode* const* key;
    const ObjectRef* value;
};

struct SharedObjectClass {  // GASSharedObjectCtorFunction
    char unk00[0x70];                   // 00
    gfx::HashTable* cache;              // 70  of "localPath:name"
};

struct SharedObject {  // GASSharedObject
    gfx::CollectedObject base;          // 00
    char unk20[0x48];                   // 20
    gfx::String name;                   // 68
    gfx::String localPath;              // 70
};

struct Loader {  // GASSharedObjectLoader: what the manager fills the data object with
    const void* vtbl;                   // 00
    int refCount;                       // 08  GRefCountImpl
    void* environment;                  // 10
    void* data;                         // 18  the data object
    void* buffer;                       // 20
    size_t size;                        // 28
    size_t capacity;                    // 30
    bool unk38;                         // 38
};
static_assert(offsetof(SharedObject, name) == 0x68, "shared object layout");
static_assert(offsetof(Loader, data) == 0x18 && offsetof(Loader, unk38) == 0x38, "loader layout");

struct SharedObjectManager {  // GFxSharedObjectManagerBase
    virtual void Destroy(int flags);
    virtual bool LoadSharedObject(const gfx::String* name, const gfx::String* localPath, Loader* loader, gfx::FileOpener* opener);
};

struct MovieRoot {  // GFxMovieRoot
    char unk00[0x10];                   // 00
    gfx::StateBag stateBag;             // 10
};

constexpr int kSharedObjectClass = 0x2C;  // GASBuiltinType
constexpr int kStateSharedObjectManager = 0x25;  // GFxState::StateType
constexpr size_t kObjectConstructor = 0x550;  // in the global context
constexpr size_t kObjectClassName = 0x18;
constexpr size_t kSharedObjectClassName = 0x170;
constexpr size_t kStringManager = 0x4F8;

}  // namespace

extern "C" char vtbl_141a37b88[];  // GASSharedObjectLoader
extern "C" char vtbl_141a37a48[];  // the value of the cache
extern "C" void GString_ctor_fc860(gfx::String* self, const char* text);  // 140cfc860: GString::GString
extern "C" void GString_assign_fd1f0(gfx::String* self, const gfx::String* other);  // 140cfd1f0: GString::operator=
extern "C" int GString_GetFirstCharAt(const gfx::String* self, size_t index, size_t* offset);  // 140cfea80: GString::GetFirstCharAt
extern "C" int sub_140cfebe0(const gfx::String* self, size_t* offset);  // GString::GetNextChar
extern "C" gfx::ActionStringNode* GASStringManager_CreateStringNode_0a130(void* stringManager, const char* text, size_t size);  // 140d0a130: CreateStringNode
extern "C" void GASString_add_09030(gfx::ActionStringNode** self, const char* text);  // 140d09030: GASString::Append
extern "C" gfx::FunctionRef* GASEnvironment_GetConstructor(void* environment, gfx::FunctionRef* result, int builtinClass);  // 140d27800: GetConstructor
extern "C" char* GASEnvironment_OperatorNew_2c5e0(void* environment, void* constructor, const void* className, unsigned argumentCount, int firstArgument);  // 140d2c5e0: makes an object
extern "C" MovieRoot* GASEnvironment_GetMovieRoot(void* environment);  // 140d27d70: GASEnvironment::GetMovieRoot
extern "C" void GASSharedObject_SetDataObject(SharedObject* self, void* environment, void* data);  // 140dce310: GASSharedObject::SetDataObject
extern "C" void GHashSetBase_GHashNode_GASString_GASSharedObjectPtr_add(gfx::HashTable** table, void* heapOwner, const KeyAndValue* entry, size_t hash);  // 140dcc740: GHash::add

namespace {
__forceinline char* GlobalOf(const gfx::FunctionCall* call) { return gfx::StringsOf(call->environment)->globalContext; }
__forceinline void* StringManagerOf(const gfx::FunctionCall* call) { return *(void**)(GlobalOf(call) + kStringManager); }

// The text of an argument; the caller releases it.
__forceinline gfx::ActionStringNode* TextOf(const gfx::FunctionCall* call, int index) {
    gfx::ActionStringNode* text;  // src: GUESS (high)
    GASValue_ToStringImpl(GASFnCall_Arg(call, index), &text, call->environment, -1, false);
    return text;
}

// GASString::operator= with a temporary.
__forceinline void Assign(gfx::ActionStringNode** text, gfx::ActionStringNode* other) {
    ++other->refCount;
    gfx::ReleaseString(*text);
    *text = other;
    gfx::ReleaseString(other);
}

__forceinline char* NewObject(const gfx::FunctionCall* call, size_t className) {
    char* const global = GlobalOf(call);  // src: GUESS (high)
    return GASEnvironment_OperatorNew_2c5e0(call->environment, *(void**)(global + kObjectConstructor), global + className, 0, -1);
}

__forceinline void SetNull(gfx::Value* value) {
    GASValue_DropRefs(value);
    value->type = gfx::kNull;
}

// Flash does not allow these in the name of a shared object, nor spaces.
__forceinline bool IsAllowedInName(int character) {
    switch (character) {
    case '"':
    case '#':
    case '%':
    case '&':
    case '\'':
    case ',':
    case ':':
    case ';':
    case '<':
    case '>':
    case '?':
    case '\\':
    case '~':
        return false;
    default:
        return !gfx::IsSpace(character);
    }
}

__forceinline bool IsAllowedName(const gfx::String* name) {
    size_t offset;  // src: GUESS (high)
    for (int character = GString_GetFirstCharAt(name, 0, &offset); character; character = sub_140cfebe0(name, &offset)) {
        if (!IsAllowedInName(character))
            return false;
    }
    return true;
}

__forceinline ObjectRef* FindInCache(gfx::HashTable* cache, gfx::ActionStringNode* key) {
    const long long index = gfx::FindInHashTable<CacheEntry>(  // src: GUESS (high)
        cache, key->hashFlags, [](const CacheEntry& entry) { return (size_t)entry.key->hashFlags; },
        [=](const CacheEntry& entry) { return entry.key == key; });
    return index >= 0 ? &cache->Entries<CacheEntry>()[index].value : nullptr;
}

// A new shared object, loaded by the manager of the movie.
__forceinline void Load(const gfx::FunctionCall* call, SharedObject* object, const gfx::String* name, const gfx::String* localPath,
                        SharedObjectClass* objectClass, gfx::ActionStringNode* const* key) {
    GString_assign_fd1f0(&object->name, name);
    GString_assign_fd1f0(&object->localPath, localPath);
    char* const data = NewObject(call, kObjectClassName);  // src: GUESS (high)
    Loader loader;  // src: GUESS (high)
    loader.capacity = 0;
    loader.vtbl = vtbl_141a37b88;
    loader.refCount = 1;
    loader.environment = call->environment;
    loader.data = data;
    loader.buffer = nullptr;
    loader.size = 0;
    loader.unk38 = false;
    auto* const manager = (SharedObjectManager*)GASEnvironment_GetMovieRoot(call->environment)->stateBag.GetStateAddRef((gfx::StateType)kStateSharedObjectManager);  // src: GUESS (high)
    auto* const opener = (gfx::FileOpener*)GASEnvironment_GetMovieRoot(call->environment)->stateBag.GetStateAddRef(gfx::kStateFileOpener);  // src: GUESS (high)
    gfx::ReleaseShared(opener);
    if (manager && manager->LoadSharedObject(name, localPath, &loader, opener)) {
        GASSharedObject_SetDataObject(object, call->environment, data);
        GASValue_SetAsObject(call->result, object);
        constexpr unsigned kKeepFlags = 0x8FFFFFFF;  // GRefCountBaseGC::AddRef
        if (object)
            object->base.countAndFlags = (object->base.countAndFlags + 1) & kKeepFlags;
        ObjectRef value;  // src: GUESS (high)
        const KeyAndValue entry = {key, &value};  // src: GUESS (high)
        value.vtbl = vtbl_141a37a48;
        value.object = &object->base;
        GHashSetBase_GHashNode_GASString_GASSharedObjectPtr_add(&objectClass->cache, &objectClass->cache, &entry, (*key)->hashFlags);
        value.vtbl = vtbl_141a37a48;
        gfx::ReleaseCollected(value.object);
    } else {
        SetNull(call->result);
    }
    gfx::ReleaseShared(manager);
    gfx::Free(loader.buffer);
    GRefCountImplCore_dtor_f3100(&loader);
    gfx::ReleaseCollected(data);
}

__forceinline void GetLocal(const gfx::FunctionCall* call, const gfx::ActionStringNode* nameText, const gfx::ActionStringNode* pathText) {
    gfx::LocalString name(nameText->text);  // src: GUESS (high)
    gfx::LocalString localPath(pathText->text);  // src: GUESS (high)
    gfx::ActionStringNode* key = GASStringManager_CreateStringNode_0a130(StringManagerOf(call), localPath.Data()->text, localPath.Data()->Size());  // src: GUESS (high)
    ++key->refCount;
    GASString_add_09030(&key, ":");
    GASString_add_09030(&key, name.Data()->text);

    gfx::FunctionRef constructor;  // src: GUESS (high)
    GASEnvironment_GetConstructor(call->environment, &constructor, kSharedObjectClass);
    auto* const objectClass = (SharedObjectClass*)constructor.function;  // src: GUESS (high)
    if (const ObjectRef* const cached = FindInCache(objectClass->cache, key)) {
        GASValue_SetAsObject(call->result, cached->object);
    } else {
        auto* const object = (SharedObject*)NewObject(call, kSharedObjectClassName);  // src: GUESS (high)
        if (IsAllowedName(&name))
            Load(call, object, &name, &localPath, objectClass, &key);
        else
            SetNull(call->result);
        gfx::ReleaseCollected(object);
    }
    gfx::DropFunction(&constructor);
    gfx::ReleaseString(key);
}
}  // namespace

extern "C" void sub_140dcb6b0(const gfx::FunctionCall* call /* src: GUESS (high) */) {
    if (call->argumentCount < 1)
        return;
    gfx::ActionStringNode* const nameText = TextOf(call, 0);  // src: GUESS (high)
    gfx::ActionStringNode* pathText = gfx::CreateText(gfx::StringsOf(call->environment), "", 0);  // src: GUESS (high)
    ++pathText->refCount;
    if (call->argumentCount > 1)
        Assign(&pathText, TextOf(call, 1));
    GetLocal(call, nameText, pathText);
    gfx::ReleaseString(pathText);
    gfx::ReleaseString(nameText);
}
