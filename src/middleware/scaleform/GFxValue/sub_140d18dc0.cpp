// name: GAS_GlobalASSetPropFlags  // src: GUESS (confidence: medium) (ActionScript ASSetPropFlags: changes the flags of the named members, of all for null)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d18dc0 -- Scaleform GFx AS native ASSetPropFlags(object, properties, setFlags, clearFlags): arg0 = target object, arg1 =
// the property list (a comma separated string, an Array, or null/undefined = all members), arg2 = flags to set, arg3 =
// flags to clear (default: none, or all for SWF version 5). For every named property the member's flag byte is updated
// via the object's vslot 0x28 / 0x38; with no list the whole object is processed through vslot 0x40 with a stack functor.
#include "types/GASEnvironment.h"
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d18dc0.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d18dc0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d18dc0_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d18dc0_unk20) == 0x18, "Struct_140d18dc0_unk20 layout");
}

namespace {
// Struct_140d18dc0_v41: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d18dc0_v41 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d18dc0_v41) == 0x14, "Struct_140d18dc0_v41 layout");
}

namespace {
// Struct_140d18dc0_v42: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d18dc0_v42 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d18dc0_v42) == 0x14, "Struct_140d18dc0_v42 layout");
}

namespace {
// Struct_140d18dc0_v43: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d18dc0_v43 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d18dc0_v43) == 0x14, "Struct_140d18dc0_v43 layout");
}

namespace {
// Struct_140d18dc0_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d18dc0_v18 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140d18dc0_unk20* interfaceVtable;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d18dc0_v18) == 0x28, "Struct_140d18dc0_v18 layout");
}

namespace {
// Struct_140d18dc0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d18dc0_v9 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x5C];
    long long elements;                    // 70  src: GUESS (medium)
    int elementCount;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140d18dc0_v9) == 0x80, "Struct_140d18dc0_v9 layout");
}
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" char* GASValue_ToObjectInterface(char* v, char* ctx);  // 140d0e5f0
extern "C" void GASValue_ToStringImpl(char* v, long long* out, char* ctx, unsigned n, unsigned char flag);  // 140d0ead0
extern "C" long long* GASStringProto_StringSplit_Impl(long long* out, char* ctx, long long* str, const char* delim, unsigned maxn);  // 140db3d00
extern "C" char* GASValue_ToObject(char* v, char* ctx);  // 140d0e3b0
extern "C" unsigned GASValue_ToInt32(char* v, char* ctx);  // 140d0dfc0
extern "C" unsigned GASValue_ToUInt32(char* v, char* ctx);  // 140d0eff0
extern "C" void GASValue_dtor(void* v);  // 140d0be30
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* o);  // 140cf6c80
extern "C" char vtbl_141a28ad0[];

struct FlagsFunctor {
    char* vt;
    char* obj;
    char* ctx;
    unsigned char setFlags;
    unsigned char clearFlags;
};
struct SmallVal {
    unsigned char type;
    unsigned char flags;
};

typedef int (*TypeFn)(void*);
typedef unsigned char (*GetFlagsFn)(char*, char*, long long*, void*);
typedef void (*SetFlagsFn)(char*, char*, long long*, unsigned char);
typedef void (*ForEachFn)(char*, char*, void*, int, long long);

__forceinline static void relRef(long long p) {
    if (p) {
        unsigned c = ((GRefCountBaseGC_323*)p)->RefCount;
        if (c & 0x3ffffff) {
            ((GRefCountBaseGC_323*)p)->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((void*)p);
        }
    }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d18dc0(GASFnCall* fnCall) {
    GASEnvironment* environment = fnCall->Env;
    unsigned char unkF8 = environment->StringContext_SWFVersion;
    char* targetSlot = GASFnCall_Arg((char*)fnCall, 0);
    char* object = GASValue_ToObjectInterface(targetSlot, (char*)environment);
    if (!object)
        return;
    char* namesArgument = GASFnCall_Arg((char*)fnCall, 1);
    long long index = 0;
    Struct_140d18dc0_v9* unk00 = 0;
    unsigned char ch = namesArgument[0];
    if (ch == 5) {
        Struct_140d18dc0_v42* namesText;
        long long splitHold;
        GASValue_ToStringImpl(namesArgument, (long long*)&namesText, (char*)fnCall->Env, 0xffffffffu, 0);
        Struct_140d18dc0* splitNames = (Struct_140d18dc0*)GASStringProto_StringSplit_Impl(&splitHold, (char*)fnCall->Env, (long long*)&namesText, ",", 0x3fffffff);
        unk00 = (Struct_140d18dc0_v9*)splitNames->arrayObject;
        if (unk00) {
            unk00->refCount = (unk00->refCount + 1) & 0x8fffffffu;
            unk00 = (Struct_140d18dc0_v9*)splitNames->arrayObject;
        }
        relRef(splitHold);
        if (--namesText->refCount == 0)
            GASStringNode_ReleaseNode(namesText);
    } else if (ch == 6) {
        char* namesSlot = GASFnCall_Arg((char*)fnCall, 1);
        Struct_140d18dc0_v18* namesArray = (Struct_140d18dc0_v18*)GASValue_ToObject(namesSlot, (char*)fnCall->Env);
        if (namesArray) {
            if ((*(TypeFn*)(namesArray->interfaceVtable)->unk10)(&namesArray->interfaceVtable) == 7) {
                unk00 = (Struct_140d18dc0_v9*)namesArray;
                namesArray->refCount = (namesArray->refCount + 1) & 0x8fffffffu;
            } else {
                int t = (*(TypeFn*)(namesArray->interfaceVtable)->unk10)(&namesArray->interfaceVtable);
                if (t != 8)
                    return;
                Struct_140d18dc0_v43* reloadText;
                long long reloadHold;
                GASValue_ToStringImpl(namesArgument, (long long*)&reloadText, (char*)fnCall->Env, 0xffffffffu, 0);
                Struct_140d18dc0* reloadedSplit = (Struct_140d18dc0*)GASStringProto_StringSplit_Impl(&reloadHold, (char*)fnCall->Env, (long long*)&reloadText, ",", 0x3fffffff);
                unk00 = (Struct_140d18dc0_v9*)reloadedSplit->arrayObject;
                if (unk00) {
                    unk00->refCount = (unk00->refCount + 1) & 0x8fffffffu;
                    unk00 = (Struct_140d18dc0_v9*)reloadedSplit->arrayObject;
                }
                relRef(reloadHold);
                if (--reloadText->refCount == 0)
                    GASStringNode_ReleaseNode(reloadText);
            }
        }
    } else if (ch != 1) {
        return;
    }
    char* setFlagsArgument = GASFnCall_Arg((char*)fnCall, 2);
    unsigned char setFlags = GASValue_ToInt32(setFlagsArgument, (char*)fnCall->Env) & 7;
    unsigned char clearMask;
    if (fnCall->NArgs == 3) {
        clearMask = 0;
        if (unkF8 == 5)
            clearMask = 0xff;
    } else {
        char* clearFlagsArgument = GASFnCall_Arg((char*)fnCall, 3);
        clearMask = GASValue_ToUInt32(clearFlagsArgument, (char*)fnCall->Env);
    }
    unsigned char clearFlags = clearMask & 7;
    char* unkF0 = (char*)&fnCall->Env->StringContext_pContext;
    if (unk00) {
        long long unk78 = unk00->elementCount;
        if (unk78 > 0) {
            do {
                char* nameEntry = ((char**)unk00->elements)[index];
                if (nameEntry) {
                    Struct_140d18dc0_v41* nameText;
                    alignas(8) unsigned char v37_ff[0x20];  // frame_fix: retail frame object v37 (v37), class 20
                    typedef SmallVal v37_ff_t;
                    v37_ff_t& memberVisitor = *reinterpret_cast<v37_ff_t*>(v37_ff + 0x0);
                    GASValue_ToStringImpl(nameEntry, (long long*)&nameText, (char*)fnCall->Env, 0xffffffffu, 0);
                    *(unsigned short*)&memberVisitor = 0;
                    if ((*(GetFlagsFn*)(*(char**)object + 0x28))(object, unkF0, (long long*)&nameText, &memberVisitor)) {
                        (*(SetFlagsFn*)(*(char**)object + 0x38))(object, unkF0, (long long*)&nameText,
                                                                 ((unsigned char)~clearFlags & memberVisitor.flags) | setFlags);
                    }
                    GASValue_dtor(&memberVisitor);
                    if (--nameText->refCount == 0)
                        GASStringNode_ReleaseNode(nameText);
                }
                ++index;
            } while (index < unk78);
        }
        relRef((long long)unk00);
    } else {
        FlagsFunctor f;
        f.setFlags = setFlags;
        f.vt = vtbl_141a28ad0;
        f.obj = object;
        f.ctx = unkF0;
        f.clearFlags = clearFlags;
        (*(ForEachFn*)(*(char**)object + 0x40))(object, unkF0, &f, 0xc, 0);
    }
}
