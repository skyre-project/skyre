// name: BethesdaNet::CloseConnectionForKey  // src: GUESS (confidence: low) (no name in the packet; it locks a weak reference's connection, closes it unless the key holds the keep-open value, and drops the locked reference)
// sub_141395dc0: takes a weak reference to a connection and builds a 1 KB object from the key; if the key's value is not the keep-open value, it clears the connection's +0x78 field under the connection's lock and closes the connection. It then releases the locked reference the way a shared pointer does.
#include <intrin.h>

extern "C" void* bnet_DownloadParams_DownloadParams_Move(char* self, char* src) noexcept;  // 1412eea70
extern "C" long long bnet_Connection_Close(void* self);  // 14139afd0: closes the connection (packet declares it void; the value it leaves in RAX is passed on)
extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0: Hex-Rays reads it as AcquireSRWLockExclusive (thunk)
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250: Hex-Rays reads it as ReleaseSRWLockExclusive (thunk)

namespace {

const unsigned long long kNoCloseKey = 0x3000000000002ULL;  // src: GUESS (confidence: low) (the key value that keeps the connection open)

// Struct_141395dc0_refCount: the control block of the weak reference; src: SHAPE (MSVC std::_Ref_count_base layout: vptr, use count, weak count)
struct Struct_141395dc0_refCount {
    unsigned char _pad_0[0x8];
    long uses;                          // 08  src: GUESS (confidence: high) (use count, CAS-incremented while nonzero)
    long weaks;                         // 0C  src: GUESS (confidence: high) (weak count)
};
static_assert(sizeof(Struct_141395dc0_refCount) == 0x10, "Struct_141395dc0_refCount layout");

// Struct_141395dc0_connection: the connection the weak reference names; src: SHAPE (only the fields this function touches)
struct Struct_141395dc0_connection {
    unsigned char _pad_0[0x78];
    void* unk78;                        // 78  src: GUESS (confidence: low) (cleared under the lock before the close)
    unsigned char unk80[0x8];           // 80  src: GUESS (confidence: medium) (SRW lock)
};
static_assert(sizeof(Struct_141395dc0_connection) == 0x88, "Struct_141395dc0_connection layout");

// Struct_141395dc0_weak: the weak reference this function starts from; src: SHAPE (MSVC std::weak_ptr layout: object, then control block)
struct Struct_141395dc0_weak {
    unsigned char _pad_0[0x8];
    Struct_141395dc0_connection* connection;  // 08  src: GUESS (confidence: high) (the object the weak reference names)
    Struct_141395dc0_refCount* refs;          // 10  src: GUESS (confidence: high) (control block)
};
static_assert(sizeof(Struct_141395dc0_weak) == 0x18, "Struct_141395dc0_weak layout");

// Struct_141395dc0_key: the key the caller passes; src: SHAPE (only the fields this function reads)
struct Struct_141395dc0_key {
    unsigned char _pad_0[0x10];
    unsigned long long keyValue;           // 10  src: GUESS (confidence: medium) (compared with kNoCloseKey); name src: GUESS (low)
    char downloadParams[0x8];                    // 18  src: SHAPE (start of the sub-object the constructor reads); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141395dc0_key) == 0x20, "Struct_141395dc0_key layout");

// Calls virtual slot 'slot' of an object (0 = _Destroy, 1 = _Delete_this for a control block); src: GUESS (confidence: high) (MSVC _Ref_count_base slots)
__forceinline long long CallSlot(void* object, unsigned int slot) {
    void** vtable = *reinterpret_cast<void***>(object);
    return reinterpret_cast<long long (*)(void*)>(vtable[slot])(object);
}

}  // namespace

extern "C" long long sub_141395dc0(Struct_141395dc0_weak* self /* src: GUESS (high) */, Struct_141395dc0_key* key /* src: GUESS (high) */) {
    const unsigned long long keyValue = key->keyValue;
    char constructed[0x430];  // src: SHAPE (1072-byte object the constructor fills; never used afterwards)
    long long result = reinterpret_cast<long long>(bnet_DownloadParams_DownloadParams_Move(constructed, key->downloadParams));

    // weak_ptr::lock: take a use count only while the count is nonzero.
    Struct_141395dc0_connection* connection = nullptr;
    Struct_141395dc0_refCount* locked = nullptr;
    Struct_141395dc0_refCount* refs = self->refs;
    if (refs) {
        long expected = refs->uses;
        result = static_cast<unsigned int>(expected);
        while (expected != 0) {
            long seen = _InterlockedCompareExchange(&refs->uses, expected + 1, expected);
            result = static_cast<unsigned int>(seen);
            if (seen == expected) {
                connection = self->connection;
                locked = refs;
                break;
            }
            expected = refs->uses;
            result = static_cast<unsigned int>(expected);
        }
    }

    if (connection) {
        result = kNoCloseKey;
        if (keyValue != kNoCloseKey) {
            char* srwLock = reinterpret_cast<char*>(connection) + 0x80;
            if (srwLock)
                bnet_SharedMutex_lock(srwLock);
            connection->unk78 = nullptr;
            if (srwLock)
                bnet_SharedMutex_unlock(srwLock);
            result = bnet_Connection_Close(connection);
        }
    }

    // Drop the locked reference: the last use destroys the object, the last weak reference frees the control block.
    if (locked) {
        long oldUses = _InterlockedExchangeAdd(&locked->uses, -1);
        result = static_cast<unsigned int>(oldUses);
        if (oldUses == 1) {
            result = CallSlot(locked, 0);
            if (_InterlockedExchangeAdd(&locked->weaks, -1) == 1)
                return CallSlot(locked, 1);
        }
    }
    return result;
}
