// name: Stop  // src: GUESS (confidence: low) (gets the current operation with its lock held, calls its slot 20, and unlocks)
// Calls slot 0x20 of the current operation, if there is one, while its owner is locked.
struct CurrentOperation {
    struct Vtbl {
        void* slots00[4];                       // 00
        void (*unk20)(CurrentOperation* self);  // 20
    };
    const Vtbl* vtbl;  // 00
};
struct Owner {
    char unk00[0x10];                   // 00
    char lock[0x28];                    // 10  a CRITICAL_SECTION
};
struct LockedOperation {
    CurrentOperation* operation;        // 00
    Owner* owner;                       // 08  its lock is held
};

extern "C" void bnet_SharedState_Lock_67070(void* self, LockedOperation* result);  // 141467070
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection

extern "C" void sub_14146ce80(void* self) noexcept {
    LockedOperation locked;
    bnet_SharedState_Lock_67070(self, &locked);
    if (locked.operation)
        locked.operation->vtbl->unk20(locked.operation);
    if (locked.owner)
        bnet_CriticalSection_Unlock(locked.owner->lock);
}
