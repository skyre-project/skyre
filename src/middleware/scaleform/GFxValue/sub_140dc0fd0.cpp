// name: GASMouseCtorFunction::OnMouseUp  // src: SCALEFORM_SDK (slot 3 of GASMouseCtorFunction's vtable 141a35fe0 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc0fd0: builds a stack context {vtbl, a3, 0x68, ref, a4, 0, 0} and calls sub_140db8f90, with a refcount pin on a5->+0xD0 chain.
#include "types/GASEnvironment.h"
#include "global_names.h"

namespace {
// Struct_140dc0fd0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0fd0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc0fd0_v10) == 0x14, "Struct_140dc0fd0_v10 layout");
}

namespace {
// Struct_140dc0fd0_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0fd0_a5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xBC];
    long long characterHandle;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc0fd0_a5) == 0xD8, "Struct_140dc0fd0_a5 layout");
}

namespace {
// Struct_140dc0fd0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0fd0_v9 {
    unsigned char _pad_0[0x18];
    long long namePath;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc0fd0_v9) == 0x20, "Struct_140dc0fd0_v9 layout");
}
struct Obj;
namespace {
struct Ctx {
    void* vt;
    int f8;
    int fc;
    long long* ref;
    int f18;
    int f1c;
    char f20;
};
}  // namespace
extern "C" char DAT_141a35ea0[];
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" char GASAsBroadcaster_BroadcastMessageWithCallback(GASEnvironment* self, long long* p, long long q, void* ctx);  // 140db8f90

extern "C" char sub_140dc0fd0(long long rootBase /* src: GUESS (medium) */, GASEnvironment* environment, int mouseIndex, int button, Struct_140dc0fd0_a5* ptarget) {
    if (ptarget) {
        Struct_140dc0fd0_v9* characterHandle = (Struct_140dc0fd0_v9*)ptarget->characterHandle;
        if (!characterHandle)
            characterHandle = (Struct_140dc0fd0_v9*)GFxASCharacter_CreateCharacterHandle((long long*)ptarget);
        Struct_140dc0fd0_v10* unk18 = (Struct_140dc0fd0_v10*)characterHandle->namePath;
        Ctx c;
        c.vt = GASMouseCtorFunction_LocalInvokeCallback_vftable;
        ptarget = (Struct_140dc0fd0_a5*)unk18;
        c.ref = (long long*)&ptarget;
        ++unk18->refCount;
        long long t = rootBase - 0x70;
        long long* pthis = t ? (long long*)(t + 0x20) : nullptr;
        long long eventName = (long long)(*(int64_t*)&environment->StringContext_pContext) + 0x350;
        c.f1c = 0;
        c.f20 = 0;
        c.f8 = mouseIndex;
        c.fc = 0x68;
        c.f18 = button;
        char result = GASAsBroadcaster_BroadcastMessageWithCallback(environment, pthis, eventName, &c);
        if (--ptarget->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)ptarget);
        return result;
    } else {
        long long globalContext = *(int64_t*)&environment->StringContext_pContext;
        Ctx c;
        c.f8 = mouseIndex;
        c.vt = GASMouseCtorFunction_LocalInvokeCallback_vftable;
        long long t = rootBase - 0x70;
        long long* pthis = t ? (long long*)(t + 0x20) : nullptr;
        c.fc = 0x68;
        long long eventName = globalContext + 0x350;
        c.ref = nullptr;
        c.f1c = 0;
        c.f20 = 0;
        c.f18 = button;
        return GASAsBroadcaster_BroadcastMessageWithCallback(environment, pthis, eventName, &c);
    }
}
