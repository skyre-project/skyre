// name: GASStyleSheetProto::Transform  // src: SCALEFORM_SDK (matching code (stage gap, score 0.838))
// sub_140e551b0: StyleSheet method handler
#include "types/GASObject.h"
#include "types/Struct_140cf42d0.h"
#include "types/GASFnCall.h"
#include <stdint.h>

namespace {
// Struct_140e551b0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e551b0_v5 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e551b0_v5) == 0x28, "Struct_140e551b0_v5 layout");
}

namespace {
// Struct_140e551b0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e551b0_ctx {
    unsigned char _pad_0[0xF0];
    char* stringContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e551b0_ctx) == 0xF8, "Struct_140e551b0_ctx layout");
}

namespace {
// Struct_140e551b0_r8_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e551b0_r8_base {
    unsigned char _pad_0[0x110];
    unsigned char className[0x440];        // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* package;                       // 550  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e551b0_r8_base) == 0x558, "Struct_140e551b0_r8_base layout");
}

// GASFnCall in sub_140e551b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char* GASFnCall_Arg(void** self, unsigned int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" char* GASValue_ToObject(char* self, char* environment);  // 140d0e3b0
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0

extern "C" void* off_141A3FA08;
extern "C" void* off_141A23598;

namespace {
struct StackObj {
    void* vtbl;
    char* ctx;
    char* obj;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e551b0(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x1F)) {
        GASFnCall_ThisPtrError((char*)fnCall, "StyleSheet", 0, 0);
        return;
    }

    char* thisRaw = (char*)fnCall->ThisPtr;
    char* sheetBase = thisRaw ? (thisRaw - 0x20) : nullptr;
    if (sheetBase && fnCall->NArgs >= 1) {
        char* argValue = GASFnCall_Arg((void**)fnCall, 0);
        Struct_140e551b0_v5* childObject = (Struct_140e551b0_v5*)GASValue_ToObject(argValue, (char*)fnCall->Env);
        if (childObject) {
            Struct_140e551b0_ctx* ctx = (Struct_140e551b0_ctx*)fnCall->Env;
            Struct_140e551b0_r8_base* r8_base = (Struct_140e551b0_r8_base*)ctx->stringContext;
            GASObject* newObject = GASEnvironment_OperatorNew_2c5e0(
                ctx,
                r8_base->package,
                &r8_base->className,
                0,
                0xFFFFFFFF);

            StackObj so;
            so.ctx = (char*)fnCall->Env;
            so.obj = (char*)newObject;
            so.vtbl = &off_141A3FA08;

            char* target = (char*)&childObject->objectInterface;
            (*(void (**)(char*, char*, StackObj*, uint64_t, uint64_t))(*(uint64_t*)target + 0x40))(
                target,
                so.ctx + 0xF0,
                &so,
                0,
                0);

            GASValue_SetAsObject((char*)fnCall->Result, (char*)newObject);

            so.vtbl = &off_141A23598;
            if (newObject) {
                uint32_t rc = (uint32_t)(int32_t)newObject->RefCount;
                if ((rc & 0x3FFFFFF) != 0) {
                    newObject->RefCount = rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)newObject);
                }
            }
        }
    }
}
