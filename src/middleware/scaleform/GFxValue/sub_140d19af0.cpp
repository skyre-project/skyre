// name: GAS_SetIMECandidateListStyle  // src: SCALEFORM_SDK (similar code, object vote 0.789, 2 matched callees agree; declared void GAS_SetIMECandidateListStyle(GASFnCall const &))
// sub_140d19af0: Scaleform GFx AS2 System.ime.setCompositionString / candidate list style setter
#include "types/GASEnvironment.h"
#include "types/Struct_140d16dc0.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_ASStringWrap_sc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ASStringWrap_sc {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_140d19af0_movie: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d19af0_movie {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d19af0_movie) == 0x18, "Struct_140d19af0_movie layout");
}

namespace {
// Struct_140d19af0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d19af0_obj {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d19af0_obj) == 0x28, "Struct_140d19af0_obj layout");
}

namespace {

struct RefObj {
    void* vftable;
};

struct Obj {
    char pad00[0x10];
    int32_t refCount;
};

struct Val {
    uint8_t type;
    char pad01[0x1F];
};

struct CandidateListStyle {
    uint32_t textColor;
    uint32_t backgroundColor;
    uint32_t indexBackgroundColor;
    uint32_t selectedTextColor;
    uint32_t selectedTextBackgroundColor;
    uint32_t selectedIndexBackgroundColor;
    uint32_t readingWindowTextColor;
    uint32_t readingWindowBackgroundColor;
    uint32_t fontSize;
    uint32_t readingWindowFontSize;
    uint16_t flags;
};

}  // compile_fix: to global scope
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
namespace {
struct ASStringWrap {
    Obj* node;
    __forceinline ASStringWrap(char* env, const char* str, size_t len) {
        char* sc = *(char**)(Struct_140db5180**)&((GASEnvironment*)env)->StringContext_pContext;
        char* pool = ((Struct_ASStringWrap_sc*)sc)->unk4F8;
        node = (Obj*)GASStringManager_CreateConstStringNode(pool, str, len, 0);
        node->refCount++;
    }
    __forceinline ~ASStringWrap() {
        if (--node->refCount == 0) {
            GASStringNode_ReleaseNode(node);
        }
    }
};

__forceinline bool GetMemberProp(char* objIfc, char* env, const char* name, size_t len, Val* outVal) {
    ASStringWrap s(env, name, len);
    typedef bool(__fastcall * GetMemberFn)(char*, char*, Obj**, Val*);
    return (*(GetMemberFn*)(*(char**)objIfc + 0x20))(objIfc, env, &s.node, outVal);
}

__forceinline bool IsValidNumber(double d) {
    union {
        double f;
        uint64_t u;
    } conv;
    conv.f = d;
    return (conv.u & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL;
}

}  // namespace

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(void* fnCall, unsigned int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" char GFxIMEManager_SetCandidateListStyle(void* self, void* arg);  // 140dd5df0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d19af0(GASFnCall* fn) {
    if (fn->NArgs < 1) {
        return;
    }

    GASEnvironment* env = fn->Env;
    char* unkE8 = (char*)(void*)env->Target;
    typedef char*(__fastcall * GetMovieFn)(char*);
    Struct_140d19af0_movie* movie = (Struct_140d19af0_movie*)(*(GetMovieFn*)(*(char**)unkE8 + 0xA8))(unkE8);

    char* bag = (char*)&movie->stateBag;
    typedef RefObj*(__fastcall * GetStateFn)(char*, uint32_t);
    RefObj* state = (*(GetStateFn*)(*(char**)bag + 0x18))(bag, 0x1B);
    if (!state) {
        return;
    }

    char* textSlot = GASFnCall_Arg(fn, 0);
    Struct_140d19af0_obj* obj = (Struct_140d19af0_obj*)GASValue_ToObject(textSlot, (long long*)fn->Env);
    if (obj) {
        obj->refCount = (obj->refCount + 1) & 0x8FFFFFFFu;
        char* objIfc = (char*)&obj->objectInterface;

        CandidateListStyle style;
        style.flags = 0;

        Val val;
        val.type = 0;

        if (GetMemberProp(objIfc, (char*)fn->Env, "textColor", 9, &val)) {
            double d = GASValue_ToNumber(&val, (char*)fn->Env);
            if (IsValidNumber(d)) {
                style.flags |= 0x1;
                style.textColor = (uint32_t)(int64_t)d;
            }
        }

        if (GetMemberProp(objIfc, (char*)fn->Env, "backgroundColor", 15, &val)) {
            double d = GASValue_ToNumber(&val, (char*)fn->Env);
            if (IsValidNumber(d)) {
                style.flags |= 0x2;
                style.backgroundColor = (uint32_t)(int64_t)d;
            }
        }

        if (GetMemberProp(objIfc, (char*)fn->Env, "indexBackgroundColor", 20, &val)) {
            double d = GASValue_ToNumber(&val, (char*)fn->Env);
            if (IsValidNumber(d)) {
                style.flags |= 0x4;
                style.indexBackgroundColor = (uint32_t)(int64_t)d;
            }
        }

        if (GetMemberProp(objIfc, (char*)fn->Env, "selectedTextColor", 17, &val)) {
            double d = GASValue_ToNumber(&val, (char*)fn->Env);
            if (IsValidNumber(d)) {
                style.flags |= 0x8;
                style.selectedTextColor = (uint32_t)(int64_t)d;
            }
        }

        if (GetMemberProp(objIfc, (char*)fn->Env, "selectedTextBackgroundColor", 27, &val)) {
            double d = GASValue_ToNumber(&val, (char*)fn->Env);
            if (IsValidNumber(d)) {
                style.flags |= 0x10;
                style.selectedTextBackgroundColor = (uint32_t)(int64_t)d;
            }
        }

        if (GetMemberProp(objIfc, (char*)fn->Env, "selectedIndexBackgroundColor", 28, &val)) {
            double d = GASValue_ToNumber(&val, (char*)fn->Env);
            if (IsValidNumber(d)) {
                style.flags |= 0x20;
                style.selectedIndexBackgroundColor = (uint32_t)(int64_t)d;
            }
        }

        if (GetMemberProp(objIfc, (char*)fn->Env, "fontSize", 8, &val)) {
            double d = GASValue_ToNumber(&val, (char*)fn->Env);
            if (IsValidNumber(d)) {
                style.flags |= 0x40;
                style.fontSize = (uint32_t)(int64_t)d;
            }
        }

        if (GetMemberProp(objIfc, (char*)fn->Env, "readingWindowTextColor", 22, &val)) {
            double d = GASValue_ToNumber(&val, (char*)fn->Env);
            if (IsValidNumber(d)) {
                style.flags |= 0x80;
                style.readingWindowTextColor = (uint32_t)(int64_t)d;
            }
        }

        if (GetMemberProp(objIfc, (char*)fn->Env, "readingWindowBackgroundColor", 28, &val)) {
            double d = GASValue_ToNumber(&val, (char*)fn->Env);
            if (IsValidNumber(d)) {
                style.flags |= 0x100;
                style.readingWindowBackgroundColor = (uint32_t)(int64_t)d;
            }
        }

        if (GetMemberProp(objIfc, (char*)fn->Env, "readingWindowFontSize", 21, &val)) {
            double d = GASValue_ToNumber(&val, (char*)fn->Env);
            if (IsValidNumber(d)) {
                style.flags |= 0x200;
                style.readingWindowFontSize = (uint32_t)(int64_t)d;
            }
        }

        GFxIMEManager_SetCandidateListStyle(state, &style);
        GASValue_dtor((char*)&val);

        uint32_t rc = obj->refCount;
        if ((rc & 0x3FFFFFFu) != 0) {
            obj->refCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)obj);
        }
    }

    RefCountImpl_Release(state);
}
