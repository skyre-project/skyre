// name: MovementPlannerAgentDirectControl::GetLockedMember  // src: GUESS (confidence: low) (takes a read lock at this+0x28 via RAII guard, returns this+0x30 and unlocks on exit)
// sub_1407a7a30: init member at +0x28 via sub_140ce3250, release via sub_140ce3510 on scope exit, return this+0x30.

namespace {
// Struct_1407a7a30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a7a30_a1 {
    unsigned char _pad_0[0x28];
    unsigned char lock[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407a7a30_a1) == 0x38, "Struct_1407a7a30_a1 layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

namespace {
struct MemberGuard {
    char* p;
    explicit MemberGuard(char* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    ~MemberGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" char* sub_1407a7a30(Struct_1407a7a30_a1* state /* src: GUESS (low) */) {
    MemberGuard g((char*)&state->lock);
    return (char*)&state->unk30;
}
