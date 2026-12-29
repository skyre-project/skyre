// name: BSPlatform::BSUploadRequest::BSUploadRequest  // src: GUESS (confidence: medium) (move constructor; the class from the vtable's RTTI)
// Takes over another request with its operation, its function and the memory of the file.
#include "bs_bnet_operation.h"
#include "std_function_ops.h"
#include "global_names.h"  // global names

// field names: those of BSPlatform::BSUploadRequest at the same offsets
struct UploadRequest {
    const void* vtbl;                     // 00
    bnet::AsyncOperationProxy operation;  // 08
    void* unk30;                          // 30
    void* unk38;                          // 38  a BSFixedString
    int unk40;                            // 40
    int pad44;                            // 44
    stdfn::Function onResult;             // 48
    void* upSource;                          // 88
    void* unk90;                          // 90
    void* upChunkBuffer;                          // 98
    void* unka0;                          // a0
    void* unka8;                          // a8
    void* unkb0;                          // b0
    void* unkb8;                          // b8
};
static_assert(offsetof(UploadRequest, onResult) == 0x48 && offsetof(UploadRequest, unkb8) == 0xB8, "UploadRequest layout");
extern "C" char DAT_141ad9258[];  // vtables of the two base classes and of the class itself
extern "C" char DAT_141ad47d8[];
extern "C" char DAT_141ad9278[];
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_ctor_b3440(bnet::AsyncOperationProxy* self, bnet::AsyncOperationProxy* other);  // 1412b3440: move constructor
extern "C" void** BSFixedString_ctor_b1090(void** self, void* const* other);  // 140eb1090: BSFixedString(other)
extern "C" void std_function_Reset_move_b4000(stdfn::Function* self, stdfn::Function* other);  // 1412b4000: std::function::_Reset_move

static __forceinline void Move(void** self, void** other) {
    *self = *other;
    *other = nullptr;
}

extern "C" UploadRequest* sub_1412b21b0(UploadRequest* self, UploadRequest* other) {
    self->vtbl = BSPlatform_BSAsyncRequestBase_vftable;
    bnet_AsyncOperationProxy_ctor_b3440(&self->operation, &other->operation);
    self->unk30 = other->unk30;
    BSFixedString_ctor_b1090(&self->unk38, &other->unk38);
    self->unk40 = other->unk40;
    self->vtbl = BSPlatform_BSAsyncRequest_std_function_void_cdecl_BSPlatform_BNetResult_unsigned_int64_vftable;
    self->onResult.impl = nullptr;
    std_function_Reset_move_b4000(&self->onResult, &other->onResult);
    self->vtbl = BSPlatform_BSUploadRequest_vftable;
    Move(&self->upSource, &other->upSource);
    Move(&self->unk90, &other->unk90);
    Move(&self->upChunkBuffer, &other->upChunkBuffer);
    Move(&self->unka0, &other->unka0);
    Move(&self->unka8, &other->unka8);
    Move(&self->unkb0, &other->unkb0);
    Move(&self->unkb8, &other->unkb8);
    return self;
}
