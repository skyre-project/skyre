// name: GASMouseCtorFunction::LocalInvokeCallback::Invoke  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.726, 3 matched callees agree; declared void GASMouseCtorFunction::LocalInvokeCallback::Invoke(GASEnvironment *,GASObjectInterface *,GASFunctionRef const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc0b10: builds a 0x20-stride record on stack, calls vtable slot 0x50, releases refs, pops v8 entries from a2 stack.
#include "types/GASEnvironment.h"
#include "types/GASObjectInterface.h"
#include "types/GASFunctionRef.h"
#include "global_names.h"

namespace {
// Struct_140dc0b10_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0b10_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc0b10_v15) == 0x18, "Struct_140dc0b10_v15 layout");
}

namespace {
// Struct_140dc0b10_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0b10_v17 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc0b10_v17) == 0x18, "Struct_140dc0b10_v17 layout");
}

namespace {
// Struct_140dc0b10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc0b10_a1 {
    unsigned char _pad_0[0x8];
    int mouseIndex;                          // 08  src: GUESS (medium)
    int eventName;                          // 0C  src: GUESS (medium)
    long long targetName;                    // 10  src: GUESS (medium)
    int button;                          // 18  src: GUESS (medium)
    int wheelDelta;                          // 1C  src: GUESS (medium)
    unsigned char isDoubleClick;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140dc0b10_a1) == 0x28, "Struct_140dc0b10_a1 layout");
}
extern "C" char DAT_141a23588[];
extern "C" int GASMouseCtorFunction_PushListenersParams(GASEnvironment* a, int b, int c, char* d, long long e, int f, int g, unsigned char h);  // 140dc1230
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

namespace {
struct Guard {
    void* vt;
    char* p;
    void* a3;
    long long lo;
    long long hi;
    unsigned char flag;
    char pad[7];
    char* a2;
    int r;
    int cnt;
};
}

extern "C" void sub_140dc0b10(Struct_140dc0b10_a1* self, GASEnvironment* environment, GASObjectInterface* pthis, GASFunctionRef* method) {
    char eventMethod[32];
    Guard g;
    GASValue_ctor_0baa0((unsigned char*)eventMethod, method);
    int remaining = GASMouseCtorFunction_PushListenersParams(environment, self->mouseIndex, self->eventName, eventMethod, self->targetName, self->button, self->wheelDelta, self->isDoubleClick);
    GASValue_dtor(eventMethod);
    if (remaining >= 0) {
        long long stackBytes = (long long)(void*)environment->Stack - (long long)(int64_t)environment->Stack_pPageStart;
        long long localFrame = (long long)method->LocalFrame;
        int pageValues = 0x20 * environment->Stack_Pages_Size;
        char* function = (char*)method->Function;
        g.p = eventMethod;
        g.a3 = pthis;
        eventMethod[0] = 0;
        g.cnt = (int)(stackBytes >> 5) + pageValues - 0x20;
        g.a2 = (char*)environment;
        g.flag = 0;
        g.lo = 0;
        g.hi = 0;
        g.r = remaining;
        g.vt = GASFnCall_vftable;
        (*(void (**)(void*, void*, long long, long long))(*(char**)function + 0x50))(function, &g, localFrame, 0);
        g.vt = GASFnCall_vftable;
        unsigned char flag = g.flag;
        if ((g.flag & 2) == 0) {
            Struct_140dc0b10_v15* lo = (Struct_140dc0b10_v15*)g.lo;
            if (lo) {
                int unk10 = lo->refCount;
                if ((unk10 & 0x3ffffff) != 0) {
                    lo->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)lo);
                    flag = g.flag;
                }
            }
        }
        g.lo = 0;
        if ((flag & 1) == 0) {
            Struct_140dc0b10_v17* hi = (Struct_140dc0b10_v17*)g.hi;
            if (hi) {
                int unk10 = hi->refCount;
                if ((unk10 & 0x3ffffff) != 0) {
                    hi->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)hi);
                }
            }
        }
        for (; remaining; --remaining) {
            GASValue_dtor((char*)(void*)environment->Stack);
            *(long long*)(void**)&environment->Stack -= 0x20;
            if ((long long)(void*)environment->Stack < (long long)(int64_t)environment->Stack_pPageStart)
                GASPagedStack_GASValue_32_PopPage((long long*)(void**)&environment->Stack);
        }
        GASValue_dtor(eventMethod);
    }
}
