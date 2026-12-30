// name: bnet::WebSocketJobFull::Update  // src: GUESS (confidence: medium) (periodic update/tick routine with SRW lock, critical section, and perf-counter timers)
// sub_1414661a0: periodic update/tick routine with SRW lock, critical section, and perf-counter timers
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414661a0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414661a0_a1_2 {
    unsigned char _pad_0[0x28];
    unsigned char tasksEnd[0x158];         // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk180[0x8];          // 180  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414661a0_a1_2) == 0x188, "Struct_1414661a0_a1_2 layout");
}

namespace {
// Struct_1414661a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414661a0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char tasksBegin[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char tasksEnd[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inlineTasks[0xA0];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0xA0];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk180[0x20];         // 180  src: SHAPE (embedded object: address only)
    unsigned char writeLock[0x2C];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pingIntervalSeconds[0x4];          // 1CC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pongIntervalSeconds[0x2052];       // 1D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isClosing[0x4E];        // 2222  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lastPingTime[0x8];         // 2270  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lastPongTime[0x8];         // 2278  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char queue[0x8];         // 2280  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414661a0_a1) == 0x2288, "Struct_1414661a0_a1 layout");
}

namespace {
// Struct_1414661a0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414661a0_item {
    unsigned char _pad_0[0x10];
    unsigned char isStarted[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414661a0_item) == 0x18, "Struct_1414661a0_item layout");
}

namespace {
struct StrView {
    void* p0;
    void* p1;
};

struct ResultObj {
    char pad[0x10];
    void* sub[3];
    ~ResultObj();
};

struct SRWGuard {
    char* lock;
    __forceinline SRWGuard(char* l) : lock(l) {
        if (lock) {
            reinterpret_cast<void (*)(void*)>(sub_1413821f0_ptr)(lock);
        }
    }
    __forceinline ~SRWGuard() {
        if (lock) {
            reinterpret_cast<void (*)(void*)>(sub_141382250_ptr)(lock);
        }
    }
    static void (*sub_1413821f0_ptr)();
    static void (*sub_141382250_ptr)();
};

struct VisitorObj {
    void* vtbl;
    void* target;
    void (*fn)(void***);
    void* inner_vtbl;
    void* ctx;
    char pad1[0x50];
    int64_t f68;
    int64_t f70;
    void* f78;
    void* buf;
    void* f88;
    void* f90;
    void* f98;
    char fa0;
    char pad2[0x1ff];
    void* f2a0;
    char f2a8;
    char pad3[7];
};
}  // namespace

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" void** bnet_FixedVector_end(void* self);  // 1412fc3a0
extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" void bnet_TaskList_TakeNewTasks_Thunk();  // 141382d40
extern "C" void DestroyObject_6b710(void*** a);  // 14146b710
extern "C" void* bnet_WebSocketJobFull_StartWriting(char* self, void* out, StrView* view, unsigned char opcode, void* payload, long long* onDone);  // 14146d930
extern "C" void* bnet_WebSocketJobFull_SendControlFrame(char* self, void* out, StrView* argument);  // 14146dc10
extern "C" int64_t crt_Query_perf_counter();  // 1415a6ee4
extern "C" int64_t crt_Query_perf_frequency();  // 1415a6eea

extern "C" char vtbl_141ae7b00[];
extern "C" char vtbl_141b1d920[];
extern "C" int64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
ResultObj::~ResultObj() {
    std_shared_ptr_dtor_84e80(sub);
}

struct CSGuard {
    char* cs;
    __forceinline CSGuard(char* c) : cs(c) {
        if (cs) {
            reinterpret_cast<void (*)(void*)>(bnet_CriticalSection_Lock)(cs);
        }
    }
    __forceinline ~CSGuard() {
        if (cs) {
            reinterpret_cast<void (*)(void*)>(bnet_CriticalSection_Unlock)(cs);
        }
    }
};
}  // namespace

extern "C" void sub_1414661a0(Struct_1414661a0_a1* self /* src: GUESS (medium) */) {
    {
        char* lock = (char*)&self->lock;
        if (lock) {
            reinterpret_cast<void (*)(void*)>(bnet_SharedMutex_lock)(lock);
        }
        reinterpret_cast<void (*)(void*)>(bnet_TaskList_TakeNewTasks_Thunk)(self);
        if (lock) {
            reinterpret_cast<void (*)(void*)>(bnet_SharedMutex_unlock)(lock);
        }
    }

    void** it = *(void***)&self->tasksBegin;
    if (it == *reinterpret_cast<void***>((char*)((Struct_1414661a0_a1_2*)self)->tasksEnd)) {
        it = reinterpret_cast<void**>((char*)&self->inlineTasks);
    }
    for (; it != bnet_FixedVector_end(self); it += 2) {
        Struct_1414661a0_item* item = (Struct_1414661a0_item*)(*it);
        if (!(*reinterpret_cast<bool (**)(void*)>(*reinterpret_cast<char**>(item) + 0x30))(item)) {
            if (!*(unsigned char*)&item->isStarted) {
                (*reinterpret_cast<void (**)(void*)>(*reinterpret_cast<char**>(item) + 0x10))(item);
                _InterlockedExchange8(reinterpret_cast<volatile char*>((char*)&item->isStarted), 1);
            }
            (*reinterpret_cast<void (**)(void*)>(*reinterpret_cast<char**>(item) + 0x18))(item);
        }
        (*reinterpret_cast<void (**)(void*)>(*reinterpret_cast<char**>(item) + 0x30))(item);
    }

    (*reinterpret_cast<void (**)(void*)>(*reinterpret_cast<char**>(self) + 0x38))(self);

    if (*(unsigned char*)&self->isClosing) {
        return;
    }
    void* obj = *(void**)&self->queue;
    if (!obj) {
        return;
    }
    if ((*reinterpret_cast<bool (**)(void*)>(*reinterpret_cast<char**>(obj) + 0x20))(obj)) {
        return;
    }

    if (*(int32_t*)&self->pingIntervalSeconds != 0 && *(int64_t*)&self->lastPingTime != 0) {
        int64_t freq = crt_Query_perf_frequency();
        int64_t cnt = crt_Query_perf_counter();
        int64_t now = (cnt / freq) * 1000000000LL + ((cnt % freq) * 1000000000LL) / freq;
        int64_t deadline = static_cast<int64_t>(*(int32_t*)&self->pingIntervalSeconds) * 1000000000LL + *(int64_t*)&self->lastPingTime;
        if (deadline < now) {
            *(int64_t*)&self->lastPingTime = now;
            StrView sv0 = {nullptr, nullptr};
            ResultObj res1;
            {
                CSGuard cs((char*)&self->writeLock);
                VisitorObj vis;
                vis.ctx = *reinterpret_cast<void**>((char*)((Struct_1414661a0_a1_2*)self)->unk180);
                vis.inner_vtbl = vtbl_141b1d920;
                vis.target = &vis.inner_vtbl;
                vis.fn = DestroyObject_6b710;
                vis.f68 = -1;
                vis.f78 = nullptr;
                vis.buf = nullptr;
                vis.f90 = nullptr;
                vis.f98 = nullptr;
                vis.fa0 = 0;
                vis.f88 = nullptr;
                vis.f2a0 = nullptr;
                vis.f2a8 = 0;
                vis.vtbl = vtbl_141ae7b00;

                StrView sv_copy = sv0;
                sv0.p0 = nullptr;
                bnet_WebSocketJobFull_StartWriting((char*)self, &res1, &sv_copy, 9, &sv0, reinterpret_cast<long long*>(&vis.vtbl));

                if (vis.buf) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                        g_bnet_ModDetails_dtor_ptr(vis.buf);
                    }
                    vis.buf = nullptr;
                    vis.f88 = nullptr;
                    vis.f90 = nullptr;
                }
                if (vis.fn) {
                    vis.fn(reinterpret_cast<void***>(vis.target));
                }
                vis.target = nullptr;
            }
            return;
        }
    }

    if (*(int32_t*)&self->pongIntervalSeconds != 0 && *(int64_t*)&self->lastPongTime != 0) {
        int64_t freq = crt_Query_perf_frequency();
        int64_t cnt = crt_Query_perf_counter();
        int64_t now = (cnt / freq) * 1000000000LL + ((cnt % freq) * 1000000000LL) / freq;
        int64_t deadline = static_cast<int64_t>(*(int32_t*)&self->pongIntervalSeconds) * 1000000000LL + *(int64_t*)&self->lastPongTime;
        if (deadline < now) {
            *(int64_t*)&self->lastPongTime = now;
            StrView sv1 = {nullptr, nullptr};
            ResultObj res2;
            bnet_WebSocketJobFull_SendControlFrame((char*)self, &res2, &sv1);
        }
    }
}
