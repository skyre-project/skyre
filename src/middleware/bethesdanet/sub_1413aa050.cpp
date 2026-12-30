// name: bnet::TokenUpgradeTask::Update  // src: GUESS (confidence: low) (slot 8 of vtable 141B03478; starts a TokenUpgradeRequest with the session token, then pumps the first queued task)
// sub_1413aa050: one update step of a Bethesda.net task: when an upgrade is pending and the session can upgrade, it queues a
// token-upgrade request; it then takes in new tasks, runs the first queued one and finishes with the task's own end slot.
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {

// OwnedPointer: object plus the function that destroys it; src: SHAPE (as this function fills and empties it)
struct OwnedPointer {
    void* object;                       // 00
    void (*destroy)(void*);             // 08
};
static_assert(sizeof(OwnedPointer) == 0x10, "OwnedPointer layout");

// control block of the std::shared_ptr that sub_141305a60 hands out; src: SHAPE
struct Struct_1413aa050_control {
    void** vtbl;                        // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0C
};
static_assert(sizeof(Struct_1413aa050_control) == 0x10, "Struct_1413aa050_control layout");

struct Struct_1413aa050_shared {
    void* object;                       // 00
    Struct_1413aa050_control* control;  // 08
};
static_assert(sizeof(Struct_1413aa050_shared) == 0x10, "Struct_1413aa050_shared layout");

// a queued task: vtable, owner value at +8, a started flag at +0x10; src: SHAPE
struct Struct_1413aa050_queued {
    void** vtbl;                        // 00
    void* result;                       // 08  // src: GUESS (confidence: low) (handed to slot 5 of the owner when set)
    volatile char started;              // 10  // src: GUESS (confidence: medium) (set after slot 2 ran once)
};
static_assert(sizeof(Struct_1413aa050_queued) == 0x18, "Struct_1413aa050_queued layout");

struct Struct_1413aa050_entry {
    Struct_1413aa050_queued* task;      // 00
    void* taskDeleter;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413aa050_entry) == 0x10, "Struct_1413aa050_entry layout");

// the task this slot runs on; src: SHAPE (unk<offset>)
struct Struct_1413aa050_self {
    void** vtbl;  // 000
    unsigned char _pad_8[0x9];
    volatile char started;  // 011  // src: GUESS (confidence: medium) (slot 4 runs when it first turns on)
    unsigned char _pad_12[0x6];
    void** sinkVtbl;                    // 018  // src: GUESS (confidence: low) (embedded object that takes the made task)
    Struct_1413aa050_entry* begin;      // 020
    Struct_1413aa050_entry* end;        // 028
    unsigned char _pad_30[0x8];
    long long count;                        // 038
    Struct_1413aa050_entry inlineItems[1];  // 040
    unsigned char _pad_50[0x108];
    unsigned char session[0x60];        // 158  // src: GUESS (confidence: medium) (sub_141305a60 gets the session from here)
    char cancel;                        // 1B8  // src: GUESS (confidence: low)
    unsigned char _pad_1b9[0xF];
    volatile char upgradePending;  // 1C8  // src: GUESS (confidence: low)
    unsigned char _pad_1c9[0x7];
};
static_assert(sizeof(Struct_1413aa050_self) == 0x1D0, "Struct_1413aa050_self layout");
static_assert(offsetof(Struct_1413aa050_self, sinkVtbl) == 0x18, "sink");
static_assert(offsetof(Struct_1413aa050_self, count) == 0x38, "count");
static_assert(offsetof(Struct_1413aa050_self, inlineItems) == 0x40, "inline");
static_assert(offsetof(Struct_1413aa050_self, session) == 0x158, "session");
static_assert(offsetof(Struct_1413aa050_self, upgradePending) == 0x1C8, "pending");

// the 0xCB0-byte callback object built here; src: SHAPE (fields as this function writes them)
struct Struct_1413aa050_callback {
    void* vtbl;                         // 000
    void* callable;                     // 008  // points at inlineVtbl
    void (*destroyCallable)(void*);     // 010
    void* inlineVtbl;                   // 018
    void* owner;                        // 020
    unsigned char _pad_28[0x50];
    long long unk78;                    // 078
    void* unk80;                        // 080
    void* unk88;                        // 088
    void* unk90;                        // 090
    void* unk98;                        // 098
    char unkA0;                         // 0A0
    unsigned char _pad_a1[0x7CF];
    void* unk870;                       // 870
    long long unk878;                   // 878
    unsigned char _pad_880[0x8];
    void* unk888;                       // 888
    char unk890;                        // 890
    unsigned char _pad_891[0x207];
    void* unkA98;                       // A98
    char unkAA0;                        // AA0
    unsigned char _pad_aa1[0x1FF];
    void* unkCA0;                       // CA0
    char unkCA8;                        // CA8
    unsigned char _pad_ca9[0x7];
};
static_assert(sizeof(Struct_1413aa050_callback) == 0xCB0, "Struct_1413aa050_callback layout");
static_assert(offsetof(Struct_1413aa050_callback, unk78) == 0x78, "78");
static_assert(offsetof(Struct_1413aa050_callback, unk870) == 0x870, "870");
static_assert(offsetof(Struct_1413aa050_callback, unkA98) == 0xA98, "A98");
static_assert(offsetof(Struct_1413aa050_callback, unkCA0) == 0xCA0, "CA0");

}  // namespace

extern "C" void* bnet_unknown_GetShared(void* holder, Struct_1413aa050_shared* out);  // 141305a60
extern "C" bool bnet_SharedState_HasObject_AtOffset_0x40(void* session);  // 1413084a0
extern "C" bool sub_141308510(void* session, bool flag);
extern "C" const char* bnet_Session_GetText_Locked_08c10(void* session);  // 141308c10
extern "C" void bnet_TaskList_TakeNewTasks_Thunk(void* self);  // 141382d40
extern "C" void bnet_DeleteObject_a6b10(void* callback);  // 1413a6b10
extern "C" void bnet_DeleteRequest_a6e50(void* request);  // 1413a6e50
extern "C" void bnet_TokenUpgradeTask_OnCompletion(void* self);  // 1413ab230
extern "C" void bnet_std_detail_FunctionImpl_DestroyInBuffer_abeb0(void* callable);  // 1413abeb0
extern "C" OwnedPointer* bnet_MakeHttpTask(OwnedPointer* result, OwnedPointer* operation, void* unk);  // 1413e55a0
extern "C" void* bnet_SessionUpgradeRequest_ctor(void* memory, const char* token, OwnedPointer* callback);  // 141414f30

extern "C" void* (*DAT_143356368)(unsigned long long size);  // allocator
extern "C" void* vtbl_141b03460[];
extern "C" void* vtbl_141b03478[];
extern "C" void* vtbl_141b036b0[];

namespace {

typedef void (*VoidFn)(void*);
typedef bool (*BoolFn)(void*);

__forceinline void ReleaseShared(Struct_1413aa050_control* control) {
    if (!control)
        return;
    if (_InterlockedExchangeAdd(&control->uses, -1) == 1) {
        ((VoidFn)control->vtbl[0])(control);
        if (_InterlockedExchangeAdd(&control->weaks, -1) == 1)
            ((VoidFn)control->vtbl[1])(control);
    }
}

__forceinline void Destroy(OwnedPointer& owned) {
    if (owned.destroy)
        owned.destroy(owned.object);
    owned.object = nullptr;
}

__forceinline void Start(Struct_1413aa050_self* self) {
    if (!_InterlockedExchange8(&self->started, 1))
        ((VoidFn)self->vtbl[0x20 / 8])(self);
}

}  // namespace

extern "C" void sub_1413aa050(Struct_1413aa050_self* self /* src: GUESS (high) */) {
    if (self->cancel) {
        _InterlockedExchange8(&self->upgradePending, 0);
        Start(self);
    }

    if (!self->upgradePending) {
        void* queue = ((void* (*)(void*))self->vtbl[0x40 / 8])(self);
        long long count = self->count;
        if (count + ((long long (*)(void*))(*(void***)queue)[0x28 / 8])(queue) == 0)
            bnet_TokenUpgradeTask_OnCompletion(self);
    } else {
        Struct_1413aa050_shared session;
        bnet_unknown_GetShared(self->session, &session);
        bool canUpgrade = sub_141308510(session.object, true);
        ReleaseShared(session.control);

        if (canUpgrade) {
            Struct_1413aa050_shared current;
            bnet_unknown_GetShared(self->session, &current);
            const char* token = bnet_Session_GetText_Locked_08c10(current.object);

            Struct_1413aa050_callback* callback = (Struct_1413aa050_callback*)g_bnet_ModDetails_dtor_pItem(0xCB0);
            callback->vtbl = vtbl_141b03460;
            callback->owner = self;
            callback->inlineVtbl = vtbl_141b036b0;
            callback->callable = &callback->inlineVtbl;
            callback->destroyCallable = bnet_std_detail_FunctionImpl_DestroyInBuffer_abeb0;
            callback->unk78 = -1;
            callback->unk80 = nullptr;
            callback->unk88 = nullptr;
            callback->unk90 = nullptr;
            callback->unk98 = nullptr;
            callback->unkA0 = 0;
            callback->unk88 = callback->unk80;
            callback->unk870 = nullptr;
            callback->unk878 = -1;
            callback->unk888 = nullptr;
            callback->unk890 = 0;
            callback->unkA98 = nullptr;
            callback->unkAA0 = 0;
            callback->unkCA0 = nullptr;
            callback->unkCA8 = 0;
            callback->vtbl = vtbl_141b03478;

            OwnedPointer ownedCallback;
            ownedCallback.object = callback;
            ownedCallback.destroy = bnet_DeleteObject_a6b10;

            void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
            OwnedPointer request;
            request.object = bnet_SessionUpgradeRequest_ctor(memory, token, &ownedCallback);
            request.destroy = bnet_DeleteRequest_a6e50;

            OwnedPointer task;
            OwnedPointer* made = bnet_MakeHttpTask(&task, &request, nullptr);
            OwnedPointer queued;
            queued.object = made->object;
            queued.destroy = made->destroy;
            made->object = nullptr;
            made->destroy = nullptr;
            ((void (*)(void*, OwnedPointer*))self->sinkVtbl[0])(&self->sinkVtbl, &queued);

            Destroy(task);
            Destroy(request);
            Destroy(ownedCallback);
            ReleaseShared(current.control);
            _InterlockedExchange8(&self->upgradePending, 0);
        } else {
            Struct_1413aa050_shared check;
            bnet_unknown_GetShared(self->session, &check);
            bool failed = !bnet_SharedState_HasObject_AtOffset_0x40(check.object);
            ReleaseShared(check.control);
            if (failed) {
                _InterlockedExchange8(&self->upgradePending, 0);
                Start(self);
                return;
            }
        }
    }

    bnet_TaskList_TakeNewTasks_Thunk(self);
    Struct_1413aa050_entry* items = self->begin == self->end ? self->inlineItems : self->begin;
    if (items != items + self->count) {
        Struct_1413aa050_queued* task = items->task;
        if (!((BoolFn)task->vtbl[0x30 / 8])(task)) {
            if (!task->started) {
                ((VoidFn)task->vtbl[0x10 / 8])(task);
                _InterlockedExchange8(&task->started, 1);
            }
            ((VoidFn)task->vtbl[0x18 / 8])(task);
        }
        ((BoolFn)task->vtbl[0x30 / 8])(task);
        if (task->result)
            ((void (*)(void*, void*))self->vtbl[0x28 / 8])(self, task->result);
    }
    ((VoidFn)self->vtbl[0x38 / 8])(self);
}
