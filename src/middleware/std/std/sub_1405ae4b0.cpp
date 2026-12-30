// name: std::_Func_impl_no_alloc::_Do_call_1405ae4b0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_1405ae4b0: conditional stack-buffer init, refcount decrement at this+0x48, and tail virtual call via this+0x40 when count reaches zero.

namespace {
// Struct_1405ae4b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ae4b0_a1 {
    unsigned char _pad_0[0x40];
    void* completionCallback;                        // 40  src: GUESS (medium)
    void* remainingCount;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ae4b0_a1) == 0x50, "Struct_1405ae4b0_a1 layout");
}
extern "C" void BSPlatform_BSUserContent_ctor_84ba0(void* self, void* arg);  // 140584ba0
extern "C" void MarketplaceContent_AddOrUpdate(void* self);  // 140586cf0
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(void* self);  // 14125d0f0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void std_Xbad_function_call();  // 1415a6bb3

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1405ae4b0(Struct_1405ae4b0_a1* self /* src: GUESS (medium) */, int* flagArg /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, void* other /* src: GUESS (medium) */) {
    unsigned long long scratchBlock[87];
    if (*flagArg == 0) {
        BSPlatform_BSUserContent_ctor_84ba0(scratchBlock, other);
        MarketplaceContent_AddOrUpdate(scratchBlock);
        BSPlatform_BSUserContent_dtor_5d0f0(scratchBlock);
    }
    int* result = (int*)self->remainingCount;
    --*result;
    int* unk48 = (int*)self->remainingCount;
    if (*unk48 == 0) {
        ((void (*)(void*, int))operator_delete_sized)(unk48, 4);
        void* unk40 = self->completionCallback;
        if (!unk40) {
            std_Xbad_function_call();
        }
        (*(void* (**)(void*))(*(char**)unk40 + 0x10))(unk40);
        return;
    }
}
