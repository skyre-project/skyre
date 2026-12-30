// name: ContentMenu_OnLoginError  // src: GUESS (confidence: medium) (takes the text for an error code and shows the login screen again or the error page)
// locals: src: GUESS (confidence: medium) (named from their use)
// Create-account / login error handler (ContentMenu): resolves the localized error text for code a2 into
// a BSString, hides the spinner, and either re-shows the login screen (code class reported by sub_140992430:
// invokes the Flash method "ShowLoginScreen_AfterFailure" with the text) or builds and shows a MessageBoxData
// (message "$CreateAcct_BNET_CANNOT_CONNECT", one "$CONTINUE" button, error callback bound to this menu).
#include "types/MessageBoxData.h"
#include "types/ContentMenu__errorCallback.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405727a0_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405727a0_old {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405727a0_old) == 0xC, "Struct_1405727a0_old layout");
}

namespace {
// Struct_1405727a0_unk1B8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405727a0_unk1B8 {
    unsigned char _pad_0[0x20];
    unsigned char buttonText[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int warningType;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    unsigned int menuDepth;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405727a0_unk1B8) == 0x4C, "Struct_1405727a0_unk1B8 layout");
}

namespace {
// Struct_1405727a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405727a0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405727a0_arr) == 0x18, "Struct_1405727a0_arr layout");
}

namespace {
// Struct_1405727a0_mb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405727a0_mb {
    unsigned char _pad_0[0x40];
    char* callback;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1405727a0_mb) == 0x48, "Struct_1405727a0_mb layout");
}

namespace {
// Struct_1405727a0_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405727a0_v25 {
    char* buffer;                        // 00  src: GUESS (medium)
    unsigned short length;               // 08  src: GUESS (medium)
    unsigned short capacity;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405727a0_v25) == 0x10, "Struct_1405727a0_v25 layout");
}

namespace {
// Struct_1405727a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405727a0_a1 {
    unsigned char _pad_0[0x68];
    long long rootInterface;                    // 68  src: GUESS (medium)
    unsigned int rootType;                 // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
    long long rootHandle;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x7D];
    unsigned char isLoggingIn;  // FD  src: GUESS (low)
    unsigned char _pad_FE[0xBA];
    void* messageBoxData;  // 1B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1405727a0_a1) == 0x1C0, "Struct_1405727a0_a1 layout");
}

extern "C" {
const char* BSPlatform_BSBethesdaPlatform_GetBNetResultString(unsigned code);
bool BSString_Set_0d710(void* str, const char* src, unsigned reserve);
unsigned GetShownMenuErrorCode(unsigned code);
bool IsLoginError(unsigned code);
void sub_1405f3ce0(long long singleton);
extern "C" void GFxValue_ObjectInterface_Invoke(long long movie, long long clip, long long, const char* method, void* args, int nargs, bool flag);  // 140cf6160
void GFxValue_ObjectInterface_ObjectRelease(long long a, void* b, const char* c);
void BNetLogin_LogOut();
void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);
void MemoryManager_Deallocate_de6a0(char* mm, void* p, bool aligned);
void MemoryManager_OneTimeInit(char* mm, volatile int* once);
void BSTArrayBase_ctor(void* p);
void BSTArrayHeapAllocator_ctor(void* p);
unsigned BSTArrayBase_AddUninitialized(void* arr, void* allocFunctor, unsigned count, unsigned elemSize);
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
int crt_memcpy_s_0c240(void* dst, unsigned long long cap, const void* src, unsigned long long n);
void MessageBoxMenu_QueueMessage(long long messageBox);

extern long long DAT_1432049c0;
extern char DAT_14369a810[];
extern int DAT_14369ac98;
extern char DAT_1418eec40[];  // MessageBoxData vftable
extern char DAT_1418eedd8[];  // ContentMenu::errorCallback vftable
extern char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
extern char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor vftable
}

namespace {
__forceinline void* poolAlloc(unsigned size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
}
__forceinline void poolFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    MemoryManager_Deallocate_de6a0(MemoryManager_Instance_cbuffer, p, false);
}

struct TextHolder {
    const char* p;
    int len;
    ~TextHolder() {
        if (p) poolFree((void*)p);
    }
};

// memcpy_s / memmove_s choice with the retail overlap test (dst > src && dst <= src + n -> memmove_s).
__forceinline void copyChecked(char* dst, unsigned cap, const char* src, unsigned n) {
    bool eq = dst == src;
    if (dst > src) {
        if (dst <= src + n) {
            crt_memmove_s_0c1d0(dst, cap, src, n);
            return;
        }
        eq = false;
    }
    if (!eq) crt_memcpy_s_0c240(dst, cap, src, n);
}

struct CtorVtbl {
    void** vt;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405727a0(Struct_1405727a0_a1* object /* src: GUESS (low) */, unsigned code /* src: GUESS (medium) */) {
    TextHolder text;
    text.p = 0;
    text.len = 0;
    BSString_Set_0d710(&text, BSPlatform_BSBethesdaPlatform_GetBNetResultString(code), 0);
    unsigned shownMenuErrorCode = GetShownMenuErrorCode(code);
    BSString_Set_0d710(&text, BSPlatform_BSBethesdaPlatform_GetBNetResultString(shownMenuErrorCode), 0);
    object->isLoggingIn = 0;
    sub_1405f3ce0(g_pRequester);
    if (IsLoginError(shownMenuErrorCode)) {
        const char* s = text.p ? text.p : "";
        struct {
            long long v38;
            unsigned v39;
            const char* v40;
        } arg;
        arg.v38 = 0;
        arg.v39 = 4;
        arg.v40 = s;
        GFxValue_ObjectInterface_Invoke(object->rootInterface, object->rootHandle, 0, "ShowLoginScreen_AfterFailure", &arg, 1,
                                        (object->rootType & 0x8F) == 8);
        if (arg.v39 & 0x40) GFxValue_ObjectInterface_ObjectRelease(arg.v38, &arg.v38, arg.v40);
        return;
    }
    GFxValue_ObjectInterface_Invoke(object->rootInterface, object->rootHandle, 0, "HideSpinner", 0, 0,
                                    (object->rootType & 0x8F) == 8);
    BNetLogin_LogOut();

    // new MessageBoxData
    MessageBoxData* messageBoxData = (MessageBoxData*)poolAlloc(0x50);
    if (messageBoxData) {
        messageBoxData->unk08 = 0;
        *(char**)messageBoxData = MessageBoxData_vftable;
        messageBoxData->bodyText.data = nullptr;
        *(unsigned int*)&messageBoxData->bodyText.size = 0;
        BSTArrayHeapAllocator_ctor(&messageBoxData->buttonText);
        BSTArrayBase_ctor(&messageBoxData->buttonText.size);
        messageBoxData->warningType = 0;
        *(unsigned int*)&messageBoxData->cancelButtonIndex = 0xFFFFFFFFu;
        messageBoxData->callback = nullptr;
        *(unsigned long long*)&messageBoxData->menuDepth = 0xA;
    }
    object->messageBoxData = messageBoxData;

    // message text "$CreateAcct_BNET_CANNOT_CONNECT" (31 chars) into the 32-byte BSString at +0x10
    unsigned copyLength = 0x1F;
    char* data = messageBoxData->bodyText.data;
    unsigned capacity = messageBoxData->bodyText.capacity;
    char* textBuffer = data;
    char* newData = data;
    unsigned curCapacity = 0x20;
    if ((unsigned short)capacity < 0x20u) {
        char* nb = (char*)poolAlloc(0x20);
        messageBoxData->bodyText.data = nb;
        capacity = nb != 0 ? 0x20 : 0;
        messageBoxData->bodyText.capacity = capacity;
        if (capacity < 0x20) curCapacity = capacity;
        textBuffer = messageBoxData->bodyText.data;
        newData = textBuffer;
        if (curCapacity <= 0x1F) copyLength = curCapacity - 1;
    }
    unsigned short unk08 = 0xFFFF;
    if (textBuffer) {
        if (!(unsigned short)capacity) {
            messageBoxData->bodyText.size = 0;
        } else {
            copyChecked(textBuffer, (unsigned short)capacity, "$CreateAcct_BNET_CANNOT_CONNECT", copyLength);
            *(char*)(copyLength + messageBoxData->bodyText.data) = 0;
            unsigned short size = 0xFFFF;
            if (copyLength <= 0xFFFF) size = copyLength;
            messageBoxData->bodyText.size = size;
            newData = messageBoxData->bodyText.data;
        }
        if (data != newData && data) poolFree(data);
    }

    // button "$CONTINUE"
    ((Struct_1405727a0_unk1B8*)object->messageBoxData)->warningType = 0x19;
    Struct_1405727a0_arr* arr = (Struct_1405727a0_arr*)((Struct_1405727a0_unk1B8*)object->messageBoxData)->buttonText;
    void* functor[2] = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)arr};
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, functor, arr->capacity, 0x10);
    functor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu) {
        Struct_1405727a0_v25* newButton = &((Struct_1405727a0_v25*)(*(char**)arr))[idx];
        newButton->buffer = 0;
        *(unsigned*)&newButton->length = 0;
        char* b = (char*)poolAlloc(0xA);
        newButton->buffer = b;
        unsigned unk0A = b != 0 ? 0xA : 0;
        newButton->capacity = unk0A;
        unsigned curUnk0A = 0xA;
        if (unk0A < 0xA) curUnk0A = unk0A;
        char* unk00 = newButton->buffer;
        unsigned lineLength = 9;
        if (curUnk0A <= 9) lineLength = curUnk0A - 1;
        if (unk00) {
            if (unk0A) {
                copyChecked(unk00, unk0A, "$CONTINUE", lineLength);
                *(char*)(lineLength + newButton->buffer) = 0;
                if (lineLength <= 0xFFFF) unk08 = lineLength;
                newButton->length = unk08;
            } else {
                newButton->length = 0;
            }
        }
    }

    // error callback (refcounted, bound to this menu)
    ContentMenu__errorCallback* cb = (ContentMenu__errorCallback*)poolAlloc(0x18);
    if (cb) {
        cb->_refCount = 0;
        *(char**)cb = ContentMenu_errorCallback_vftable;
        cb->unk10 = object;
    }
    Struct_1405727a0_mb* mb = (Struct_1405727a0_mb*)object->messageBoxData;
    Struct_1405727a0_old* old = (Struct_1405727a0_old*)mb->callback;
    if ((char*)cb != (char*)old) {
        if (cb) _InterlockedIncrement((volatile long*)&cb->_refCount);
        mb->callback = (char*)cb;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
            (**(void (***)(char*, int))old)((char*)old, 1);
    }
    ((Struct_1405727a0_unk1B8*)object->messageBoxData)->menuDepth = 0xA;
    MessageBoxMenu_QueueMessage((long long)object->messageBoxData);
}
