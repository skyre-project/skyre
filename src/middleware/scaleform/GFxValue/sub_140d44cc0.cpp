// name: GFxMovieRoot::ChangeMouseCursorType  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.648, 11 matched callees agree; declared void GFxMovieRoot::ChangeMouseCursorType(unsigned int,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d44cc0: when the movie flag 0x1000 is set and the root is in mode 1, look up an AS handler for
// mouse index a2 (members via +0x550 / sub_140d0e3b0), push (a2, a3) as two Number values on the value
// stack of the movie (v7), call the handler (vfunc 0x50) with a params block (vtbl_141a23588) and pop the
// pushed values; otherwise just record a3 in the per-mouse slot (+0x9d0) and notify sub_140dc1ae0 on change.
// Returns 6 * a2 (retail's leftover rax).
#include "types/GRefCountBaseGC_323.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d44cc0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d44cc0_self_h {
    unsigned char _pad_0[0x9D0];
    unsigned char mouseStates[0x8];  // 9D0  src: GUESS (medium)
};
}

namespace {
// Struct_push_a0_2: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_push_a0_2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;  // 20
};
}

namespace {
// Struct_140d44cc0_self_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d44cc0_self_el {
    unsigned int cursorType;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x2C];         // 04
};
}

namespace {
// Struct_140d44cc0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d44cc0_t {
    unsigned char _pad_0[0x8];
    double numberValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d44cc0_t) == 0x10, "Struct_140d44cc0_t layout");
}

namespace {
// Struct_140d44cc0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d44cc0_v8 {
    unsigned char _pad_0[0xE8];
    unsigned char mouseName[0x468];         // E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* globalObject;                       // 550  src: GUESS (medium)
    unsigned char gfxExtensions;               // 558  src: GUESS (low)
    unsigned char _pad_559[0x7];
};
static_assert(sizeof(Struct_140d44cc0_v8) == 0x560, "Struct_140d44cc0_v8 layout");
}

namespace {
// Struct_140d44cc0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d44cc0_v9 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d44cc0_v9) == 0x28, "Struct_140d44cc0_v9 layout");
}

namespace {
// Struct_140d44cc0_v7_unkF0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d44cc0_v7::unkF0; class not known)
struct Struct_140d44cc0_v7_unkF0 {
    unsigned char _pad_0[0x450];
    unsigned char unk450[0x8];  // 450  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d44cc0_v7_unkF0) == 0x458, "Struct_140d44cc0_v7_unkF0 layout");
}

namespace {
// Struct_140d44cc0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d44cc0_v7 {
    unsigned char _pad_0[0x10];
    void* stackTop;                        // 10  src: GUESS (medium)
    unsigned long long pageStart;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    int pageCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xB4];
    Struct_140d44cc0_v7_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d44cc0_v7) == 0xF8, "Struct_140d44cc0_v7 layout");
}
extern "C" char vtbl_141a23588[];
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void* GASFnCall_dtor(char* self);  // 140cf3380
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" char GASMouseCtorFunction_SetCursorType_c1ae0(GFxMovieRoot* self, int mouseIndex, int cursorType);  // 140dc1ae0
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, void* extra);  // 140d0df40
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0

namespace {
struct Ref3 {
    char* a;
    char* b;
    unsigned char flags;
};
struct Params {
    void* vt;
    void* ret;
    void* thisv;
    char* own0;
    char* own1;
    char flags;
    void* stack;
    int nargs;
    int argc;
};
struct Val32 {
    unsigned char b[32];
};

void releaseRef3(Ref3& r, bool clearB) {
    unsigned char fl = r.flags;
    if ((fl & 2) == 0) {
        char* v = r.a;
        if (v) {
            unsigned rc = ((GRefCountBaseGC_323*)v)->RefCount;
            if ((rc & 0x3ffffff) != 0) {
                ((GRefCountBaseGC_323*)v)->RefCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(v);
                fl = r.flags;
            }
        }
    }
    r.a = 0;
    if ((fl & 1) == 0) {
        char* p = r.b;
        if (p) {
            unsigned rc = ((GRefCountBaseGC_323*)p)->RefCount;
            if ((rc & 0x3ffffff) != 0) {
                ((GRefCountBaseGC_323*)p)->RefCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(p);
            }
        }
    }
    if (clearB)
        r.b = 0;
}

inline char* push(char* v7) {
    *(long long*)&((Struct_push_a0_2*)v7)->unk10 += 0x20;
    unsigned long long top = ((Struct_push_a0_2*)v7)->unk10;
    if (top >= ((Struct_push_a0_2*)v7)->unk20) {
        GASPagedStack_GASValue_32_PushPage((long long*)&((Struct_push_a0_2*)v7)->unk10);
        top = ((Struct_push_a0_2*)v7)->unk10;
    }
    return (char*)top;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d44cc0(GFxMovieRoot* self, unsigned mouseIdx, unsigned newCursorType) {
    unsigned long long mouseIndex = mouseIdx;
    Struct_140d44cc0_v7* stack = (Struct_140d44cc0_v7*)((char* (*)(void*))self->pLevel0Movie->vtbl->vf1C)(self->pLevel0Movie);
    Struct_140d44cc0_v8* unkF0;
    if ((self->Flags & 0x1000) != 0 && (unkF0 = (Struct_140d44cc0_v8*)stack->globalContext, unkF0->gfxExtensions == 1)) {
        Val32 value;
        value.b[0] = 0;
        char* h = unkF0->globalObject + 0x20;
        if ((*(unsigned char (**)(char*, char*, char*, void*))(*(char**)h + 0x58))(h, (char*)&stack->globalContext, (char*)&unkF0->mouseName, value.b)) {
            Struct_140d44cc0_v9* mouseObject = (Struct_140d44cc0_v9*)GASValue_ToObject((char*)value.b, (long long*)stack);
            if (mouseObject) {
                char* unk20 = (char*)&mouseObject->objectInterface;
                Val32 functionValue;
                functionValue.b[0] = 0;
                if ((*(unsigned char (**)(char*, char*, char*, void*))(mouseObject->objectInterface + 0x20))(
                        unk20, (char*)stack, (char*)&stack->globalContext->unk450, functionValue.b)) {
                    Ref3 reference;
                    GASValue_ToFunction((char*)functionValue.b, (long long*)&reference, stack);
                    char* functionObject = reference.a;
                    if (reference.a) {
                        Val32 callResult;
                        Struct_140d44cc0_t* t = (Struct_140d44cc0_t*)push((char*)stack);
                        callResult.b[0] = 0;
                        t->numberValue = (double)(long long)mouseIndex;
                        *(char*)t = 3;
                        t = (Struct_140d44cc0_t*)push((char*)stack);
                        t->numberValue = (double)(long long)(unsigned long long)newCursorType;
                        *(char*)t = 3;
                        int unk38 = stack->pageCount;
                        int firstArgument = ((long long)((long long)stack->stackTop - (long long)stack->pageStart) >> 5) - 0x20;
                        Params p;
                        p.vt = vtbl_141a23588;
                        p.ret = callResult.b;
                        p.thisv = (void*)GASValue_ToObjectInterface((char*)value.b, (long long)stack);
                        p.flags = 0;
                        p.stack = stack;
                        p.nargs = 2;
                        p.argc = firstArgument + 0x20 * unk38;
                        p.own0 = 0;
                        p.own1 = 0;
                        if (value.b[0] == 8 || value.b[0] == 0xb) {
                            Ref3 savedRef;
                            long long* orig = GASValue_ToFunction((char*)value.b, (long long*)&savedRef, stack);
                            GASFunctionRefBase_Assign((long long*)&p.own0, orig);
                            releaseRef3(savedRef, true);
                        }
                        (*(void (**)(char*, Params*, char*, long long))(*(char**)reference.a + 0x50))(reference.a, &p, reference.b, 0);
                        GASFnCall_dtor((char*)&p);
                        char* unk10 = (char*)stack->stackTop;
                        if ((unsigned long long)(unk10 - 0x40) >= stack->pageStart) {
                            GASValue_dtor(unk10);
                            *(long long*)&stack->stackTop -= 0x20;
                            GASValue_dtor((char*)stack->stackTop);
                            *(long long*)&stack->stackTop -= 0x20;
                        } else {
                            int remaining = 2;
                            do {
                                GASValue_dtor((char*)stack->stackTop);
                                *(long long*)&stack->stackTop -= 0x20;
                                if ((unsigned long long)stack->stackTop < stack->pageStart)
                                    GASPagedStack_GASValue_32_PopPage((long long*)&stack->stackTop);
                                --remaining;
                            } while (remaining);
                        }
                        GASValue_dtor((char*)callResult.b);
                        (void)functionObject;
                    }
                    releaseRef3(reference, false);
                }
                GASValue_dtor((char*)functionValue.b);
            }
        }
        GASValue_dtor((char*)value.b);
    } else {
        if (newCursorType != *(unsigned*)&((Struct_140d44cc0_self_el*)((Struct_140d44cc0_self_h*)self)->mouseStates)[mouseIndex].cursorType)
            GASMouseCtorFunction_SetCursorType_c1ae0(self, mouseIndex, newCursorType);
    }
    *(unsigned*)&((Struct_140d44cc0_self_el*)((Struct_140d44cc0_self_h*)self)->mouseStates)[mouseIndex].cursorType = newCursorType;
    return 6 * mouseIndex;
}
