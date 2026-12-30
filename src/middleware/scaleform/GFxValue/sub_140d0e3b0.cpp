// name: GASValue::ToObject  // src: GUESS (confidence: medium) (the object it holds, directly, by a function or by a character's handle, or null)
// sub_140d0e3b0: resolve a Scaleform GFx Value / GASValue to an object pointer.
#include <stdint.h>
#include "types/GFxValueTaggedSlot.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d0e3b0_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0e3b0_res {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0e3b0_res) == 0x14, "Struct_140d0e3b0_res layout");
}

// GASEnvironment in sub_140d0e3b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d0e3b0_scope: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0e3b0_scope {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x8C];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0e3b0_scope) == 0xA0, "Struct_140d0e3b0_scope layout");
}

namespace {
// Struct_140d0e3b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASValue at the same offsets
struct Struct_140d0e3b0_a1 {
    unsigned char T;  // 00
    unsigned char _pad_1[0x7];
    void* payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0e3b0_a1) == 0x10, "Struct_140d0e3b0_a1 layout");
}

namespace {
// Struct_140d0e3b0_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0e3b0_inner {
    unsigned char _pad_0[0x20];
    void* getter;                        // 20  src: GUESS (low)
    void* localFrame;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d0e3b0_inner) == 0x30, "Struct_140d0e3b0_inner layout");
}

extern "C" char vtbl_141a23588[];

extern "C" void GRefCountNTSImpl_Release(char* self);  // 140cf3270
extern "C" void* GASFnCall_dtor(char* self);  // 140cf3380
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" GFxValueTaggedSlot* GASValue_ResolveFunctionName(char* self, char* valueTaggedSlot, char* environment);  // 140d0d4c0
extern "C" void GASEnvironment_LogScriptError(char* self, const char* pfmt, ...);  // 140d2b910
extern "C" char* sub_140d0e3b0(Struct_140d0e3b0_a1* self, GASEnvironment* environment);

namespace {

struct RefPair {
    char* a;
    char* b;
    unsigned char flags;
};

struct GFxVal {
    unsigned char type;
    unsigned char pad[31];
};

struct GetterFrame {
    void* vtbl;
    void* resultVal;
    void* envSub;
    uint64_t zero0;
    uint64_t zero1;
    unsigned char flag;
    unsigned char pad[7];
    void* env;
    uint64_t zero2;
};

}  // namespace

extern "C" char* sub_140d0e3b0(Struct_140d0e3b0_a1* self /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (medium) */) {
    unsigned char tag = self->T;
    switch (tag) {
    case 6:
        return (char*)self->payload;
    case 8: {
        char* res = (char*)self->payload;
        if (res)
            return res;
        return 0;
    }
    case 9:
        if (self->T == 9) {
            Struct_140d0e3b0_scope* scope = (Struct_140d0e3b0_scope*)environment->Target;
            if (scope) {
                int cnt = scope->count + 1;
                GFxVal val19;
                val19.type = 0;
                scope->count = cnt;
                if (self->T == 9) {
                    Struct_140d0e3b0_inner* inner = (Struct_140d0e3b0_inner*)self->payload;
                    char* getter = (char*)inner->getter;
                    if (getter) {
                        GFxVal val20;
                        val20.type = 0;
                        GetterFrame frame;
                        frame.vtbl = vtbl_141a23588;
                        frame.flag = 0;
                        frame.resultVal = &val20;
                        frame.zero0 = 0;
                        frame.zero1 = 0;
                        frame.env = environment;
                        frame.envSub = &scope->objectInterface;
                        frame.zero2 = 0;
                        (*(void (**)(void*, GetterFrame*, void*, void*))(*(char**)getter + 0x50))(
                            getter, &frame, inner->localFrame, 0);
                        GASFnCall_dtor((char*)&frame);
                        GASValue_assign(&val19.type, &val20.type);
                        if (val20.type >= 5u)
                            GASValue_DropRefs(&val20.type);
                        char* res = sub_140d0e3b0((Struct_140d0e3b0_a1*)(&val19), environment);
                        if (val19.type >= 5u)
                            GASValue_DropRefs(&val19.type);
                        GRefCountNTSImpl_Release((char*)scope);
                        return res;
                    }
                    if ((*(unsigned char (**)(char*))(*(char**)environment + 8))((char*)environment))
                        GASEnvironment_LogScriptError((char*)environment, "Error: getter method is null.");
                    if (val19.type >= 5u)
                        GASValue_DropRefs(&val19.type);
                }
                GRefCountNTSImpl_Release((char*)scope);
                return 0;
            }
        }
        return 0;
    case 11: {
        RefPair rp;
        GASValue_ResolveFunctionName((char*)self, (char*)&rp, (char*)environment);
        Struct_140d0e3b0_res* res = (Struct_140d0e3b0_res*)rp.a;
        if (res) {
            unsigned char f = rp.flags;
            if ((f & 2) == 0) {
                int rc = res->refCount;
                if ((rc & 0x3ffffff) != 0) {
                    res->refCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)res);
                    f = rp.flags;
                }
            }
            rp.a = 0;
            if ((f & 1) == 0) {
                Struct_140d0e3b0_res* b = (Struct_140d0e3b0_res*)rp.b;
                if (b) {
                    int rc = b->refCount;
                    if ((rc & 0x3ffffff) != 0) {
                        b->refCount = rc - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)b);
                    }
                }
            }
            return (char*)res;
        }
        rp.a = 0;
        if ((rp.flags & 1) == 0) {
            Struct_140d0e3b0_res* b = (Struct_140d0e3b0_res*)rp.b;
            if (b) {
                int rc = b->refCount;
                if ((rc & 0x3ffffff) != 0) {
                    b->refCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)b);
                    return 0;
                }
            }
        }
        return 0;
    }
    default:
        return 0;
    }
}
