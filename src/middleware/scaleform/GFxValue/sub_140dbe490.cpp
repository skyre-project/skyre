// name: GASKeyCtorFunction::GASKeyCtorFunction  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.766, 2 matched callees agree; declared GASKeyCtorFunction::GASKeyCtorFunction(GASStringContext *,GFxMovieRoot *))
// ActionScript's Key object: it hears about the keys of all keyboards, remembers the last one, and has the names of the
// keys as constants.
#include <new>
#include "gfx_local.h"
#include "types/GFxMovieRoot.h"

extern "C" void GASCFunctionObject_ctor_16080(void* self, gfx::StringContext* strings, void* function);  // 140d16080
extern "C" char GASKeyCtorFunction_GlobalCtor(char* call);  // 140dbf350
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(gfx::StringContext* strings, void* objectInterface);  // 140db95c0
extern "C" void GASNameFunction_AddConstMembers(void* objectInterface, gfx::StringContext* strings, const void* functions, int propertyFlags);  // 140d1d920
extern "C" void GFxMovieRoot_SetKeyboardListener(GFxMovieRoot* movie, void* listener);  // 140d52040

extern "C" char vtbl_141a358b0[];
extern "C" char vtbl_141a35938[];
extern "C" char vtbl_141a359e0[];
extern "C" char DAT_141a354c0[];  // getCode, isDown and the other functions

namespace {

struct LastKey {
    int code;                 // 0  src: GUESS (high) (Key.getCode returns it)
    unsigned char asciiCode;  // 4  src: GUESS (high) (Key.getAscii returns it)
    int wideCharCode;         // 8  src: GUESS (medium) (the third value of a key event)

    __forceinline LastKey() : code(0), asciiCode(0), wideCharCode(0) {}
};
static_assert(sizeof(LastKey) == 0xC, "LastKey layout");

struct KeyObject {              // GASKeyCtorFunction
    const void* vtbl;           // 000
    char unk08[0x18];           // 008
    const void* interfaceVtbl;  // 020
    char unk28[0x48];           // 028
    const void* listenerVtbl;   // 070  src: GUESS (high)
    LastKey lastKeys[16];       // 078  src: GUESS (high) (one for every keyboard)
    GFxMovieRoot* movieRoot;    // 138  src: SCALEFORM_SDK
};
static_assert(sizeof(KeyObject) == 0x140, "KeyObject layout");

// The name of a member. The count of its text is unsigned here, which decides how the last reference is recognised.
struct MemberName {
    gfx::ActionStringNode* node;

    __forceinline explicit MemberName(gfx::ActionStringNode* text) : node(text) { ++node->refCount; }
    __forceinline ~MemberName() { Release(node); }

    static __forceinline void Release(gfx::ActionStringNode* text) {
        if (--(unsigned&)text->refCount == 0)
            GASStringNode_ReleaseNode(text);
    }
};

template <size_t kSize>
__forceinline void AddKey(KeyObject* self, gfx::StringContext* strings, const char (&name)[kSize], int code) {
    constexpr size_t kStringManager = 0x4F8;
    gfx::LocalValue value;
    value.type = gfx::kInteger;
    value.integer = code;
    const unsigned char flags = gfx::kPropertyNormal;
    void* const stringManager = *(void**)(strings->globalContext + kStringManager);
    const MemberName member(GASStringManager_CreateConstStringNode(stringManager, name, kSize - 1, 0));
    using SetMember = bool (*)(void*, gfx::StringContext*, const void* name, const void* value, const unsigned char* flags);
    const auto* slots = (const GASObjectSlots_vtbl*)self->interfaceVtbl;
    ((SetMember)slots->SetMemberRaw)(&self->interfaceVtbl, strings, &member.node, &value, &flags);
}

}  // namespace

extern "C" void* sub_140dbe490(KeyObject* self, gfx::StringContext* strings, GFxMovieRoot* proot /* src: LE_MAP */) {
    GASCFunctionObject_ctor_16080(self, strings, (void*)GASKeyCtorFunction_GlobalCtor);
    self->vtbl = vtbl_141a358b0;
    self->interfaceVtbl = vtbl_141a35938;
    self->listenerVtbl = vtbl_141a359e0;
    new (&self->lastKeys) LastKey[16];
    self->movieRoot = proot;
    GASAsBroadcaster_InitializeInstance_b95c0(strings, &self->interfaceVtbl);

    AddKey(self, strings, "BACKSPACE", 8);
    AddKey(self, strings, "CAPSLOCK", 20);
    AddKey(self, strings, "CONTROL", 17);
    AddKey(self, strings, "DELETEKEY", 46);
    AddKey(self, strings, "DOWN", 40);
    AddKey(self, strings, "END", 35);
    AddKey(self, strings, "ENTER", 13);
    AddKey(self, strings, "ESCAPE", 27);
    AddKey(self, strings, "HOME", 36);
    AddKey(self, strings, "INSERT", 45);
    AddKey(self, strings, "LEFT", 37);
    AddKey(self, strings, "PGDN", 34);
    AddKey(self, strings, "PGUP", 33);
    AddKey(self, strings, "RIGHT", 39);
    AddKey(self, strings, "SHIFT", 16);
    AddKey(self, strings, "SPACE", 32);
    AddKey(self, strings, "TAB", 9);
    AddKey(self, strings, "UP", 38);
    GASNameFunction_AddConstMembers(&self->interfaceVtbl, strings, DAT_141a354c0, gfx::kPropertyNormal);
    GFxMovieRoot_SetKeyboardListener(proot, &self->listenerVtbl);
    return self;
}
