// name: NotificationUser::RegisterHandler  // src: GUESS (confidence: medium) (its log text "Notification User %s - Registered to SystemId %d MessageId %d")
// sub_141392f40: registers a handler for a (system id, message id) pair: adds it to an existing entry, or inserts a new sorted
// entry and tells the connected sender about the registration; the by-value callback parameter is released at the end.
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Callback: the by-value handler object (callee-destroyed); src: SHAPE (class not known)
struct Struct_141392f40_callback {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    void* context;                      // 10  // src: GUESS (confidence: medium) (argument of release)
    void (*release)(void* context);     // 18  // src: GUESS (confidence: medium) (called with context when the object dies)
};
static_assert(sizeof(Struct_141392f40_callback) == 0x20, "Struct_141392f40_callback layout");

// shared_ptr control block; src: SHAPE
struct Struct_141392f40_refCount {
    void (**vtbl)(void* self);          // 00  [0] destroy object, [1] delete this
    volatile long uses;                 // 08
    volatile long weaks;                // 0C
};
static_assert(sizeof(Struct_141392f40_refCount) == 0x10, "Struct_141392f40_refCount layout");

// the connection the registration is sent through; src: SHAPE
struct Struct_141392f40_sender {
    unsigned char _pad_0[0x30];
    void* socket;  // 30  // src: GUESS (confidence: low) (tested by sub_141418960)
    unsigned char _pad_38[0x11];
    unsigned char isClosed;  // 49  src: GUESS (low)
    unsigned char _pad_4a[0x6];
};
static_assert(offsetof(Struct_141392f40_sender, socket) == 0x30, "sender socket");
static_assert(offsetof(Struct_141392f40_sender, isClosed) == 0x49, "sender unk49");
static_assert(sizeof(Struct_141392f40_sender) == 0x50, "Struct_141392f40_sender layout");

// one 0x130-byte entry of the handler map; src: SHAPE
struct alignas(16) Struct_141392f40_entry {
    unsigned short systemId;            // 00
    unsigned short unk02;               // 02
    unsigned short messageId;           // 04
    unsigned short _pad_06;             // 06
    void* unk08;                        // 08
    unsigned long long handlers[0x24];  // 10  handler list, header is the first four words
};
static_assert(offsetof(Struct_141392f40_entry, handlers) == 0x10, "entry handlers");
static_assert(sizeof(Struct_141392f40_entry) == 0x130, "Struct_141392f40_entry layout");

// the registration message handed to the sender; src: SHAPE
struct Struct_141392f40_message {
    unsigned short systemId;            // 00
    unsigned short unk02;               // 02
    unsigned char _pad_04[0x4];
    unsigned char messageIds[0x30];     // 08  fixed vector
    unsigned char unk38[0x30];          // 38  fixed vector
};
static_assert(sizeof(Struct_141392f40_message) == 0x68, "Struct_141392f40_message layout");

// the notification user; src: SHAPE
struct Struct_141392f40_user {
    void* name;  // 00  // src: GUESS (confidence: medium) (given to sub_141308740 for the %s of the log)
    unsigned char _pad_8[0x18];
    Struct_141392f40_sender* sender;       // 20  shared_ptr object
    Struct_141392f40_refCount* senderRef;  // 28  shared_ptr control block
    unsigned char lock[0x8];               // 30
    char* entriesBegin;                    // 38  small vector of entries
    char* entriesEnd;                           // 40  src: GUESS (low)
    unsigned long long unk48;              // 48
    unsigned long long entryCount;         // 50
    unsigned char entriesInline[0x130];    // 58
};
static_assert(offsetof(Struct_141392f40_user, sender) == 0x20, "user sender");
static_assert(offsetof(Struct_141392f40_user, lock) == 0x30, "user lock");
static_assert(offsetof(Struct_141392f40_user, entriesBegin) == 0x38, "user entries");
static_assert(offsetof(Struct_141392f40_user, entryCount) == 0x50, "user count");
static_assert(offsetof(Struct_141392f40_user, entriesInline) == 0x58, "user inline");
static_assert(sizeof(Struct_141392f40_user) == 0x188, "Struct_141392f40_user layout");
}

extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0
extern "C" const char* bnet_Session_GetText_Locked_08740(void* self);  // 141308740
extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250
extern "C" char* bnet_FlatMap_find(void* self, const unsigned short* key);  // 14138ab20
extern "C" void bnet_FixedVector_0x20_8_push_back(void* list, void* callback);  // 14139c5a0
extern "C" void crt_Lock_shared_ptr_spin_lock(void);  // 1415a6ef6
extern "C" void crt_Unlock_shared_ptr_spin_lock(void);  // 1415a6efc
extern "C" bool sub_141418960(void* socket);
extern "C" void* bnet_FixedVector_ctor_8a740(void* self, const unsigned short* first, const unsigned short* last);  // 14138a740
extern "C" void bnet_NotificationUser_SendRecord_Locked(void* sender, void* message);  // 141393c30
extern "C" void bnet_FixedVector_bnet_NotificationSubscribers_16_push_back(void* self, const void* entry);  // 14139c810
extern "C" void std_sort(void* self);  // 14138dc70
extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(void* self);  // 141390c40

extern "C" unsigned int DAT_1420d5020;  // log channel
extern "C" const char DAT_141b009c8[];  // "Notification User %s - Registered to SystemId %d MessageId %d"

namespace {
__forceinline void MoveCallback(Struct_141392f40_callback* to, Struct_141392f40_callback* from) {
    to->unk00 = from->unk00;
    to->unk08 = from->unk08;
    to->context = from->context;
    to->release = from->release;
    from->context = nullptr;
    from->release = nullptr;
}

__forceinline void ReleaseCallback(Struct_141392f40_callback* callback) {
    if (callback->release)
        callback->release(callback->context);
}
}

extern "C" void sub_141392f40(Struct_141392f40_user* user /* src: GUESS (high) */, unsigned short systemId /* src: GUESS (high) */,
                              unsigned short extra /* src: GUESS (low) */, unsigned short messageId /* src: GUESS (high) */,
                              void* data /* src: GUESS (low) */, Struct_141392f40_callback* callback /* src: GUESS (high) */) {
    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0)
            bnet_Log_BDK_Network_f8170(0, str_NotificationUserRegisteredToSystemId, bnet_Session_GetText_Locked_08740(user->name), (unsigned int)systemId, (unsigned int)messageId);
        if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index))
            bnet_ReportLog_bdk_network_f81e0(0, str_NotificationUserRegisteredToSystemId, bnet_Session_GetText_Locked_08740(user->name), (unsigned int)systemId, (unsigned int)messageId);
    }

    void* lock = user->lock;
    if (lock)
        bnet_SharedMutex_lock(lock);

    unsigned short key[2] = {systemId, messageId};
    char* found = bnet_FlatMap_find(&user->entriesBegin, key);
    char* base = user->entriesBegin == user->entriesEnd ? (char*)user->entriesInline : user->entriesBegin;
    char* end = base + user->entryCount * 0x130;

    if (found != end) {
        Struct_141392f40_callback moved;
        MoveCallback(&moved, callback);
        bnet_FixedVector_0x20_8_push_back(found + 0x10, &moved);
        ReleaseCallback(&moved);
    } else {
        Struct_141392f40_entry entry;
        entry.systemId = systemId;
        entry.unk02 = extra;
        entry.messageId = messageId;
        entry.unk08 = data;
        entry.handlers[0] = 0;
        entry.handlers[1] = 0;
        entry.handlers[2] = 0;
        entry.handlers[3] = 0;
        Struct_141392f40_callback moved;
        MoveCallback(&moved, callback);
        bnet_FixedVector_0x20_8_push_back(entry.handlers, &moved);
        ReleaseCallback(&moved);

        // atomic copy of the sender shared_ptr
        crt_Lock_shared_ptr_spin_lock();
        Struct_141392f40_refCount* ref = user->senderRef;
        if (ref)
            _InterlockedIncrement(&ref->uses);
        Struct_141392f40_sender* sender = user->sender;
        crt_Unlock_shared_ptr_spin_lock();

        if (sender && sender->socket && !sub_141418960(sender->socket) && !sender->isClosed) {
            unsigned short ids[1] = {messageId};
            Struct_141392f40_message message;
            message.systemId = systemId;
            message.unk02 = extra;
            bnet_FixedVector_ctor_8a740(message.messageIds, ids, ids + 1);
            bnet_FixedVector_ctor_8a740(message.unk38, nullptr, nullptr);
            bnet_NotificationUser_SendRecord_Locked(sender, &message);
        }

        if (ref && _InterlockedExchangeAdd(&ref->uses, -1) == 1) {
            ref->vtbl[0](ref);
            if (_InterlockedExchangeAdd(&ref->weaks, -1) == 1)
                ref->vtbl[1](ref);
        }

        bnet_FixedVector_bnet_NotificationSubscribers_16_push_back(&user->entriesBegin, &entry);
        std_sort(&user->entriesBegin);
        bnet_SmallVector_bnet_OwnedPointer_dtor(entry.handlers);
    }

    if (lock)
        bnet_SharedMutex_unlock(lock);

    ReleaseCallback(callback);
    callback->context = nullptr;
}
