// MessageBoxMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MessageBoxMenu.h
#include "polymorphic_object.h"
#include "types/MessageBoxData.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/MemoryManager.h"
#include "types/MessageBoxMenu.h"
#include <windows.h>
#include "types/TES.h"
#include <intrin.h>
#include "types/IMenu.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "types/InterfaceStrings.h"
#include "types/UIMessageQueue.h"
#include "types/IMessageBoxCallback.h"
#include "types/FxDelegateArgs.h"
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140962e80_strPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140962e80_strPtr {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140962e80_strPtr2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140962e80_strPtr2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140962a90_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140962a90_a0 {
    unsigned char _pad_0[0x38];
    unsigned int warningType;                 // 38  src: GUESS (low) (field of MessageBoxData)
};
}

namespace {
// Struct_1409624b0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of IMenu, field names from there)
struct Struct_1409624b0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char uiMovie[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409624b0_self) == 0x18, "Struct_1409624b0_self layout");
}
struct UIMessageQueue;

// Opaque_140962940_buttons: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140962940_buttons;
extern "C" void IMenu_ctor(char* self);  // 14116ed40
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" char DAT_14197c788[];
extern "C" char DAT_14197c478[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" void* DAT_143204b30;
extern "C" void* DAT_1432583f8;
extern "C" TES* DAT_1432303b8;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" unsigned int DAT_143258418;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1432583d8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" char* MessageBoxData_ctor_63f40(char* self, const char** name, char* a3, char** sharedPtr, bool a5, int a6, int a7);  // 140963f40
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct TagScope {
    volatile int* slot;
    int old;
    TagScope(volatile int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void MessageBoxMenu_buttonPress(void);  // 140962f50
extern "C" void PlayMenuAcceptSound(void);  // 140991e00
extern "C" char DAT_14197c7e8[];
extern "C" char str_14184ce08[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" void** DAT_143258408;
extern "C" volatile unsigned long DAT_143258420;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {

struct SpinLock {
    uint32_t threadId;
    volatile long count;
};

struct LockGuard {
    SpinLock* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(reinterpret_cast<void**>(&lock), l);
    }
    __forceinline ~LockGuard() {
        SpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if (l->threadId == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};

}
extern "C" char vtbl_14197c788[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void crt_global_delete(void* p, unsigned size);  // 141177a80
#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" unsigned BSString_GetLength_49ae0(long long);  // 140149ae0
extern "C" char BSTArrayBase_InsertUninitialized(void*, void*, long long, long long, unsigned, int);  // 140ce0ab0
// 140ce0ab0
struct IUIMessageData;
struct Struct_141169d20;
extern "C" int MessageBox_CompareSortOrder(const void*, const void*);  // 140963ca0
extern "C" volatile long DAT_143258424;
extern "C" long long DAT_143258410;
extern "C" void* vtbl_1417e16e8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_140962a90 {
    unsigned old;
    __forceinline TagScope_140962a90(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    __forceinline ~TagScope_140962a90() { core1_tlsAllocTag = old; }
};
__forceinline bool trylock() { return _InterlockedCompareExchange(&g_MessageBoxMenu_QueueMessage_int_2, 1, 0) == 0; }
}
namespace {
// Struct_140962f50_callArgs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140962f50_callArgs {
    unsigned char _pad_0[0x10];
    double index;                       // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140962f50_callArgs) == 0x18, "Struct_140962f50_callArgs layout");
}
namespace {
// Struct_140962f50_message: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140962f50_message {
    unsigned char _pad_0[0x38];
    unsigned int warningType;                 // 38  src: GUESS (low) (field of MessageBoxData)
    unsigned char _pad_3C[0x4];
    void* callbackRef;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x4];
    unsigned char buttonPressOffset;                // 4C  src: GUESS (low) (field of MessageBoxData)
    unsigned char _pad_4D[0x3];
};
static_assert(sizeof(Struct_140962f50_message) == 0x50, "Struct_140962f50_message layout");
}
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" uint32_t DAT_1420bb3f8;
// class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct RefObj {
    void** vt;
    volatile long refCount;
};

struct PtrGuard {
    RefObj* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            // retail +0xcf: mov rax,[rcx]; call [rax] = vtable slot 0. (The old cast dereferenced the slot's
            // function pointer once more and called through the code bytes: crash at +0xd2 / +0xd8.)
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
struct TagScope_140964260 {
    unsigned old;
    // Swap the TLS allocation tag for the duration of the menu construction.
    TagScope_140964260() { old = core1_tlsAllocTag; core1_tlsAllocTag = 0x46; }
    ~TagScope_140964260() { core1_tlsAllocTag = old; }
};
}

// sub_1409624b0  name: MessageBoxMenu::MessageBoxMenu  // src: LE_MAP (order: between 140960be0 and 140962e80, callees or strings agree)
// sub_1409624b0: MessageBoxMenu constructor (base ctor, vtable, manager register, flags, global store)
MessageBoxMenu* MessageBoxMenu::Construct() {
    SKD_FN(1409624b0);
    Struct_1409624b0_self* self /* src: GUESS (high) */ = (Struct_1409624b0_self*)this;
    IMenu_ctor((char*)self);
    // vtable pointer set after base ctor
    self->vtbl = MessageBoxMenu_vftable;
    ((char*)self)[0x30] = 0;
    // register this menu with the Scaleform manager
    BSScaleformManager_pInstance->LoadMovie((IMenu*)self, (void**)&self->uiMovie, str_MessageBox, 2, 0.0f);
    ((char*)self)[0x18] = 10;
    this->menuFlags = 0x11;
    this->inputContext = 1;
    // extra flag bits are added when gamepad input is not active
    if (!BSInputManager_QUsingGamepad((char*)g_Main_ctor_ptr))
        this->menuFlags |= 0x404u;
    // publish this menu instance to the global slot
    g_pMessageBoxMenu = self;
    return (MessageBoxMenu*)self;
}

// sub_140962940  name: MessageBoxMenu::Create  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140962940: TLS-tagged guarded allocate + dispatch (returns 1 if dispatched).
unsigned char MessageBoxMenu::Create(Opaque_140962940_buttons* buttons /* src: GUESS (low) */, bool allowCancel /* src: GUESS (low) */, unsigned int messageType /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, char* extra /* src: GUESS (low) */) {
    SKD_FN(140962940);
    const char** text /* src: GUESS (low) */ = (const char**)this;
    char* tls = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)  // per-thread slot; tag is stored at +0x768
    TagScope scope((volatile int*)(tls + 0x768), 0x46);
    unsigned char result = 0;  // src: GUESS (high)
    if (!g_tes->runningCellTests
        && !g_tes->runningCellTests2
        && g_pUIMessageQueue
        && ((g_MessageBoxMenu_BSTArrayBase < 0x14) || messageType == 0x19)
        && messageType <= 0x1e
        && !g_MessageBoxMenu_data[messageType]) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* msgBox = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
        if (msgBox)
            msgBox = MessageBoxData_ctor_63f40(msgBox, text, extra, (char**)buttons, allowCancel, messageType, flags);
        MessageBoxMenu_QueueMessage((long long)msgBox);
        result = 1;
    }
    return result;
}

// sub_140962e80  name: MessageBoxMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// Two GetSet-style vtable dispatches on a refcounted handle; releases the handle and calls a global's vtable slot 0x60 when the count drops to zero.
long long MessageBoxMenu::Accept_140962e80(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (high) */) {
    SKD_FN(140962e80);
  (void)((void*)((IMenu*)this));
  try {
    void* methodNameHandle;  // src: GUESS (medium)
    GString_ctor_fc860(&methodNameHandle, str_buttonPress);
    processor->Process(&methodNameHandle, (void*)MessageBoxMenu_buttonPress);
    // Handle pointer is tagged in its low 2 bits; strip before touching the refcount.
    char* strPtr = (char*)((uintptr_t)methodNameHandle & ~(uintptr_t)3);  // src: GUESS (low)
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140962e80_strPtr*)strPtr)->refCount[0], -1) == 1) {
      void* mgr = GMemory_pGlobalHeap;  // src: GUESS (low)
      ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, strPtr);
    }
    void* methodNameHandle2;  // src: GUESS (medium)
    GString_ctor_fc860(&methodNameHandle2, str_PlaySound);
    long long result = ((long long (*)(void*, void*, void*))(*(FxDelegateHandler__CallbackProcessor_vtbl**)(processor))->Process)(processor, &methodNameHandle2, (void*)PlayMenuAcceptSound);
    char* strPtr2 = (char*)((uintptr_t)methodNameHandle2 & ~(uintptr_t)3);  // src: GUESS (low)
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140962e80_strPtr2*)strPtr2)->refCount[0], -1) == 1) {
      void* mgr = GMemory_pGlobalHeap;  // src: GUESS (low)
      return ((long long (*)(void *, void *))(*(const GMemoryHeap_vtbl**)mgr)->Free)(mgr, strPtr2);
    }
    return result;
  } catch (...) {
    throw;
  }
}

// sub_140963050  name: MessageBoxMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_140963050: type-dispatch on a2->type (1 or 3) with a flag gate, else tail-call sub_14116ede0
int MessageBoxMenu::ProcessMessage_140963050(UIMessage* message /* src: GUESS (medium) */) {
    SKD_FN(140963050);
    MessageBoxMenu* self /* src: GUESS (high) */ = this;
    // no movie loaded: nothing to process
    if (self->uiMovie == nullptr)
        return 2;
    // message type code is stored at offset 8 of the message
    if (message->type == 1) {
        if (!(g_MessageBoxMenu_BSTArrayBase) || UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->loadingMenu))
            return 1;
        ((MessageBoxMenu*)((IMenu*)self))->ShowMessage();
        return 0;
    }
    if (message->type == 3 && (g_MessageBoxMenu_BSTArrayBase)) {
        ((MessageBoxMenu*)((IMenu*)self))->ShowMessage();
        return 1;
    }
    // other message types go to the base IMenu handler
    return ((IMenu*)self)->IMenu::ProcessMessage(message);
}

// sub_140963410  name: MessageBoxMenu::RemoveMessageFromQueue  // src: COMMONLIB (CommonLibSSE-po3)
void MessageBoxMenu::RemoveMessageFromQueue(MessageBoxData* message /* src: GUESS (medium) */) {
    SKD_FN(140963410);
    if ((g_MessageBoxMenu_BSTArrayBase) && message) {
        LockGuard lockGuard(&g_MessageBoxMenu_data_2);  // src: GUESS (medium)
        uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        uint32_t queueCount = (g_MessageBoxMenu_BSTArrayBase);  // src: GUESS (medium)
        uint32_t idx = queueCount - 1;  // src: GUESS (medium)
        if (idx != 0xFFFFFFFF) {
            void** queue = g_MessageBoxMenu_BSTArrayHeapAllocator;  // src: GUESS (medium)
            do {
                if (foundIdx != 0xFFFFFFFF)
                    break;
                foundIdx = idx;
                if (queue[idx] != message)
                    foundIdx = 0xFFFFFFFF;
                --idx;
            } while (idx != 0xFFFFFFFF);

            if (foundIdx != 0xFFFFFFFF) {
                if (queueCount == 1) {
                    if (queue)
                        g_MessageBoxMenu_BSTArrayBase = 0;
                } else {
                    // Shift the tail down over the removed entry, then drop the count.
                    BSTArrayBase_MoveItems(&(g_MessageBoxMenu_BSTArrayBase), reinterpret_cast<char*>(queue), foundIdx, foundIdx + 1, queueCount - foundIdx - 1, 8);
                    --(g_MessageBoxMenu_BSTArrayBase);
                }
            }
        }
        ((PolymorphicObject*)message)->DeletingDtor(1);
    }
}

// sub_140964150  name: MessageBoxMenu::~MessageBoxMenu  // src: COMMONLIB (vtable slot 0x0: ~MessageBoxMenu() override)
// MessageBoxMenu destructor: reset vtable, destroy the shared handler list, base dtor, optional (sized) free.
IMenu* MessageBoxMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140964150);
    IMenu* self /* src: GUESS (high) */ = this;
  (*(void**)self) = vtbl_14197c788;
  if (g_MessageBoxMenu_BSTArrayBase) {
    void** handler = g_MessageBoxMenu_BSTArrayHeapAllocator;  // src: GUESS (medium)
    void** handlerEnd = g_MessageBoxMenu_BSTArrayHeapAllocator + g_MessageBoxMenu_BSTArrayBase;  // src: GUESS (medium)
    if (handler != handlerEnd) {
      do {
        if (*handler)
          CALL(((PolymorphicObject*)*handler)->DeletingDtor(1));
        ++handler;
      } while (handler != handlerEnd);
    }
  }
  if (g_MessageBoxMenu_BSTArrayHeapAllocator) {
    CALL(BSTArrayHeapAllocator_Deallocate((void**)&g_MessageBoxMenu_BSTArrayHeapAllocator));
    g_MessageBoxMenu_BSTArrayBase = 0;
  }
  g_pMessageBoxMenu = nullptr;
  CALL(self->Destruct());
  if ((flags & 1) != 0) {
    if ((flags & 4) != 0)
      CALL(crt_global_delete((void**)self, 0x38));
    else
      CALL(((void (*)(void*, void*))(*(const GMemoryHeap_vtbl**)((*(void***)&GMemory_pGlobalHeap)))->Free)((*(void***)&GMemory_pGlobalHeap), (void**)self));  // class: GUESS (confidence: medium) (read, not recorded)
  }
  return self;
}

// sub_140962a90  name: MessageBoxMenu::QueueMessage  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140962a90 -- register a log/console line (logEntry) into the sorted global
//   registry, under the TLS alloc-tag scope (0x46) and a recursive spin-mutex
//   (owner tid DAT_143258420, count DAT_143258424). Gated by several globals and
//   a per-type allow table. Sanitizes embedded '\r' to ' ', takes the mutex
//   (CAS + Sleep backoff), binary-searches the sorted array (sub_140963ca0) and
//   inserts (sub_140ce0ab0), releases the mutex, and pokes the UI (sub_141169530
//   / sub_1401b47f0). Returns 1 on success. -2 EH frame.
unsigned char MessageBoxMenu::QueueMessage() {
    SKD_FN(140962a90);
    TagScope_140962a90 guard(0x46);
    if (this == nullptr)
        return 0;
    unsigned flags = ((Struct_140962a90_a0*)this)->warningType;  // src: GUESS (medium)
    if (*(char*)&g_tes->runningCellTests != '\0' || *(char*)&g_tes->runningCellTests2 != '\0' ||
        g_pUIMessageQueue == 0 || (0x13 < (*(int*)&g_MessageBoxMenu_BSTArrayBase) && flags != 0x19) ||
        0x1e < flags || (&(*(unsigned char*)&g_MessageBoxMenu_data))[flags] != '\0')
        return 0;

    unsigned insertPos = 0;  // src: GUESS (low)
    unsigned pos = 0;  // src: GUESS (medium)
    if (BSString_GetLength_49ae0((unsigned long long)&this->uiMovie) != 0) {
        do {
            long long text = (long long)this->uiMovie;  // src: GUESS (medium)
            unsigned long long charOff = (text != 0) ? (unsigned long long)pos : 0;  // src: GUESS (low)
            if (*(char*)(charOff + text) == '\r' && text != 0) {
                unsigned long long textLen;  // src: GUESS (medium)
                if (*(unsigned short*)&this->depthPriority == 0xffff) {
                    textLen = 0xffffffffffffffffULL;
                    do { textLen = textLen + 1; } while (*(char*)(text + textLen) != '\0');
                } else {
                    textLen = *(unsigned short*)&this->depthPriority;
                }
                if (pos < (unsigned)textLen)
                    *(char*)((unsigned long long)pos + text) = 0x20;
            }
            pos = pos + 1;
        } while (pos < BSString_GetLength_49ae0((unsigned long long)&this->uiMovie));
    }

    unsigned long threadId = GetCurrentThreadId();  // src: GUESS (medium)
    if ((unsigned long)(*(volatile long*)&g_MessageBoxMenu_data_2) == threadId) {
        _InterlockedIncrement(&g_MessageBoxMenu_QueueMessage_int_2);
        threadId = (*(volatile long*)&g_MessageBoxMenu_data_2);
    } else {
        if (!trylock()) {
            if (!trylock()) {
                insertPos = 0;
                do {
                    insertPos = insertPos + 1;
                    unsigned long sleepMs = 0;  // src: GUESS (high)
                    while (true) {
                        Sleep(sleepMs);
                        if (trylock())
                            goto acquired;
                        if (insertPos < 10000)
                            break;
                        sleepMs = 1;
                    }
                } while (true);
            }
        }
    }
acquired:
    (*(volatile long*)&g_MessageBoxMenu_data_2) = (long)threadId;
    long long registry = (*(long long*)&g_MessageBoxMenu_BSTArrayHeapAllocator);  // src: GUESS (medium)
    insertPos = 0;
    pos = 0;
    if ((*(int*)&g_MessageBoxMenu_BSTArrayBase) == 0) {
        goto insert;
    } else {
        int hiBound = (*(int*)&g_MessageBoxMenu_BSTArrayBase) - 1;  // src: GUESS (medium)
        unsigned long long probe = 0xffffffff;  // src: GUESS (low)
        if (-1 < hiBound) {
            do {
                insertPos = probe;
                if (insertPos != 0xffffffff)
                    goto insert;
                insertPos = ((int)(hiBound - pos) >> 1) + pos;
                probe = insertPos;
                int cmp = MessageBox_CompareSortOrder(this, (const void*)((unsigned long long*)registry)[probe]);  // src: GUESS (medium)
                if (cmp < 1) {
                    if (cmp < 0) {
                        hiBound = insertPos - 1;
                        probe = 0xffffffff;
                    }
                } else {
                    pos = insertPos + 1;
                    probe = 0xffffffff;
                }
                insertPos = probe;
            } while ((int)pos <= hiBound);
            if (insertPos != 0xffffffff)
                goto insert;
        }
        insertPos = pos;
    }
insert:
    {
        void* callbackArgs[2];  // src: GUESS (low)
        callbackArgs[0] = vtbl_1417e16e8;
        callbackArgs[1] = &(*(long long*)&g_MessageBoxMenu_BSTArrayHeapAllocator);
        if (BSTArrayBase_InsertUninitialized(&(*(int*)&g_MessageBoxMenu_BSTArrayBase), callbackArgs, registry, g_MessageBoxMenu_QueueMessage_int, insertPos, 8) != '\0')  // src: GUESS (low)
            ((long long*)(*(long long*)&g_MessageBoxMenu_BSTArrayHeapAllocator))[(unsigned long long)insertPos] = (long long)this;
    }

    threadId = GetCurrentThreadId();
    if ((unsigned long)(*(volatile long*)&g_MessageBoxMenu_data_2) == threadId) {
        if (g_MessageBoxMenu_QueueMessage_int_2 == 1) {
            (*(volatile long*)&g_MessageBoxMenu_data_2) = 0;
            _InterlockedExchange(&g_MessageBoxMenu_QueueMessage_int_2, 0);
        } else {
            _InterlockedDecrement(&g_MessageBoxMenu_QueueMessage_int_2);
        }
    }
    if (((bool (*)(void* self, void* lookupKey))UI_GetMenuOpen_69530)((char*)(*(long long*)&UI_pInstance), &g_pInterfaceStrings->loadingMenu) == '\0')
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->messageBoxMenu, 1, 0);
    return 1;
}

// sub_140962f50  name: MessageBoxMenu::buttonPress  // src: EXE (FxDelegate callback "buttonPress" registered by sub_140962e80, vtable slot of that class)
// MessageBoxMenu::ButtonPressCallback
// static
void MessageBoxMenu::buttonPress(FxDelegateArgs* self /* src: GUESS (low) */) {
    SKD_FN(140962f50);
    MessageBoxMenu* menu = (MessageBoxMenu*)*(char**)&self->_handler;
    if (!menu) {
        return;
    }

    RefObj* cb = nullptr;
    PtrGuard guard;
    uint8_t btnIdx = 0;

    uint32_t count = (*(uint32_t*)&g_MessageBoxMenu_BSTArrayBase);
    if (count != 0) {
        Struct_140962f50_message* message = (Struct_140962f50_message*)g_MessageBoxMenu_BSTArrayHeapAllocator[count - 1];  // src: GUESS (medium)
        g_MessageBoxMenu_buttonPress_int = message->warningType;
        RefObj* callbackRef = (RefObj*)message->callbackRef;  // src: GUESS (medium)
        if (callbackRef != nullptr) {
            cb = callbackRef;
            _InterlockedIncrement(&callbackRef->refCount);
            guard.p = callbackRef;
        }
        Struct_140962f50_callArgs* callArgs = (Struct_140962f50_callArgs*)*(char**)&self->_args;  // src: GUESS (low)
        int idx = callArgs->index;
        btnIdx = message->buttonPressOffset + (uint8_t)idx;

        UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuOK.data);
        menu->RemoveMessageFromQueue((MessageBoxData*)message);
        *(uint8_t*)&menu->isPopulated = 0;
    }

    ((MessageBoxMenu*)menu)->ShowMessage();

    if (cb != nullptr) {
        ((void (*)(RefObj *, unsigned int))(*(const IMessageBoxCallback_vtbl**)cb)->Run)(cb, btnIdx);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    // The reference taken above is dropped ONCE, by the guard's destructor (retail +0xbb..+0xdc is that inlined
    // destructor). An explicit release here as well dropped it twice: the callback object was freed while the
    // message still held it -> crash at +0xd2 on the play-test (map marker removal, play_co91_crash2.log).
}

// sub_140964260  name: MessageBoxMenu::Create  // src: GUESS (confidence: medium) (allocates 0x38-byte menu via vtable, loads "MessageBox" movie, publishes singleton to DAT_1432583f8)
// sub_140964260: create MessageBoxMenu singleton under TLS tag 0x46, publish to DAT_1432583f8, restore tag.
// static
IMenu* MessageBoxMenu::Create_140964260() {
    SKD_FN(140964260);
    TagScope_140964260 scope;
    IMenu* result = 0;  // src: GUESS (medium)
    GMemoryHeap* menuMgr = GMemory_pGlobalHeap;  // src: GUESS (medium)
    // Allocate 0x38 bytes through the manager's vtable allocator slot (+0x50).
    IMenu* menu = (IMenu*)(((void* (*)(void*, unsigned, int))menuMgr->vtbl->Alloc_A)(menuMgr, 0x38, 0));  // src: GUESS (medium)
    result = menu;
    if (menu) {
        menu->Construct();
        *(void**)menu = MessageBoxMenu_vftable;
        ((MessageBoxMenu*)menu)->isPopulated = false;
        BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, "MessageBox", 2, 0.0f);
        menu->depthPriority = 0xA;
        menu->menuFlags = 0x11;
        menu->inputContext = 1;
        // Flag bits 0x404 are added only when the gamepad is not active.
        if (!((bool (*)(void* self))BSInputManager_QUsingGamepad)(g_Main_ctor_ptr))
            menu->menuFlags |= 0x404u;
        g_pMessageBoxMenu = menu;
    } else {
        result = 0;
    }
    return result;
}
