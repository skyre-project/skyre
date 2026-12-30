// name: bnet::HttpWorker::Update  // src: GUESS (confidence: low) (processes queued task item, updates state under SRWLock, and flushes sub-entries)
// sub_1413e4240: processes queued task item, updates state under SRWLock, and flushes sub-entries
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1413e4240_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e4240_a1 {
    unsigned char _pad_0[0x11];
    unsigned char isNotified;  // 11  src: GUESS (low)
    unsigned char _pad_12[0x6];
    unsigned char pendingTasks[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* tasksBegin;                        // 20  src: GUESS (medium)
    void* tasksEnd;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    long long taskCount;                    // 38  src: GUESS (medium)
    unsigned char inlineTasks[0xA0];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0xA0];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* connectionsBegin;                       // 180  src: GUESS (medium)
    char* connectionsEnd;                       // 188  src: GUESS (medium)
    unsigned char _pad_190[0x8];
    long long connectionCount;                   // 198  src: GUESS (medium)
    unsigned char inlineConnections[0x82B0];       // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk8450;                      // 8450
    unsigned char unk8458;              // 8458
    unsigned char _pad_8459[0x7];
    unsigned char unk8460[0x8];         // 8460  src: SHAPE (embedded object: address only)
    unsigned char unk8468[0x8];         // 8468  src: SHAPE (embedded object: address only)
    unsigned char isStopRequested;              // 8470  src: GUESS (low)
    unsigned char _pad_8471[0x7];
    unsigned int errorStatus;  // 8478  src: GUESS (low)
    unsigned char _pad_847C[0x4];
    unsigned long long errorCode;         // 8480  src: GUESS (low)
    unsigned char errorText[0x10];        // 8488  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk8498[0x8];         // 8498  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e4240_a1) == 0x84A0, "Struct_1413e4240_a1 layout");
}

namespace {
// Struct_1413e4240_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e4240_str {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (low)
    char chars;                         // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413e4240_str) == 0x18, "Struct_1413e4240_str layout");
}

namespace {
// Struct_1413e4240_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e4240_v8 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char isStarted;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413e4240_v8) == 0x18, "Struct_1413e4240_v8 layout");
}

namespace {
struct Holder {
    void* obj;
    void (*del)(void*);

    __forceinline Holder() : obj(nullptr), del(nullptr) {}
    __forceinline Holder(Holder&& o) noexcept : obj(o.obj), del(o.del) {
        o.obj = nullptr;
        o.del = nullptr;
    }
    __forceinline ~Holder() {
        if (del) del(obj);
    }
};

struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l);
    __forceinline ~LockGuard();
};
}

extern "C" void FixedString_Append_47460(char* self, const char* text, unsigned long long length);  // 141347460
extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250
extern "C" void bnet_TaskList_TakeNewTasks_Thunk(void* a1);  // 141382d40
extern "C" void bnet_TaskList_AddTask(char* thisAdj, Holder* h);  // 141382d60
extern "C" long long HttpConnection_Close(char* self);  // 1413d2d70
extern "C" void sub_1413e3870(char* a, unsigned int b, unsigned long long c, char* d);
extern "C" void sub_141446810(char* holder);

namespace {
__forceinline LockGuard::LockGuard(char* l) : lock(l) {
    if (lock) bnet_SharedMutex_lock(lock);
}
__forceinline LockGuard::~LockGuard() {
    if (lock) bnet_SharedMutex_unlock(lock);
}

__forceinline void PushItem(char* base, Holder&& h) {
    Holder local(static_cast<Holder&&>(h));
    if (!*(unsigned char*)(base - 7)) {
        Holder moved(static_cast<Holder&&>(local));
        bnet_TaskList_AddTask(base, &moved);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413e4240(Struct_1413e4240_a1* self /* src: GUESS (medium) */) {
    if (!self->isNotified) {
        void* v2 = (*(void* (**)(char*))(*(char**)self + 0x40))((char*)self);
        long long v3 = self->taskCount;
        long long c = (*(long long (**)(void*))(*(char**)v2 + 0x28))(v2);
        if (c + v3 == 0) {
            void* f = self->unk8450;
            Holder h;
            (*(void (**)(void*, Holder*, unsigned int))(*(void**)f))(f, &h, self->unk8458);
            if (h.obj) {
                PushItem((char*)&self->pendingTasks, static_cast<Holder&&>(h));
            }
        }
    }

    {
        LockGuard lg((char*)&self->lock);
        bnet_TaskList_TakeNewTasks_Thunk(self);
    }

    void** v4 = (void**)self->tasksBegin;
    void** last = (void**)self->tasksEnd;
    void** begin = (v4 == last) ? (void**)&self->inlineTasks : v4;
    void** v7 = ((v4 == last) ? (void**)&self->inlineTasks : v4) + 2 * self->taskCount;

    if (begin != v7) {
        void** p = (v4 == last) ? (void**)&self->inlineTasks : v4;
        Struct_1413e4240_v8* task = (Struct_1413e4240_v8*)*p;
        if (!(*(bool (**)(char*))(*(char**)task + 0x30))((char*)task)) {
            if (!task->isStarted) {
                (*(void (**)(char*))(*(char**)task + 0x10))((char*)task);
                _InterlockedExchange8((volatile char*)&task->isStarted, 1);
            }
            (*(void (**)(char*))(*(char**)task + 0x18))((char*)task);
        }
        (*(bool (**)(char*))(*(char**)task + 0x30))((char*)task);
        if (task->unk08) {
            (*(void (**)(char*, void*))(*(char**)self + 0x28))((char*)self, task->unk08);
        }
    }

    (*(void (**)(char*))(*(char**)self + 0x38))((char*)self);

    if (self->isStopRequested) {
        if (!_InterlockedExchange8((volatile char*)&self->isNotified, 1)) {
            (*(void (**)(char*))(*(char**)self + 0x20))((char*)self);
        }
    }

    unsigned long long errorCode = self->errorCode;
    if (errorCode) {
        sub_1413e3870((char*)&self->unk8460, self->errorStatus, errorCode, (char*)&self->unk8498);
        char buf[0x218];
        memset(buf, 0, sizeof(buf));
        _ReadWriteBarrier();
        self->errorStatus = 0;
        self->errorCode = 0;
        Struct_1413e4240_str* str = (Struct_1413e4240_str*)&self->errorText;
        str->length = 0;
        str->chars = 0;
        FixedString_Append_47460((char*)str, buf + 0x20, 0);
    }

    if ((*(bool (**)(char*))(*(char**)self + 0x30))((char*)self)) {
        char* b0 = self->connectionsBegin;
        char* b1 = self->connectionsEnd;
        char* cur = (b0 == b1) ? (char*)&self->inlineConnections : b0;
        char* end = ((b0 == b1) ? (char*)&self->inlineConnections : b0) + 0x680 * self->connectionCount;
        for (; cur != end; cur += 0x680) {
            HttpConnection_Close(cur + 0x448);
        }
        sub_141446810((char*)&self->unk8468);
    }
}
