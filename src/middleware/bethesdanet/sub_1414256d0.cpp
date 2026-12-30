// name: bnet::Legal::ListDocumentsTask::GetResponse  // src: GUESS (confidence: low) (lazy-init of a sub-object at +0x338; caches result at +0x38 and sets done-flag at +0x360)
// sub_1414256d0: lazy-init of a sub-object at +0x338; caches result at +0x38 and sets done-flag at +0x360.

namespace {
// Struct_1414256d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414256d0_a1 {
    unsigned char _pad_0[0x38];
    void* result;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x2F8];
    unsigned char asyncOperation[0x8];  // 338  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414256d0_a1) == 0x340, "Struct_1414256d0_a1 layout");
}
extern "C" long long bnet_AsyncOperationProxy_IsPending(char* self);  // 1412ed8d0
extern "C" void* bnet_AsyncOperationProxy_GetResult(void* p);  // 1412ed840

extern "C" void sub_1414256d0(Struct_1414256d0_a1* self /* src: GUESS (high) */) {
    if (!((char*)self)[0x360] && !bnet_AsyncOperationProxy_IsPending((char*)&self->asyncOperation)) {
        self->result = bnet_AsyncOperationProxy_GetResult(&self->asyncOperation);
        ((char*)self)[0x360] = 1;
    }
}
