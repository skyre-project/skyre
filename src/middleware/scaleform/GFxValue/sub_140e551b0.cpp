// name: GASStyleSheetProto::Transform  // src: SCALEFORM_SDK (matching code (stage gap, score 0.838))
// sub_140e551b0: StyleSheet method handler
#include "types/GASObject.h"
#include "types/Struct_140cf42d0.h"
#include <stdint.h>

namespace {
// Struct_140e551b0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e551b0_v5 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e551b0_v5) == 0x28, "Struct_140e551b0_v5 layout");
}

namespace {
// Struct_140e551b0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e551b0_ctx {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
};
static_assert(sizeof(Struct_140e551b0_ctx) == 0xF8, "Struct_140e551b0_ctx layout");
}

namespace {
// Struct_140e551b0_r8_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e551b0_r8_base {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x440];        // 110  src: SHAPE (embedded object: address only)
    char* unk550;                       // 550
};
static_assert(sizeof(Struct_140e551b0_r8_base) == 0x558, "Struct_140e551b0_r8_base layout");
}

namespace {
// Struct_140e551b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFnCall at the same offsets
struct Struct_140e551b0_a1 {
    unsigned char _pad_0[0x8];
    void* Result;                        // 08
    void* ThisPtr;                        // 10
    unsigned char _pad_18[0x18];
    void* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140e551b0_a1) == 0x40, "Struct_140e551b0_a1 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char* GASFnCall_Arg(void** self, unsigned int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" char* GASValue_ToObject(char* a1, char* a2);  // 140d0e3b0
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned a4, unsigned a5);  // 140d2c5e0

extern "C" void* off_141A3FA08;
extern "C" void* off_141A23598;

namespace {
struct StackObj {
    void* vtbl;
    char* ctx;
    char* obj;
};
}

extern "C" void sub_140e551b0(Struct_140e551b0_a1* a1) {
    if (!GASFnCall_CheckThisPtr((void**)a1, 0x1F)) {
        GASFnCall_ThisPtrError((char*)a1, "StyleSheet", 0, 0);
        return;
    }

    char* v2 = (char*)a1->ThisPtr;
    char* v3 = v2 ? (v2 - 0x20) : nullptr;
    if (v3 && a1->NArgs >= 1) {
        char* v4 = GASFnCall_Arg((void**)a1, 0);
        Struct_140e551b0_v5* v5 = (Struct_140e551b0_v5*)GASValue_ToObject(v4, (char*)a1->Env);
        if (v5) {
            Struct_140e551b0_ctx* ctx = (Struct_140e551b0_ctx*)a1->Env;
            Struct_140e551b0_r8_base* r8_base = (Struct_140e551b0_r8_base*)ctx->unkF0;
            GASObject* v6 = GASEnvironment_OperatorNew_2c5e0(
                ctx,
                r8_base->unk550,
                &r8_base->unk110,
                0,
                0xFFFFFFFF);

            StackObj so;
            so.ctx = (char*)a1->Env;
            so.obj = (char*)v6;
            so.vtbl = &off_141A3FA08;

            char* target = (char*)&v5->unk20;
            (*(void (**)(char*, char*, StackObj*, uint64_t, uint64_t))(*(uint64_t*)target + 0x40))(
                target,
                so.ctx + 0xF0,
                &so,
                0,
                0);

            GASValue_SetAsObject((char*)a1->Result, (char*)v6);

            so.vtbl = &off_141A23598;
            if (v6) {
                uint32_t rc = (uint32_t)(int32_t)v6->RefCount;
                if ((rc & 0x3FFFFFF) != 0) {
                    v6->RefCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)v6);
                }
            }
        }
    }
}
