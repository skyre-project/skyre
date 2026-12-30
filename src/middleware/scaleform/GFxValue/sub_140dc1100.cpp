// name: GASMouseCtorFunction::OnMouseWheel  // src: SCALEFORM_SDK (slot 4 of GASMouseCtorFunction's vtable 141a35fe0 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc1100: registers a Scaleform AS3 method descriptor with optional namespace reference counting.
#include "types/GFxCharacterHandle.h"
#include "types/GASEnvironment.h"
#include <stdint.h>

namespace {
// Struct_140dc1100_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc1100_a5 {
    unsigned char _pad_0[0xD0];
    char* characterHandle;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc1100_a5) == 0xD8, "Struct_140dc1100_a5 layout");
}

namespace {
// Struct_140dc1100_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc1100_v9 {
    unsigned char _pad_0[0x18];
    void* namePath;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc1100_v9) == 0x20, "Struct_140dc1100_v9 layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
};

struct MethodDesc {
    void* vtbl;
    int a3;
    int tag;
    void* nsPtr;
    int zero1;
    int a4;
    char zero2;
};
}

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(char* p);  // 140d31c90
extern "C" char GASAsBroadcaster_BroadcastMessageWithCallback(GASEnvironment* environment, long long* pthis, long long eventName, long long pcallback);  // 140db8f90
extern "C" char off_141A35EA0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc1100(char* self, GASEnvironment* environment, int mouseIndex, int sdelta, Struct_140dc1100_a5* ptarget) {
    MethodDesc desc;
    if (ptarget) {
        Struct_140dc1100_v9* characterHandle = (Struct_140dc1100_v9*)ptarget->characterHandle;
        if (!characterHandle)
            characterHandle = (Struct_140dc1100_v9*)GFxASCharacter_CreateCharacterHandle((char*)ptarget);
        Obj* unk18 = (Obj*)characterHandle->namePath;
        desc.vtbl = off_141A35EA0;
        ptarget = (Struct_140dc1100_a5*)unk18;
        desc.nsPtr = &ptarget;
        ++unk18->refCount;
        char* base = self - 0x70;
        long long eventName = (long long)(*(int64_t*)&environment->StringContext_pContext) + 0x360;
        desc.zero1 = 0;
        desc.zero2 = 0;
        desc.a3 = mouseIndex;
        long long* pthis = base ? (long long*)(base + 0x20) : nullptr;
        desc.tag = 0x6A;
        desc.a4 = sdelta;
        GASAsBroadcaster_BroadcastMessageWithCallback(environment, pthis, eventName, (long long)&desc);
        Obj* targetObject = (Obj*)ptarget;
        if (--targetObject->refCount == 0)
            GASStringNode_ReleaseNode(targetObject);
    } else {
        long long globalContext = *(int64_t*)&environment->StringContext_pContext;
        char* base = self - 0x70;
        desc.a3 = mouseIndex;
        desc.vtbl = off_141A35EA0;
        long long* pthis = base ? (long long*)(base + 0x20) : nullptr;
        desc.tag = 0x6A;
        long long eventName = globalContext + 0x360;
        desc.nsPtr = nullptr;
        desc.zero1 = 0;
        desc.zero2 = 0;
        desc.a4 = sdelta;
        GASAsBroadcaster_BroadcastMessageWithCallback(environment, pthis, eventName, (long long)&desc);
    }
}
