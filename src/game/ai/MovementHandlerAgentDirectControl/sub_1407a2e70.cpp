// name: MovementHandlerAgentDirectControl::GetLockedData  // src: GUESS (confidence: low) (takes a read lock at +0x50, releases it immediately, returns this+0x30; shape only)
// sub_1407a2e70: lock sub-object at +0x50 (sub_140ce3250), release if nonzero (sub_140ce3510), return this+0x30.

namespace {
// Struct_1407a2e70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a2e70_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x20];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a2e70_a1) == 0x58, "Struct_1407a2e70_a1 layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

extern "C" void* sub_1407a2e70(Struct_1407a2e70_a1* state /* src: GUESS (low) */) noexcept {
    char* lockObj = (char*)&state->lock;  // src: GUESS (confidence: medium)
    try {
        BSReadWriteLock_LockForRead(lockObj);
        if (lockObj)
            BSReadWriteLock_UnlockForRead(lockObj);
    } catch (...) {
        throw;
    }
    return &state->unk30;
}
