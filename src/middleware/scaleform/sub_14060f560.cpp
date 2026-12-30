// name: BNetLogin_Start  // src: GUESS (confidence: medium) (adds the callback to those waiting and starts the login, or answers at once when there is no connection)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14060f560: flag-gated locked dispatch to the object at a1+0x38 with a2 payload; clears a1+0x38.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140573d00_ret: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140573d00_ret {
    unsigned char _pad_0[0x100];
    void* unk100;  // 100
    unsigned char _pad_108[0x17];
    unsigned char unk11F;  // 11F
};
}

namespace {
// Struct_14060f560_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14060f560_p {
    unsigned char _pad_0[0x38];
    void* callable;                        // 38  src: GUESS (medium)
    void* waiterTag;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060f560_p) == 0x48, "Struct_14060f560_p layout");
}

namespace {
// Struct_14060f560_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060f560_self {
    unsigned char _pad_0[0x38];
    void* ownCallable;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14060f560_self) == 0x40, "Struct_14060f560_self layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_143220b20[];
extern "C" char DAT_143220b1c;
extern "C" char DAT_143220b1d;
extern "C" unsigned DAT_143220b50;
extern "C" char DAT_143220b58[];
extern "C" char* DAT_143220b48;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BSSystemUtility_CallVirtualSlot8(void*** a);  // 1415993d0
extern "C" void BSSystemUtility_CallVirtualSlot17(void*** a);  // 141599430
extern "C" void sub_14060fa80(unsigned int state);

namespace {
struct LockGuard {
    char* cs;
    LockGuard(char* c) : cs(c) { EnterCriticalSection((CRITICAL_SECTION*)c); }
    ~LockGuard() { LeaveCriticalSection((CRITICAL_SECTION*)cs); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14060f560(Struct_14060f560_self* callback /* src: GUESS (medium) */, void* waiterTag /* src: GUESS (low) */) {
    Struct_14060f560_self* self = callback;
    if (!((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk11F) {
        char* unk38 = (char*)self->ownCallable;
        if (unk38) {
            unsigned n = 0x30;
            void* p = waiterTag;
            (*(void (**)(void*, void*, void*))(*(char**)unk38 + 0x10))(unk38, &p, &n);
            unk38 = (char*)self->ownCallable;
        }
        if (unk38) {
            void* d = callback;
            *(unsigned char*)&d = unk38 != (char*)callback;
            (*(void (**)(void*, void*))(*(char**)unk38 + 0x20))(unk38, d);
            self->ownCallable = nullptr;
        }
    } else {
        char* unk38;
        {
            LockGuard g(g_BNetLogin_Lock);
            unk38 = (char*)self->ownCallable;
            if ((unsigned char)g_BNetLogin_bDone != 1) {
                void* fn[2];
                char firstCopy[56];
                char secondCopy[56];
                void* firstCallable;
                void* secondCallable;
                void* unk40;
                if (unk38) {
                    void* copiedCallable = (*(void* (**)(void*, void*))(*(char**)unk38))(unk38, firstCopy);
                    firstCallable = copiedCallable;
                    secondCallable = nullptr;
                    if (copiedCallable) {
                        secondCallable = (*(void* (**)(void*, void*))(*(char**)copiedCallable))(copiedCallable, secondCopy);
                        copiedCallable = firstCallable;
                    }
                    unk40 = waiterTag;
                    if (copiedCallable) {
                        void* d = firstCopy;
                        *(unsigned char*)&d = copiedCallable != (void*)firstCopy;
                        (*(void (**)(void*, void*))(*(char**)copiedCallable + 0x20))(copiedCallable, d);
                        firstCallable = nullptr;
                    }
                    fn[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    fn[1] = &g_BNetLogin_Waiters;
                    unsigned slotIndex = BSTArrayBase_AddUninitialized(
                        (unsigned*)g_BNetLogin_WaitersSize, (IAllocatorFunctor*)fn,
                        DAT_143220b50, 0x48);
                    fn[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    Struct_14060f560_p* p = &((Struct_14060f560_p*)g_BNetLogin_Waiters)[(size_t)slotIndex];
                    p->callable = nullptr;
                    if (secondCallable)
                        p->callable = (*(void* (**)(void*, void*))(*(char**)secondCallable))(secondCallable, p);
                    p->waiterTag = unk40;
                    unk38 = (char*)secondCallable;
                    if (secondCallable) {
                        void* d = secondCopy;
                        *(unsigned char*)&d = secondCallable != (void*)secondCopy;
                        (*(void (**)(void*, void*))(*(char**)secondCallable + 0x20))(secondCallable, d);
                    }
                }
                void* systemUtility = BSWin32SystemUtility_func();
                if (reinterpret_cast<unsigned char (*)(void*)>(BSSystemUtility_CallVirtualSlot8)(systemUtility) && !g_BNetLogin_bRunning) {
                    g_BNetLogin_bRunning = 1;
                    ((Struct_140573d00_ret*)(BSWin32SystemUtility_func()))->unk100 = (void*)sub_14060fa80;
                    void* utilityHandle = BSWin32SystemUtility_func();
                    BSSystemUtility_CallVirtualSlot17((void***)utilityHandle);
                }
            } else {
                if (unk38) {
                    unsigned n = 0;
                    void* p = waiterTag;
                    (*(void (**)(void*, void*, void*))(*(char**)unk38 + 0x10))(unk38, &p, &n);
                }
            }
        }
        char* ownCallable = (char*)self->ownCallable;
        if (ownCallable) {
            void* d = callback;
            *(unsigned char*)&d = ownCallable != (char*)callback;
            (*(void (**)(void*, void*))(*(char**)ownCallable + 0x20))(ownCallable, d);
            self->ownCallable = nullptr;
        }
    }
}
