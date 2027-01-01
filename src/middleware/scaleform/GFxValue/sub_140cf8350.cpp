// name: GFxValue::ObjectInterface::SetMember  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf8350 -- invoke a handler through its vtable (slot 3) with a ref-counted lookup result.
// If `resolve` is set, `target` is first re-resolved via sub_140d37030(target, *self) (returns the
// owner; target becomes owner+0x98, null => return false).  Then: get the context object via
// (*self)->+0x58 vtbl slot 0x1c, init a scratch record (sub_140cf4ee0), fetch a ref-counted object
// (sub_140d09c80) from ctx->+0xf0->+0x4f8, hold a reference across target->vtbl[3](target, ctx, &ref,
// &scratch, &flag), drop the ref (free via sub_140d0a7e0 at zero), destroy scratch, return the bool.
#include "types/ItemCard.h"
#include "types/GFxValue__ObjectInterface.h"
#include "types/GASStringNode.h"

namespace {
// Struct_140cf8350_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf8350_unkF0 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140cf8350_unkF0) == 0x500, "Struct_140cf8350_unkF0 layout");
}

namespace {
// Struct_140cf8350_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf8350_ctx {
    unsigned char _pad_0[0xF0];
    Struct_140cf8350_unkF0* context;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf8350_ctx) == 0xF8, "Struct_140cf8350_ctx layout");
}

namespace {
// Struct_140cf8350_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf8350_owner {
    unsigned char _pad_0[0x98];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf8350_owner) == 0xA0, "Struct_140cf8350_owner layout");
}

namespace {
// Struct_140cf8350_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf8350_obj {
    unsigned char _pad_0[0x58];
    void* srv;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf8350_obj) == 0x60, "Struct_140cf8350_obj layout");
}
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* tgt, void* key);  // 140d37030
extern "C" void GFxMovieRoot_GFxValue2ASValue(void* self, void* arg, void* scratch);  // 140cf4ee0
extern "C" void* GASStringManager_CreateStringNode_09c80(void* table, void* key);  // 140d09c80
extern "C" void GASStringNode_ReleaseNode(void* obj);  // 140d0a7e0
extern "C" void GASValue_dtor(void* scratch);  // 140d0be30

extern "C" bool sub_140cf8350(GFxValue__ObjectInterface* self, GASStringNode* slot2, void* key, ItemCard* arg, char resolve) {
    // slot2 is the incoming target; after it is copied to `target` its home slot is reused to hold the
    // ref-counted lookup result (its address is passed to the handler), exactly as retail does.
    void** target = (void**)slot2;
    if (resolve) {
        Struct_140cf8350_owner* owner = (Struct_140cf8350_owner*)GFxCharacterHandle_ResolveCharacter(target, self->pMovieRoot);
        if (!owner || !(target = (void**)&owner->objectInterface)) return false;
    }
    Struct_140cf8350_obj* obj = (Struct_140cf8350_obj*)self->pMovieRoot;
    void** srv = (void**)obj->srv;
    Struct_140cf8350_ctx* ctx = (Struct_140cf8350_ctx*)((char* (*)(void*))(*(void***)srv)[0xe0 / 8])(srv);
    char scratch[32];
    scratch[0] = 0;
    GFxMovieRoot_GFxValue2ASValue(self->pMovieRoot, arg, scratch);
    resolve = 0;
    slot2 = (GASStringNode*)GASStringManager_CreateStringNode_09c80(ctx->context->unk4F8, key);
    ++slot2->RefCount;
    bool r = ((bool (*)(void*, void*, void*, void*, void*))(*(void***)target)[3])(target, ctx, &slot2, scratch, &resolve);
    if (--slot2->RefCount == 0) GASStringNode_ReleaseNode(slot2);
    GASValue_dtor(scratch);
    return r;
}
