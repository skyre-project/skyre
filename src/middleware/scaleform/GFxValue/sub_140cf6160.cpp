// name: GFxValue::ObjectInterface::Invoke  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf6160 -- like sub_140cf8350, but dispatches target->vtbl[0x58/8] (lookup by NAME) and
// then pushes `count` 0x18-byte records (processed back-to-front through sub_140cf4ee0) onto the
// context's 0x20-byte-element deque (cur=+0x10, first=+0x18, last=+0x20, map index +0x38), runs the
// worker sub_140d26750(scratch1, scratch2, target, ctx, count, depth, 0), pops the same number of
// elements again (dtor each, growing back via sub_140cf69d0), and, if `extra` is non-null, finishes
// with sub_140cf3700(*self, ctx, scratch2, extra).  Scratch records are destroyed on exit.
#include "types/Struct_140cf5a40.h"
#include "types/Struct_1401bb0c0.h"

namespace {
// Struct_140cf6160_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf6160_unk00 {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140cf6160_unk00) == 0x60, "Struct_140cf6160_unk00 layout");
}

namespace {
// Struct_140cf6160_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf6160_owner {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cf6160_owner) == 0xA0, "Struct_140cf6160_owner layout");
}

namespace {
// Struct_140cf6160_reg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf6160_reg {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140cf6160_reg) == 0x500, "Struct_140cf6160_reg layout");
}

namespace {
// Struct_140cf6160_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf6160_ctx {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    long long unk18;                    // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x10];
    int unk38;  // 38
    unsigned char _pad_3C[0xB4];
    Struct_140cf6160_reg* reg;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf6160_ctx) == 0xF8, "Struct_140cf6160_ctx layout");
}
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* tgt, void* key);  // 140d37030
extern "C" void GFxMovieRoot_GFxValue2ASValue(void* self, void* arg, void* scratch);  // 140cf4ee0
extern "C" void* GASStringManager_CreateConstStringNode(void* table, const char* key, long long len, int flag);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* obj);  // 140d0a7e0
extern "C" void GASValue_dtor(void* scratch);  // 140d0be30
extern "C" void GASPagedStack_GASValue_32_PushPage(void* deque);  // 140cf6b80
extern "C" void GASPagedStack_GASValue_32_PopPage(void* deque);  // 140cf69d0
extern "C" void GASValue_ctor_0b700(void* elem, void* src);  // 140d0b700
extern "C" unsigned char GAS_Invoke_26750(void*, void*, void*, void*, unsigned, int, long long);  // 140d26750
extern "C" void GFxMovieRoot_ASValue2GFxValue(void* self, void* ctx, void* scratch, long long extra);  // 140cf3700

extern "C" unsigned char sub_140cf6160(Struct_140cf5a40* self, Struct_1401bb0c0* slot2, long long extra, const char* name,
                                       char* recs, unsigned count, char resolve) {
    void** target = (void**)slot2;  // slot2's home slot is reused for the ref-counted lookup result
    if (resolve) {
        Struct_140cf6160_owner* owner = (Struct_140cf6160_owner*)GFxCharacterHandle_ResolveCharacter(target, self->unk00);
        if (!owner || !(target = (void**)&owner->unk98)) return 0;
    }
    Struct_140cf6160_ctx* ctx = (Struct_140cf6160_ctx*)((char* (*)(void*))(*(void***)(*(void***)&((Struct_140cf6160_unk00*)self->unk00)->unk58))[0xe0 / 8])(((Struct_140cf6160_unk00*)self->unk00)->unk58);
    char s1[32];
    char s2[32];
    s1[0] = 0;
    s2[0] = 0;
    Struct_140cf6160_reg* reg = ctx->reg;
    long long len = -1;
    do { ++len; } while (name[len] != 0);
    slot2 = (Struct_1401bb0c0*)GASStringManager_CreateConstStringNode(reg->unk4F8, name, len, 0);
    ++slot2->unk10;
    char ok = ((char (*)(void*, void*, void*, void*))(*(void***)target)[0x58 / 8])(target, &ctx->reg, &slot2, s1);
    if (--slot2->unk10 == 0) GASStringNode_ReleaseNode(slot2);
    unsigned char result;
    if (!ok) {
        result = 0;
    } else {
        char s0[32];
        s0[0] = 0;
        int last = count - 1;
        if (last > -1) {
            unsigned long long n = (unsigned)(last + 1);
            recs += (long long)last * 0x18;
            do {
                GFxMovieRoot_GFxValue2ASValue(self->unk00, recs, s0);
                *(long long*)&ctx->unk10 += 0x20;
                unsigned long long cur = (unsigned long long)ctx->unk10;
                if (cur >= ctx->unk20) {
                    GASPagedStack_GASValue_32_PushPage(&ctx->unk10);
                    cur = (unsigned long long)ctx->unk10;
                }
                GASValue_ctor_0b700((void*)cur, s0);
                recs -= 0x18;
                n--;
            } while (n != 0);
        }
        result = GAS_Invoke_26750(s1, s2, target, ctx, count,
                                  (int)(((long long)ctx->unk10 - ctx->unk18) >> 5) + (ctx->unk38 * 0x20 - 0x20), 0);
        for (; count != 0; count--) {
            GASValue_dtor(ctx->unk10);
            *(long long*)&ctx->unk10 -= 0x20;
            if ((unsigned long long)ctx->unk10 < (unsigned long long)ctx->unk18) GASPagedStack_GASValue_32_PopPage(&ctx->unk10);
        }
        if (extra) GFxMovieRoot_ASValue2GFxValue(self->unk00, ctx, s2, extra);
        GASValue_dtor(s0);
    }
    GASValue_dtor(s2);
    GASValue_dtor(s1);
    return result;
}
