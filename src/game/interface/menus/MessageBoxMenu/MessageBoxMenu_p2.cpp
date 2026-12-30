// MessageBoxMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MessageBoxMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MessageBoxMenu.cpp.
#include "types/MessageBoxMenu.h"
#include "types/UIMessageQueue.h"
#include <stdint.h>
#include "types/IMenu.h"
#include <intrin.h>
#include "mem_tag_scope_field64.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/MessageBoxData.h"
#include "types/TES.h"
#include <cstdarg>
#include "skd_ints.h"
namespace {
// Struct_140963530_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140963530_unk20_el {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
};
}
namespace {
// Struct_140963530_msg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140963530_msg {
    unsigned char _pad_0[0x10];
    void* bodyText;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    Struct_140963530_unk20_el* buttons;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int count;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    int msgType;                          // 38  src: GUESS (low)
    int cancelButtonIndex;                          // 3C  src: GUESS (low) (field of MessageBoxData)
    unsigned char _pad_40[0x8];
    unsigned char depthPriority;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x4];
    bool useHtml;                         // 4D  src: GUESS (low) (field of MessageBoxData)
    bool verticalButtons;                         // 4E  src: GUESS (low) (field of MessageBoxData)
    bool isCancellable;                         // 4F  src: GUESS (low) (field of MessageBoxData)
};
}
namespace {
struct Provider;
}
extern "C" char vtbl_14196f398[];
extern "C" char vtbl_14196f3b0[];
extern "C" char vtbl_14196f548[];
extern "C" char vtbl_14196f5d8[];
extern "C" char DAT_141b58020[];
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" char* DAT_143204b30;
extern "C" unsigned char DAT_1432583d8[];
extern "C" void** DAT_143258408;
extern "C" unsigned int DAT_143258418;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" long long ReleaseGFxValueArray(char* entries, long long count);  // 140905220
extern "C" unsigned long long GFxValueArray_PushBack(char* a1, char* a2);  // 140905790
extern "C" void MessageBoxMenu_RemoveMessageFromQueue(void* self, void* message);  // 140963410
// 140963410
struct GFxValue;
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, GFxValue* t, int* p);  // 140cf6890
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
namespace {
struct TagScope_140963530 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140963530(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_140963530() {
        *slot = old;
    }
};
}
namespace {
struct GFxVal {
    void* pInterface;
    unsigned int type;
    unsigned int pad;
    union {
        bool bval;
        double nval;
        const char* sval;
        void* pval;
        uint64_t raw;
    };

    __forceinline GFxVal() {
        GFxValue_ctor_75550((char*)this);
    }
    __forceinline ~GFxVal() {
        GFxValue_Release((char*)this);
    }
};
}
namespace {
struct TempGFxVal {
    void* pInterface;
    unsigned int type;
    unsigned int pad;
    union {
        bool bval;
        double nval;
        const char* sval;
        void* pval;
        uint64_t raw;
    };

    __forceinline TempGFxVal() : pInterface(0), type(1), raw(0) {}
    __forceinline TempGFxVal(const char* s) : pInterface(0), type(4), sval(s) {}
    __forceinline TempGFxVal(bool b) : pInterface(0), type(2) { bval = b; }
    __forceinline TempGFxVal(double d) : pInterface(0), type(3), nval(d) {}

    __forceinline ~TempGFxVal() {
        if (type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, (GFxValue*)this, (int*)pval);
        }
    }
};
}
namespace {
__forceinline void AssignVal(GFxVal* dst, const TempGFxVal& src) {
    if (dst != (GFxVal*)&src) {
        if (dst->type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(dst->pInterface, (GFxValue*)dst, (int*)dst->pval);
            dst->pInterface = 0;
        }
        dst->type = src.type;
        dst->raw = src.raw;
        if (src.type & 0x40) {
            dst->pInterface = src.pInterface;
            GFxValue_ObjectInterface_ObjectAddRef(src.pInterface, (char*)dst, (int*)src.pval);
        }
    }
}
}
namespace {
struct FxArgs2 {
    void* vftable;
    GFxVal vals[3];
    unsigned int idx;
    unsigned int pad;

    __forceinline FxArgs2() {
        vftable = vtbl_14196f548;
        EHVectorConstructorIterator(vals, 0x18, 3, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        idx = 1;
    }
    __forceinline ~FxArgs2() {
        CRT_EHVectorDestructorIterator(vals, 0x18, 3, (void (*)(void*))GFxValue_Release);
        vftable = vtbl_14196f398;
    }
    __forceinline void Add(const TempGFxVal& v) {
        if (idx <= 2) {
            AssignVal(&vals[idx++], v);
        }
    }
};
}
namespace {
struct FxArgs1 {
    void* vftable;
    GFxVal vals[2];
    unsigned int idx;
    unsigned int pad;

    __forceinline FxArgs1() {
        vftable = vtbl_14196f5d8;
        EHVectorConstructorIterator(vals, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        idx = 1;
    }
    __forceinline ~FxArgs1() {
        CRT_EHVectorDestructorIterator(vals, 0x18, 2, (void (*)(void*))GFxValue_Release);
        vftable = vtbl_14196f398;
    }
    __forceinline void Add(const TempGFxVal& v) {
        if (idx <= 1) {
            AssignVal(&vals[idx++], v);
        }
    }
};
}
namespace {
struct FxArgsList {
    void* vftable;
    char* data;
    long long size;
    long long cap;

    __forceinline FxArgsList() : vftable(vtbl_14196f3b0), data(0), size(0), cap(0) {
        TempGFxVal empty;
        GFxValueArray_PushBack((char*)&data, (char*)&empty);
    }
    __forceinline ~FxArgsList() {
        ReleaseGFxValueArray(data, size);
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, data);
        vftable = vtbl_14196f398;
    }
    __forceinline void Add(const TempGFxVal& v) {
        GFxValueArray_PushBack((char*)&data, (char*)&v);
    }
};
}
struct UIMessageQueue;
namespace {
// Struct_1409625f0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409625f0_entry {
    long long text;                    // 00  src: GUESS (medium)
    unsigned int textLength;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409625f0_entry) == 0x10, "Struct_1409625f0_entry layout");
}
namespace {
// Struct_1409625f0_local_80: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409625f0_local_80 {
    long long vtbl;                    // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long callback;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409625f0_local_80) == 0x18, "Struct_1409625f0_local_80 layout");
}
typedef long long (*VF)(...);
extern "C" long _tls_index;
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void MessageBoxMenu_QueueMessage(long long);  // 140962a90
extern "C" void FreeBlockAndNull(long long);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSString_Set_0d710(void*, long long, int);  // 14010d710
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" long long MessageBoxData_ctor_63f40(MessageBoxData*, long long*, long long*, void*, unsigned char, unsigned, unsigned);  // 140963f40
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_14197c7d8[];
extern "C" TES* DAT_1432303b8;

// sub_140963530  name: MessageBoxMenu::ShowMessage  // src: LE_MAP (?ShowMessage@MessageBoxMenu@@IAEXXZ, matched by unique string "setMessageText")
void MessageBoxMenu::ShowMessage() {
    SKD_FN(140963530);
    IMenu* self = (IMenu*)this;
    TagScope_140963530 tag(0x46);

    if (self->uiMovie) {
        while (g_MessageBoxMenu_BSTArrayBase) {
            if ((*(unsigned char*)&static_cast<MessageBoxMenu*>(self)->isPopulated))
                break;

            unsigned int idx = g_MessageBoxMenu_BSTArrayBase - 1;  // src: GUESS (medium) index of last queued entry
            Struct_140963530_msg* msg = (Struct_140963530_msg*)g_MessageBoxMenu_BSTArrayHeapAllocator[idx];  // src: GUESS (high) queued MessageBoxData item
            int msgType = msg->msgType;  // src: GUESS (medium) message type
            if ((unsigned int)msgType <= 0x1E && g_MessageBoxMenu_data[msgType]) {
                MessageBoxMenu_RemoveMessageFromQueue(self, msg);
            } else {
                FxArgs2 argsMsg;
                FxArgsList argsBtns;
                FxArgs1 argsVert;
                FxArgs2 argsCancel;

                const char* bodyText = (const char*)msg->bodyText;  // src: GUESS (medium) body text
                if (!bodyText)
                    bodyText = str_Empty_19;
                argsMsg.Add(TempGFxVal(bodyText));
                argsMsg.Add(TempGFxVal(msg->useHtml));
                FxValue_AssignAndInvokeCall(self->uiMovie, "setMessageText", (Provider*)&argsMsg, 0);

                argsVert.Add(TempGFxVal(msg->verticalButtons));
                FxValue_AssignAndInvokeCall(self->uiMovie, "setIsVertical", (Provider*)&argsVert, 0);

                argsCancel.Add(TempGFxVal(msg->isCancellable));
                argsCancel.Add(TempGFxVal((double)msg->cancelButtonIndex));
                FxValue_AssignAndInvokeCall(self->uiMovie, "setIsCancellable", (Provider*)&argsCancel, 0);

                bool flag = BSInputManager_QUsingGamepad(g_Main_ctor_ptr);  // src: GUESS (medium) cancellable flag
                argsBtns.Add(TempGFxVal(flag));

                unsigned int count = msg->count;  // src: GUESS (medium) button count
                for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) loop index over buttons
                    const char* btnText = msg->buttons[i].unk00;  // src: GUESS (medium) button label
                    if (!btnText)
                        btnText = str_Empty_19;
                    argsBtns.Add(TempGFxVal(btnText));
                }
                FxValue_AssignAndInvokeCall(self->uiMovie, "setButtons", (Provider*)&argsBtns, 0);

                self->depthPriority = msg->depthPriority;
                (*(unsigned char*)&static_cast<MessageBoxMenu*>(self)->isPopulated) = 1;
            }
        }
        if (!(*(unsigned char*)&static_cast<MessageBoxMenu*>(self)->isPopulated)) {
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->messageBoxMenu, 3, 0);
        }
    }
}

// sub_1409625f0  name: MessageBoxMenu::Create  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409625f0 - queue a message-box / notification with a NULL-terminated list
// of button-text pointers (varargs starting at buttonList). Under the TLS tag-scope
// (TLS+0x768:=0x46), builds a BSTArray of the button strings, an optional
// OldMessageBoxCallback (vtbl_14197c7d8) wrapping param_2, and dispatches via
// sub_140963f40/sub_140962a90 when the message type (messageType) is allowed.
unsigned char MessageBoxMenu::Create_1409625f0(s64 callback /* src: GUESS (medium) */, unsigned char isBlocking /* src: GUESS (medium) */, unsigned messageType /* src: GUESS (medium) */, unsigned messageCode /* src: GUESS (medium) */, s64 buttonList /* src: GUESS (medium) */, ...) {
    SKD_FN(1409625f0);
    long long boxMenu /* src: GUESS (low) */ = (long long)this;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);  // src: GUESS (medium)
    unsigned* tlsScopeSlot = &tlsBase->memContext;  // src: GUESS (medium)
    unsigned savedScopeTag = *tlsScopeSlot;  // src: GUESS (medium)
    *tlsScopeSlot = 0x46;
    unsigned char result = 0;  // src: GUESS (medium)

    if (g_tes != nullptr && *(char*)&g_tes->runningCellTests == '\0' &&
        *(char*)&g_tes->runningCellTests2 == '\0') {
        // ONE 0x10 BSString {data textString; len/cap local_88 @+8} (retail rsp0-0x90): sub_14010d710 writes +0x8..0xc
        struct {
            long long p;
            int len;
        } str90 = {0, 0};
        long long& textString = str90.p;
        int& local_88 = str90.len;
        struct {
            long long b8;
            unsigned b0;
            unsigned pad0;
            unsigned a8;
            unsigned pad1;
        } arr;  // ONE 24-byte BSTArray (alloc{data,cap}+size)
        void* allocFunctor[2];  // allocator functor {vtable, array}: retail stores &arr at functor+8 (the two halves
            // were separate locals, so functor+8 was an unrelated stack slot)
        long long* callbackHolder = 0;
        Struct_1409625f0_local_80* callbackObject;
        Struct_1409625f0_local_80* callbackRef = 0;  // src: GUESS (medium)

        BSString_Set_0d710(&str90.p, boxMenu, 0);
        BSTArrayHeapAllocator_ctor(&arr.b8);
        BSTArrayBase_ctor(&arr.a8);

        if (buttonList != 0) {
            long long argPtr = buttonList;  // src: GUESS (medium)
            va_list ap;
            va_start(ap, buttonList);
            do {
                allocFunctor[0] = vtbl_1417e16e8;
                allocFunctor[1] = &arr.b8;
                unsigned allocIndex = BSTArrayBase_AddUninitialized(&arr.a8, allocFunctor, arr.b0, 0x10);  // src: GUESS (medium)
                allocFunctor[0] = vtbl_1417e1408;
                if (allocIndex != 0xffffffff) {
                    Struct_1409625f0_entry* entry = (Struct_1409625f0_entry*)((unsigned long long)allocIndex * 0x10 + arr.b8);  // src: GUESS (medium)
                    entry->text = 0;
                    entry->textLength = 0;
                    BSString_Set_0d710(entry, argPtr, 0);
                }
                argPtr = va_arg(ap, long long);
            } while (argPtr != 0);
            va_end(ap);
        }

        if (callback != 0) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            callbackObject = (Struct_1409625f0_local_80*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
            if (callbackObject != 0) {
                callbackObject->refCount = 0;
                callbackObject->vtbl = (long long)vtbl_14197c7d8;
                callbackObject->callback = callback;
                _InterlockedExchangeAdd((long*)&callbackObject->refCount, 1);
                callbackRef = callbackObject;
                callbackHolder = (long long*)callbackObject;
            }
        }

        unsigned innerScopeTag = *tlsScopeSlot;  // src: GUESS (medium)
        *tlsScopeSlot = 0x46;
        result = 0;
        if (*(char*)&g_tes->runningCellTests == '\0' && *(char*)&g_tes->runningCellTests2 == '\0' &&
            g_pUIMessageQueue != 0 && ((unsigned)(unsigned)g_MessageBoxMenu_BSTArrayBase < 0x14u || messageType == 0x19) &&
            messageType < 0x1f && g_MessageBoxMenu_data[messageType] == '\0') {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MessageBoxData* msgData = (MessageBoxData*)((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
            long long dispatchResult = 0;  // src: GUESS (medium)
            if (msgData != nullptr)
                dispatchResult = MessageBoxData_ctor_63f40(msgData, &textString, &arr.b8, &callbackHolder, isBlocking, messageType, messageCode);
            MessageBoxMenu_QueueMessage(dispatchResult);
            result = 1;
        }
        *tlsScopeSlot = innerScopeTag;

        if (callbackRef != 0) {
            int refDrop = _InterlockedExchangeAdd((long*)&callbackRef->refCount, -1);  // src: GUESS (medium)
            if (refDrop == 1)
                ((PolymorphicObject*)callbackHolder)->DeletingDtor(1);
        }
        if (arr.b8 != 0) {
            if (arr.a8 != 0) {
                unsigned long long n = arr.a8;
                long long e = arr.b8;
                do {
                    FreeBlockAndNull(e);
                    e = e + 0x10;
                    n = n - 1;
                } while (n != 0);
            }
            BSTArrayHeapAllocator_Deallocate(&arr.b8);
            arr.a8 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.a8);
        BSTArrayHeapAllocator_dtor(&arr.b8);
        if (textString != 0) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)textString, 0);
        }
    }

    *tlsScopeSlot = savedScopeTag;
    return result;
}
