// name: MarketplaceMenu_ShowError  // src: GUESS (confidence: medium) (builds the message for an error code and shows it once in a message box or hands it to the menu)
// MarketplaceMenu error dialog: builds the message text from the two string lookups, then (once) allocates a
// message object whose string is "$CreateAcct_BNET_CANNOT_CONNECT", button "$CONTINUE", with an error callback.
#include "types/MarketplaceMenu__errorCallback.h"
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14057f5d0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057f5d0_prev {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14057f5d0_prev) == 0x10, "Struct_14057f5d0_prev layout");
}

namespace {
// Struct_14057f5d0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14057f5d0_v10 {
    unsigned char _pad_0[0x10];
    void* bodyText;                        // 10  src: GUESS (medium)
    unsigned short bodyLength;               // 18  src: GUESS (medium)
    unsigned short capacity;               // 1A  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned char buttonTexts[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int type;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    void* callback;                        // 40  src: GUESS (medium)
    int priority;                          // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_14057f5d0_v10) == 0x50, "Struct_14057f5d0_v10 layout");
}

extern "C" const char* BSPlatform_BSBethesdaPlatform_GetBNetResultString(unsigned id);  // 1412580f0
extern "C" unsigned GetShownMenuErrorCode(unsigned id);  // 140992350
extern "C" void BSString_Set_0d710(void* buf, const char* s, int n);  // 14010d710
extern "C" void BNetLogin_LogOut();  // 14060f790
extern "C" void* MessageBoxData_ctor_821b0(void* obj);  // 1405821b0
extern "C" void BSTArray_AppendStringSlot(void* dst, const char* src);  // 1401447d0
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(char* dst, unsigned long long dstSize, const char* src, unsigned long long n);  // 14010c240
extern "C" void MessageBoxMenu_QueueMessage(void* obj);  // 140962a90
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, int align, int aligned);  // 140cde250
extern "C" void MemoryManager_Deallocate_de6a0(char* mm, void* p, bool aligned);  // 140cde6a0
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1418f0488[];

namespace {
__forceinline void mmFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, p, false);
}
__forceinline void* mmAlloc(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, n, 0, 0);
}

// Heap text buffer; the owned block is released on scope exit.
struct TextBuf {
    char* data;
    int len;
    TextBuf() : data(0), len(0) {}
    ~TextBuf() {
        if (data)
            mmFree(data);
    }
};

struct MsgObj {
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void* p) { mmFree(p); }
    char d[0x50];
    MsgObj() { MessageBoxData_ctor_821b0(this); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14057f5d0(char* menuBase /* src: GUESS (low) */, unsigned code /* src: GUESS (medium) */) {
    TextBuf buf;
    BSString_Set_0d710(&buf, BSPlatform_BSBethesdaPlatform_GetBNetResultString(code), 0);
    BSString_Set_0d710(&buf, BSPlatform_BSBethesdaPlatform_GetBNetResultString(GetShownMenuErrorCode(code)), 0);
    if (menuBase[0x48])
        return;
    BNetLogin_LogOut();
    Struct_14057f5d0_v10* messageObj = (Struct_14057f5d0_v10*)new MsgObj;
    // BSString::Set(messageObj + 0x10, "$CreateAcct_BNET_CANNOT_CONNECT", 31)
    const char* lit = "$CreateAcct_BNET_CANNOT_CONNECT";
    unsigned copyLimit = 0x1f;
    char* old = (char*)messageObj->bodyText;
    unsigned short cap = messageObj->capacity;
    char* data = old;
    char* cur = old;
    unsigned copyCapacity = 0x20;
    if (cap < 0x20) {
        void* p = mmAlloc(0x20);
        messageObj->bodyText = p;
        unsigned nc = p ? 0x20 : 0;
        messageObj->capacity = nc;
        cap = nc;
        if (nc < 0x20)
            copyCapacity = nc;
        data = (char*)messageObj->bodyText;
        cur = data;
        if (copyCapacity <= 0x1f)
            copyLimit = copyCapacity - 1;
    }
    if (data) {
        if (!cap) {
            messageObj->bodyLength = 0;
        } else {
            bool same = data == lit;
            if (data > lit && data <= lit + copyLimit) {
                crt_memmove_s_0c1d0(data, cap, lit, copyLimit);
            } else {
                if (!same)
                    crt_memcpy_s_0c240(data, cap, lit, copyLimit);
            }
            *(char*)((char*)messageObj->bodyText + copyLimit) = 0;
            unsigned short l = 0xffff;
            if (copyLimit <= 0xffff)
                l = copyLimit;
            messageObj->bodyLength = l;
            cur = (char*)messageObj->bodyText;
        }
        if (old != cur && old)
            mmFree(old);
    }
    messageObj->type = 0x19;
    BSTArray_AppendStringSlot(&messageObj->buttonTexts, "$CONTINUE");
    MarketplaceMenu__errorCallback* cb = (MarketplaceMenu__errorCallback*)mmAlloc(0x10);
    if (cb) {
        cb->_refCount = 0;
        *(void**)cb = vtbl_1418f0488;
    } else {
        cb = 0;
    }
    Struct_14057f5d0_prev* prev = (Struct_14057f5d0_prev*)messageObj->callback;
    if ((long long*)cb != (long long*)prev) {
        if (cb)
            _InterlockedIncrement((volatile long*)&cb->_refCount);
        messageObj->callback = cb;
        if (prev && _InterlockedExchangeAdd((volatile long*)&prev->refCount, -1) == 1)
            (*(void (**)(void*, int))prev->vtbl)(prev, 1);
    }
    messageObj->priority = 0xa;
    MessageBoxMenu_QueueMessage(messageObj);
    menuBase[0x48] = 1;
}
