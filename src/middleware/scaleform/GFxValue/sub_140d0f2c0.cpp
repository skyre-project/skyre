// name: GASObjectProto::AddProperty  // src: SCALEFORM_SDK (similar code, object vote 0.819, 13 matched callees agree; declared static void GASObjectProto::AddProperty(GASFnCall const &))
// sub_140d0f2c0 -- ActionScript native method (a1 = FnCall: +8 return Value*, +0x10 target object, +0x30 env,
// +0x38 nargs, +0x3c arg base).  With < 2 args returns boolean false.  Otherwise: arg0 -> string (sub_140d0ead0),
// arg1 -> Value copy; if present, arg2 (type 8 or 0xb) -> second copy.  If arg1 produced an object, builds a callable
// (sub_140d0b9a0 with the env heap and sub_140d277d0(env)) and invokes the target object's vfunc +0x50
// (obj, env+0xf0, &name, &callable, &flag); returns boolean true, else false.  All temporaries (ref-counted
// pointer pairs with the flag byte at +0x10: bit1 = first not owned, bit0 = second not owned) are released.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
#include "types/GASGlobalContext.h"

namespace {
// Struct_140d0f2c0_nm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0f2c0_nm {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d0f2c0_nm) == 0x14, "Struct_140d0f2c0_nm layout");
}
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" char* GASFnCall_Arg(char* fn, int idx);  // 140d0c7f0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, long long env);  // 140d0df40
extern "C" void GASFunctionRefBase_Assign(long long* p1, long long* other);  // 140d16820
extern "C" void* GASEnvironment_GetCollector(void* a1);  // 140d277d0
extern "C" void* GASValue_ctor_0b9a0(char* self, long long* getter, long long* setter, char* pheap, long long pCC);  // 140d0b9a0

namespace {
// Stack object: {first, second, flags}, 0x18 bytes, filled/consumed by sub_140d0df40 / sub_140d16820.
struct RefPair {
    long long first;
    long long second;
    unsigned char flags;
};

inline void ReleaseMasked(long long p) {
    if (p) {
        int rc = ((GRefCountBaseGC_323*)p)->RefCount;
        if ((rc & 0x3ffffff) != 0) {
            ((GRefCountBaseGC_323*)p)->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)p);
        }
    }
}

inline void ReleasePair(RefPair& p, bool clearSecond) {
    if ((p.flags & 2) == 0) ReleaseMasked(p.first);
    p.first = 0;
    if ((p.flags & 1) == 0) ReleaseMasked(p.second);
    if (clearSecond) p.second = 0;
}

inline void SetBool(char* a1, unsigned char v) {
    unsigned char* rv = (unsigned char*)((GASFnCall*)a1)->Result;
    GASValue_DropRefs(rv);
    rv[0] = 2;
    rv[8] = v;
}
}  // namespace

extern "C" void sub_140d0f2c0(GASFnCall* a1) {
    if (a1->NArgs < 2) {
        SetBool((char*)a1, 0);
        return;
    }
    long long env = (long long)a1->Env;
    long long v43;  // name (interned string)
    GASValue_ToStringImpl(GASFnCall_Arg((char*)a1, 0), &v43, env, -1, 0);
    RefPair v35;
    GASValue_ToFunction(GASFnCall_Arg((char*)a1, 1), &v35.first, (long long)a1->Env);
    if (v35.first) {
        bool few = a1->NArgs < 3;
        RefPair v33;
        v33.first = 0;
        v33.second = 0;
        v33.flags = 0;
        if (!few) {
            unsigned char t = *(unsigned char*)GASFnCall_Arg((char*)a1, 2);
            if (t == 8 || t == 0xb) {
                RefPair v38;
                long long* r = GASValue_ToFunction(GASFnCall_Arg((char*)a1, 2), &v38.first, (long long)a1->Env);
                GASFunctionRefBase_Assign(&v33.first, r);
                ReleasePair(v38, false);
            }
        }
        char* heap = *(char**)&a1->Env->StringContext_pContext->pHeap;
        void* cb = GASEnvironment_GetCollector(a1->Env);
        unsigned char v41[0x48];
        GASValue_ctor_0b9a0((char*)v41, &v35.first, &v33.first, heap, (long long)cb);
        char* target = (char*)a1->ThisPtr;
        char v42 = 0;
        (*(void (**)(char*, char*, long long*, unsigned char*, char*))(*(char**)target + 0x50))(
            target, (char*)&a1->Env->StringContext_pContext, &v43, v41, &v42);
        SetBool((char*)a1, 1);
        GASValue_dtor((char*)v41);
        ReleasePair(v33, false);
    } else {
        SetBool((char*)a1, 0);
    }
    ReleasePair(v35, true);
    Struct_140d0f2c0_nm* nm = (Struct_140d0f2c0_nm*)v43;
    if ((nm->unk10)-- == 1) GASStringNode_ReleaseNode(nm);
}
