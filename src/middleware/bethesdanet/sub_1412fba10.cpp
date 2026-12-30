// name: bnet::Library::Initialize  // src: GUESS (confidence: medium) (resets BDK counters, moves two function objects, registers callbacks, and sets the created flag)
// sub_1412fba10: resets BDK counters, moves two function objects, registers callbacks, and sets the created flag
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1412fba10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fba10_a1 {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x60];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char logCallback[0x19E0];        // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isCreated[0x8];         // 1A50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412fba10_a1) == 0x1A58, "Struct_1412fba10_a1 layout");
}

namespace {
// Struct_1412fba10_dst1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fba10_dst1 {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fba10_dst1) == 0x18, "Struct_1412fba10_dst1 layout");
}

namespace {
// Struct_1412fba10_src1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fba10_src1 {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fba10_src1) == 0x18, "Struct_1412fba10_src1 layout");
}

namespace {
// Struct_1412fba10_src2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fba10_src2 {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fba10_src2) == 0x18, "Struct_1412fba10_src2 layout");
}

namespace {
// Struct_1412fba10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fba10_a2 {
    unsigned char _pad_0[0x10];
    unsigned char callback[0x70];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char logCallback[0x70];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int logLevel;                          // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fba10_a2) == 0xF4, "Struct_1412fba10_a2 layout");
}

extern "C" long long* bnet_OwnedPointer_assign_59990(long long* self, long long* other);  // 141259990
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void* bnet_Logger_Start(void* other, int level);  // 14128c390
extern "C" void sub_14128e9c0(char* a);
extern "C" void bnet_Log_BDK_Engine_State(void* a1, char* format, ...);  // 1412f8130
extern "C" void bnet_ReportLog_bdk_engine_state(void* a1, const char* format, ...);  // 1412f81b0
extern "C" long long* bnet_std_Functional_assign_fa0b0(long long* target, long long* source);  // 1412fa0b0
extern "C" void DestroyObject_fd0b0(void*** a);  // 1412fd0b0
extern "C" void DestroyObject_fd0d0(void*** a);  // 1412fd0d0
extern "C" int bnet_TomCryptLibrary_Initialize();  // 141388ec0

extern "C" char vtbl_141ae6ce8[];
extern "C" char vtbl_141ae6d28[];
extern "C" char str_141ae6bd8[];

extern "C" unsigned int DAT_143351354;
extern "C" volatile long long DAT_1433513f0;
extern "C" volatile long long DAT_1433513f8;
extern "C" volatile long long DAT_143351400;
extern "C" volatile long long DAT_143351408;
extern "C" volatile long long DAT_143351410;
extern "C" volatile long long DAT_1433514b0;
extern "C" volatile long long DAT_143356640;
extern "C" volatile long long DAT_143356648;

namespace {

struct SmallGuard {
    void* p;
    void (*fn)(void*);
    __forceinline ~SmallGuard() {
        if (fn)
            fn(p);
    }
};

struct EraseGuard {
    void* p;
    void (*fn)(void*);
    __forceinline EraseGuard(void* p_, void (*fn_)(void*)) : p(p_), fn(fn_) {}
    __forceinline ~EraseGuard() {
        if (fn) {
            fn(p);
            fn(nullptr);
        }
    }
};

struct FuncBox {
    void* p;
    void (*fn)(void***);
    void* storage[12];
    __forceinline ~FuncBox() {
        if (fn)
            fn((void***)p);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412fba10(Struct_1412fba10_a1* self /* src: GUESS (medium) */, Struct_1412fba10_a2* source /* src: GUESS (medium) */) {
    _InterlockedExchange64(&g_bnet_NetworkLoopCount, 0);
    _InterlockedExchange64(&g_bnet_NotificationConnectionCount, 0);
    _InterlockedExchange64(&g_bnet_PlayerCount, 0);
    _InterlockedExchange64(&g_bnet_OperationCount, 0);
    _InterlockedExchange64(&g_bnet_UserCount, 0);
    _InterlockedExchange64(&g_bnet_UserProcessorCount, 0);
    _InterlockedExchange64(&g_bnet_SecureSocketCount, 0);
    _InterlockedExchange64(&g_bnet_PlainSocketCount, 0);

    Struct_1412fba10_src1* src1 = (Struct_1412fba10_src1*)&source->logCallback;
    Struct_1412fba10_dst1* dst1 = (Struct_1412fba10_dst1*)&self->logCallback;
    if ((char*)dst1 != (char*)src1) {
        void* ownedValue = ((void**)src1)[0];
        if (ownedValue && ownedValue == (char*)&src1->inlineStorage) {
            {
                SmallGuard g1;
                long long* r = (*(long long* (**)(void*, void*, void*, long long))(*(char**)ownedValue + 0x18))(
                    ownedValue, &g1, &dst1->inlineStorage, 0x60);
                bnet_OwnedPointer_assign_59990((long long*)dst1, r);
            }
            void (*fn)(void*) = (void (*)(void*))((void**)src1)[1];
            ((void**)src1)[1] = nullptr;
            void* p = ((void**)src1)[0];
            ((void**)src1)[0] = nullptr;
            EraseGuard eg1(p, fn);
        } else {
            bnet_OwnedPointer_assign_59990((long long*)dst1, (long long*)src1);
        }
    }

    {
        FuncBox box1;
        box1.storage[1] = self;
        box1.storage[0] = vtbl_141ae6ce8;
        box1.p = box1.storage;
        box1.fn = DestroyObject_fd0b0;
        bnet_Logger_Start(&box1, source->logLevel);
    }

    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkEngineState, 2)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkEngineState) <= 2)
            bnet_Log_BDK_Engine_State((void*)2, str_BDKCreating);
        if (bnet_Logger_GoesToReport(2, g_bnet_LogCategory_BdkEngineState))
            bnet_ReportLog_bdk_engine_state((void*)2, str_BDKCreating);
    }

    Struct_1412fba10_src2* src2 = (Struct_1412fba10_src2*)&source->callback;
    if ((char*)self != (char*)src2) {
        void* ownedFunctor = ((void**)src2)[0];
        if (ownedFunctor && ownedFunctor == (char*)&src2->inlineStorage) {
            {
                SmallGuard g2;
                long long* r = (*(long long* (**)(void*, void*, void*, long long))(*(char**)ownedFunctor + 0x18))(
                    ownedFunctor, &g2, &self->inlineStorage, 0x60);
                bnet_std_Functional_assign_fa0b0((long long*)self, r);
            }
            void (*fn)(void*) = (void (*)(void*))((void**)src2)[1];
            ((void**)src2)[1] = nullptr;
            void* p = ((void**)src2)[0];
            ((void**)src2)[0] = nullptr;
            EraseGuard eg2(p, fn);
        } else {
            bnet_std_Functional_assign_fa0b0((long long*)self, (long long*)src2);
        }
    }

    {
        FuncBox box2;
        box2.storage[1] = self;
        box2.storage[0] = vtbl_141ae6d28;
        box2.p = box2.storage;
        box2.fn = DestroyObject_fd0d0;
        sub_14128e9c0((char*)&box2);
    }

    bnet_TomCryptLibrary_Initialize();
    _InterlockedExchange8((volatile char*)&self->isCreated, 1);
    return 0;
}
