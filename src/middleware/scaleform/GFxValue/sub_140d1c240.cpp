// name: GASFnCall::GASFnCall  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.724))
// locals: src: GUESS (confidence: medium) (named from their use)
// Ctor-style init: stores vtable + fields into a1, resolves a temp ref pair via sub_140d0df40, then releases both refs.
#include "types/GASFnCall.h"
#include "global_names.h"

namespace {
// Struct_140d1c240_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c240_v11 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c240_v11) == 0x18, "Struct_140d1c240_v11 layout");
}

namespace {
// Struct_140d1c240_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c240_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1c240_v13) == 0x18, "Struct_140d1c240_v13 layout");
}
extern "C" char DAT_141a23588[];
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, long long*);  // 140d0df40
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820

namespace {
struct RefTmp {
    long long a;
    long long b;
    char c;
};
}

extern "C" long long sub_140d1c240(GASFnCall* self, long long resIn /* src: GUESS (medium) */, char* thisIn /* src: GUESS (medium) */, long long* envIn /* src: GUESS (medium) */, int nargsIn /* src: GUESS (medium) */, int firstIn /* src: GUESS (medium) */) {
    *(long long*)&self->Result = resIn;
    *(char**)self = GASFnCall_vftable;
    *(long long*)&self->ThisPtr = GASValue_ToObjectInterface(thisIn, (long long)envIn);
    ((char*)self)[0x28] = 0;
    self->ThisFunctionRef_Function = nullptr;
    self->ThisFunctionRef_LocalFrame = nullptr;
    self->NArgs = nargsIn;
    self->FirstArgBottomIndex = firstIn;
    *(long long**)&self->Env = envIn;
    unsigned char k = *(unsigned char*)thisIn;
    if (k == 8 || k == 0xB) {
        RefTmp t;
        long long* orig = GASValue_ToFunction(thisIn, &t.a, envIn);
        GASFunctionRefBase_Assign((long long*)&self->ThisFunctionRef_Function, orig);
        char heldFlags = t.c;
        if ((heldFlags & 2) == 0) {
            Struct_140d1c240_v11* heldFunction = (Struct_140d1c240_v11*)t.a;
            if (heldFunction) {
                int unk10 = heldFunction->refCount;
                if ((unk10 & 0x3FFFFFF) != 0) {
                    heldFunction->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)heldFunction);
                    heldFlags = t.c;
                }
            }
        }
        t.a = 0;
        if ((heldFlags & 1) == 0) {
            Struct_140d1c240_v13* heldFrame = (Struct_140d1c240_v13*)t.b;
            if (heldFrame) {
                int unk10 = heldFrame->refCount;
                if ((unk10 & 0x3FFFFFF) != 0) {
                    heldFrame->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)heldFrame);
                }
            }
        }
    }
    return (long long)self;
}
