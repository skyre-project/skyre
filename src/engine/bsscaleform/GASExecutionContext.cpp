// GASExecutionContext: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASExecutionContext.h
#include "types/GASEnvironment.h"
#include "types/GFxSprite.h"
#include "types/GASExecutionContext.h"
#include "types/Struct_140d1e1b0.h"
#include <stdint.h>
struct GASEnvironment;
struct GASPagedStack_GASValue_32;
struct GASValue;
struct GFxSprite;
namespace {
// Struct_140d2f210_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2f210_unk10 {
    unsigned char _pad_0[0x18];
    unsigned int bufferLength;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2f210_unk10) == 0x1C, "Struct_140d2f210_unk10 layout");
}
namespace {
// Struct_140d2f210_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2f210_p {
    unsigned char _pad_0[0x3];
    unsigned char frameLow;                // 03  src: GUESS (medium)
    unsigned char frameHigh;                // 04  src: GUESS (medium)
    unsigned char skipCount;                // 05  src: GUESS (low)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140d2f210_p) == 0x8, "Struct_140d2f210_p layout");
}
namespace {
// Struct_140d2f210_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2f210_target {
    unsigned char _pad_0[0x110];
    void* unk110;  // 110
};
static_assert(sizeof(Struct_140d2f210_target) == 0x118, "Struct_140d2f210_target layout");
}
namespace {
// Struct_140d2f210_env2_unkE8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d2f210_env2::unkE8; class not known)
struct Struct_140d2f210_env2_unkE8 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d2f210_env2_unkE8) == 0xA0, "Struct_140d2f210_env2_unkE8 layout");
}
namespace {
// Struct_140d2f210_env2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2f210_env2 {
    unsigned char _pad_0[0x10];
    void* Stack;                        // 10  src: GUESS (low) (field of GASEnvironment)
    unsigned long long Stack_pPageStart;           // 18  src: GUESS (low) (field of GASEnvironment)
    unsigned char _pad_20[0xC8];
    Struct_140d2f210_env2_unkE8* Target;  // E8  src: GUESS (low) (field of GASEnvironment)
    unsigned char _pad_F0[0x96];
    unsigned char targetFlags;  // 186  src: GUESS (low)
    unsigned char _pad_187[0x1];
};
static_assert(sizeof(Struct_140d2f210_env2) == 0x188, "Struct_140d2f210_env2 layout");
}
extern "C" void GASPagedStack_GASValue_32_PopPage(GASPagedStack_GASValue_32* p);
extern "C" void GASValue_dtor(void* a);
extern "C" GFxSprite* GASObjectInterface_ToSprite_14810(void* self);
extern "C" bool GASActionBuffer_ResolveFrameNumber(void* a1, GASEnvironment* env, GASValue* val, void* outTarget, void* outFrame);
extern "C" unsigned int GFxSprite_GetLoadingFrame(GFxSprite* self);

// sub_140d2f210  name: GASExecutionContext::WaitForFrameOpCode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.619, 2 matched callees agree; declared void GASExecutionContext::WaitForFrameOpCode(GASActionBuffer *,int))
// sub_140d2f210: GFx ActionWaitForFrame / ActionWaitForFrame2 opcode handler
void GASExecutionContext::WaitForFrameOpCode(Struct_140d1e1b0* actionBuffer /* src: GUESS (medium) */, int opcode /* src: GUESS (medium) */) {
    SKD_FN(140d2f210);
    uint32_t frame = 0;
    Struct_140d2f210_env2* env = (Struct_140d2f210_env2*)this->environment;
    GFxSprite* target;
    if ((env->targetFlags & 2) == 0)
        target = GASObjectInterface_ToSprite_14810(&env->Target->unk98);
    else
        target = nullptr;

    bool ok;
    uint32_t skipCount;
    if (opcode == 0x8A) {
        ok = true;
        Struct_140d2f210_p* p = (Struct_140d2f210_p*)((uint8_t*)this->actionData + this->unk28);
        frame = (uint32_t)p->frameLow | ((uint32_t)p->frameHigh << 8);
        skipCount = p->skipCount;
    } else {
        GASEnvironment* e = (GASEnvironment*)this->environment;  // src: GUESS (confidence: low) (read off the code: e -> GASEnvironment)
        ok = GASActionBuffer_ResolveFrameNumber(actionBuffer, e, (GASValue*)(*(void**)&e->Stack), nullptr, &frame);
        uint8_t* code = (uint8_t*)this->actionData;
        int64_t off = this->unk28;
        Struct_140d2f210_env2* env2 = (Struct_140d2f210_env2*)this->environment;
        skipCount = code[off + 3];
        GASValue_dtor(env2->Stack);
        *(char**)&env2->Stack -= 0x20;
        if ((uintptr_t)env2->Stack < (uintptr_t)env2->Stack_pPageStart)
            GASPagedStack_GASValue_32_PopPage((GASPagedStack_GASValue_32*)&env2->Stack);
    }

    if (target && ok) {
        void* def = target->pDef;
        uint32_t totalFrames = (*(uint32_t (**)(void*))(*(char**)def + 0x50))(def);
        if (totalFrames && frame >= totalFrames)
            frame = totalFrames - 1;
        if (frame >= GFxSprite_GetLoadingFrame(target)) {
            uint32_t bufLen = ((Struct_140d2f210_unk10*)actionBuffer->unk10)->bufferLength;
            uint32_t pos = this->nextPC;
            uint32_t i = 0;
            if (skipCount) {
                while (pos < bufLen) {
                    uint8_t* buf = (uint8_t*)this->actionData;
                    uint32_t cur = pos++;
                    if ((int8_t)buf[cur] < 0) {
                        uint32_t len = (uint32_t)buf[pos] | ((uint32_t)buf[pos + 1] << 8);
                        pos += 2 + len;
                    }
                    if (++i >= skipCount)
                        goto done;
                }
                return;
            }
        done:
            if (pos < bufLen)
                this->nextPC = pos;
        }
    }
}
