// LoadWaitSpinner: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadWaitSpinner.h
#include "types/GMemoryHeap.h"
#include "types/Struct_1405b9100.h"
#include "types/BSWin32GamerProfile.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/IMenu.h"
#include "types/BSWin32SystemUtility.h"
#include "types/LoadWaitSpinner.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/BSSystemEvent.h"
#include "types/InterfaceStrings.h"
#include "types/BSGamerProfile.h"
#include "types/BGSSaveLoadManager.h"
#include "types/UIMessageQueue.h"
#include "types/GFxMovieView.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405b9020_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b9020_self {
    unsigned char _pad_0[0x30];
    int requestCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b9020_self) == 0x34, "Struct_1405b9020_self layout");
}

namespace {
// Struct_1405b9090_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b9090_self {
    unsigned char _pad_0[0x28];
    int requestCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b9090_self) == 0x2C, "Struct_1405b9090_self layout");
}

namespace {
// Struct_1405b8e50_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b8e50_payload {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
};
static_assert(sizeof(Struct_1405b8e50_payload) == 0x24, "Struct_1405b8e50_payload layout");
}

namespace {
// Struct_1405b9290_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b9290_this {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_1405b9290_this) == 0x48, "Struct_1405b9290_this layout");
}

// Opaque_1405b9090_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405b9090_form;
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BSTEventSource_AddEventSink(void* self, void* sink);  // 1401b5440
extern "C" void* BSWin32GamerProfile_GetSingleton(void);  // 140cfac80
extern "C" void BSTEventSource_BSGamerProfileEvent_RegisterSink(void* self, void* sink);  // 1405b9800
extern "C" char DAT_1418f5140[];
extern "C" char DAT_1418f5190[];
extern "C" char DAT_1418f51a8[];
extern "C" char DAT_1418f51c0[];
extern "C" char str_1418f4e60[];
extern "C" char str_1420b47e0[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char DAT_143223e60[];
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void LoadWaitSpinner_AddRef(char* self);  // 1405b9170
extern "C" void LoadWaitSpinner_DecRefCount(char* self);  // 1405b91b0
struct IUIMessageData;
struct UIMessageQueue;
extern "C" void BSTEventSource_BGSSaveLoadManagerEvent_RegisterSink(char* self, char* item);  // 1405b9680
extern "C" void UIMessageQueue_AddMessage(UIMessageQueue* self, void* src, int type, IUIMessageData* data);  // 1401b47f0
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" unsigned short sub_140cfac60(char* form /* src: GUESS (medium) */);
struct EventSource;
extern "C" char DAT_1418f5128[];
extern "C" char DAT_1418f5110[];
extern "C" char DAT_1417f3e70[];
extern "C" void** DAT_143275ae0;
extern "C" void BSTEventSource_UnregisterSink_b9a40(void* a, void* b);  // 1405b9a40
extern "C" void BSTEventSource_BSGamerProfileEvent_UnregisterSink(void* a, void* b);  // 1405b9bd0
extern "C" void BSTEventSource_RemoveEventSink_b5f10(EventSource* self, void* sink);  // 1401b5f10
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
struct BSTEventSink;
namespace {
// Struct_1405b8d40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b8d40_self {
    unsigned char _pad_0[0x30];
    void* systemEventSink;                        // 30  src: GUESS (medium)
    void* profileEventSink;                        // 38  src: GUESS (medium)
    void* saveLoadEventSink;                        // 40  src: GUESS (medium)
    void* objectInterface;                        // 48  src: GUESS (medium)
    unsigned int valueType;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    void* valueHandle;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b8d40_self) == 0x60, "Struct_1405b8d40_self layout");
}
extern "C" char DAT_1418f4e60[];
extern "C" char DAT_1420b47e0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x46;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_1405b8c40  name: LoadWaitSpinner::LoadWaitSpinner  // src: GUESS (confidence: high) (constructor pattern: base init, vtable assignments, field zeroing, movie load, event sink registrati)
// LoadWaitSpinner constructor: base init, vtables, field zeroing, menu registration, sink hookups.
LoadWaitSpinner* LoadWaitSpinner::Construct() {
    SKD_FN(1405b8c40);
    try {
        this->IMenu::Construct();
        (*(void**)(this)) = LoadWaitSpinner_vftable;
        (*(void**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this)) = LoadWaitSpinner_vftable_BSTEventSink;
        (*(void**)&static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this)) = LoadWaitSpinner_vftable_BSTEventSink_2;
        (*(void**)&static_cast<BSTEventSinkT<BGSSaveLoadManagerEvent>&>(*this)) = LoadWaitSpinner_vftable_BSTEventSink_3;
        *(void**)&this->root = 0;
        this->root.type = 0;
        this->showRequestCount = 0;
        this->fadeIn = false;
        float zero = 0.0f;  // src: GUESS (low)
        if (BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, g_LoadWaitSpinner_data, 2, zero)) {
            void* movie = this->uiMovie;  // src: GUESS (medium)
            (*(void (**)(void*, void*, const char*))(*(char**)movie + 0x88))(movie, &this->root, str_1418f4e60);
        }
        this->menuFlags = 0x802;
        this->inputContext = 0x13;
        this->depthPriority = 0x0A;
        BSWin32SystemUtility* util = BSWin32SystemUtility_func();  // src: GUESS (medium)
        ::BSTEventSource_AddEventSink(&util->sinks, &(*(void**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this)));
        BSWin32GamerProfile* eventSource = (BSWin32GamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (low)
        ::BSTEventSource_BSGamerProfileEvent_RegisterSink(&eventSource->profileEventSource, &(*(void**)&static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this)));
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1405b8e50  name: LoadWaitSpinner::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// Fade-in/fade-out menu dispatcher (sub_1405b8e50).
unsigned int LoadWaitSpinner::ProcessMessage_1405b8e50(UIMessage* message /* src: GUESS (medium) */) {
    SKD_FN(1405b8e50);
    unsigned int result = 2;  // src: GUESS (medium) (returned to caller; 2 = not handled)
    if (this->uiMovie && message && *(char**)message == g_pInterfaceStrings->loadWaitSpinner.data) {
        int msgType = message->type;  // src: GUESS (medium) (message type field)
        if (msgType) {
            int typeIndex = msgType - 1;  // src: GUESS (low)
            if (typeIndex) {
                if (typeIndex != 2)
                    return this->IMenu::ProcessMessage(message);
                Struct_1405b8e50_payload* payload = (Struct_1405b8e50_payload*)*(char**)&message->data;  // src: GUESS (medium)
                if (payload) {
                    if (*(char*)&payload->unk20)
                        _InterlockedDecrement((volatile long*)&this->showRequestCount);
                }
                if (this->showRequestCount)
                    return 1;
                result = 0;
                int stateBits = (int)this->root.type & 0x8f;  // src: GUESS (low)
                if ((unsigned int)(stateBits - 6) <= 2) {
                    GFxValue_ObjectInterface_Invoke((void**)this->root.objectInterface, (char*)this->root.value, 0, "FadeOutMenu", 0, 0, stateBits == 8);
                    this->fadeIn = false;
                    return 0;
                }
            } else {
                Struct_1405b8e50_payload* payload = (Struct_1405b8e50_payload*)*(char**)&message->data;  // src: GUESS (medium)
                if (payload && *(char*)&payload->unk20)
                    _InterlockedIncrement((volatile long*)&this->showRequestCount);
                result = 0;
                if (!this->fadeIn) {
                    int stateBits = (int)this->root.type & 0x8f;  // src: GUESS (low)
                    if ((unsigned int)(stateBits - 6) <= 2) {
                        GFxValue_ObjectInterface_Invoke((void**)this->root.objectInterface, (char*)this->root.value, 0, "FadeInMenu", 0, 0, stateBits == 8);
                        this->fadeIn = true;
                        return 0;
                    }
                }
            }
        } else {
            Struct_1405b8e50_payload* payload = (Struct_1405b8e50_payload*)*(char**)&message->data;  // src: GUESS (medium)
            if (payload) {
                int subType = payload->unk20 - 1;  // src: GUESS (low)
                if (subType) {
                    int subIndex = subType - 1;  // src: GUESS (low)
                    if (!subIndex) {
                        LoadWaitSpinner_DecRefCount((char*)this);
                        return 0;
                    }
                    if (subIndex == 1) {
                        BSTEventSource_BGSSaveLoadManagerEvent_RegisterSink(*(char**)pSaveLoadManager + 0x18, (char*)&static_cast<BSTEventSinkT<BGSSaveLoadManagerEvent>&>(*this));
                        return 0;
                    }
                } else {
                    LoadWaitSpinner_AddRef((char*)this);
                }
                return 0;
            }
        }
    }
    return result;
}

// sub_1405b9020  name: LoadWaitSpinner::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override)
// sub_1405b9020: refcount-gated dispatch on a2->tag (5 = inc, 6 = dec) calling sub_1401b47f0
BSEventNotifyControl LoadWaitSpinner::ProcessEvent(const BSSystemEvent* event_ /* src: GUESS (medium) */, BSTEventSourceT<BSSystemEvent>* a_eventSource) {
    SKD_FN(1405b9020);
    BSSystemEvent* event = (BSSystemEvent*)event_;  // EVID1 w10: the typed parameter, read as before
    Struct_1405b9020_self* self /* src: GUESS (high) */ = (Struct_1405b9020_self*)(&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this));
    int type;  // src: GUESS (medium)
    if ((event->eventType) == 5) {
        // refcount of self incremented; only the 0->1 transition dispatches
        if (_InterlockedIncrement((volatile long*)&self->requestCount) != 1)
            return BSEventNotifyControl::kContinue;
        type = 1;
    } else if ((event->eventType) == 6) {
        // refcount decremented; only the 1->0 transition dispatches
        if (_InterlockedExchangeAdd((volatile long*)&self->requestCount, -1) != 1)
            return BSEventNotifyControl::kContinue;
        type = 3;
    } else {
        return BSEventNotifyControl::kContinue;
    }
    // UIMessageQueue::AddMessage
    UIMessageQueue_AddMessage(g_pUIMessageQueue, &g_pInterfaceStrings->loadWaitSpinner, type, 0);
    return BSEventNotifyControl::kContinue;
}

// sub_1405b9090  name: LoadWaitSpinner::ProcessEvent  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of BSTEventSink<BSGamerProfileEvent>; 1 of 1 other sourced functions in this slot have the name)
BSEventNotifyControl LoadWaitSpinner::ProcessEvent_b9090(Opaque_1405b9090_form* form /* src: GUESS (medium) */) {
    SKD_FN(1405b9090);
    Struct_1405b9090_self* self /* src: GUESS (high) */ = (Struct_1405b9090_self*)this;
    int messageType;  // src: GUESS (medium)
    if (sub_140cfac60((char*)form) == 4) {
        // Ref count went 0 -> 1: announce the first reference
        if (_InterlockedExchangeAdd((volatile long*)&self->requestCount, 1) + 1 == 1) {
            messageType = 1;
            goto LABEL_6;
        }
    } else if (_InterlockedExchangeAdd((volatile long*)&self->requestCount, -1) == 1) {
        // Ref count went 1 -> 0: announce the last release
        messageType = 3;
    LABEL_6:
        UIMessageQueue_AddMessage(g_pUIMessageQueue, &g_pInterfaceStrings->loadWaitSpinner, messageType, 0);
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1405b9100  name: LoadWaitSpinner::ProcessEvent  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of BSTEventSink<BGSSaveLoadManagerEvent>; 1 of 1 other sourced functions in this slot have the name)
// Refcount transition on object at +0x20; on 0<->1 edge calls sub_1401b47f0 with type 3 or 1.
BSEventNotifyControl LoadWaitSpinner::ProcessEvent_b9100(Struct_1405b9100* info /* src: GUESS (medium) */) {
    SKD_FN(1405b9100);
    LoadWaitSpinner* obj /* src: GUESS (medium) */ = this;
    int msgType;  // src: GUESS (medium)
    if (info->unk00 != 3) {
        if (info->unk01) {
            if (_InterlockedExchangeAdd((volatile long*)&obj->inputContext, -1) == 1) {
                msgType = 3;
                goto L7;
            }
        } else if (_InterlockedExchangeAdd((volatile long*)&obj->inputContext, 1) + 1 == 1) {
            msgType = 1;
            goto L7;
        }
    }
    return BSEventNotifyControl::kContinue;
L7:
    // Only the 0<->1 edge notifies the message queue.
    UIMessageQueue_AddMessage(g_pUIMessageQueue, &g_pInterfaceStrings->loadWaitSpinner, msgType, 0);
    return BSEventNotifyControl::kContinue;
}

// sub_1405b9290  name: LoadWaitSpinner::~LoadWaitSpinner  // src: COMMONLIB (vtable slot 0x0: ~LoadWaitSpinner() override)
// LoadWaitSpinner ctor (vtables, event-sink registration, optional dtor/free by flags)
LoadWaitSpinner* LoadWaitSpinner::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405b9290);
    try {
        // byte-offset access kept: header layout does not cover 0x50 and vtable slots are rewritten raw
        *(void**)this = LoadWaitSpinner_vftable;
        *(void**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this) = LoadWaitSpinner_vftable_BSTEventSink;
        ((Struct_1405b9290_this*)this)->unk38 = LoadWaitSpinner_vftable_BSTEventSink_2;
        ((Struct_1405b9290_this*)this)->unk40 = LoadWaitSpinner_vftable_BSTEventSink_3;
        BSTEventSource_UnregisterSink_b9a40((*(char**)&pSaveLoadManager) + 0x18, &static_cast<BSTEventSinkT<BGSSaveLoadManagerEvent>&>(*this));
        BSWin32GamerProfile* sinkOwner = (BSWin32GamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (low)
        BSTEventSource_BSGamerProfileEvent_UnregisterSink(&sinkOwner->profileEventSource, &static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*this));
        BSWin32SystemUtility* sysUtil = BSWin32SystemUtility_func();  // src: GUESS (medium)
        BSTEventSource_RemoveEventSink_b5f10((EventSource*)&sysUtil->sinks, &static_cast<BSTEventSinkT<BSSystemEvent>&>(*this));
        if ((this->root.type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, (char*)&this->root, (int*)this->root.value);
            this->root.objectInterface = 0;
        }
        ((Struct_1405b9290_this*)this)->unk40 = BSTEventSink_BGSSaveLoadManagerEvent_vftable;
        ((Struct_1405b9290_this*)this)->unk38 = BSTEventSink_BSGamerProfileEvent_vftable;
        *(void**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this) = BSTEventSink_BSSystemEvent_vftable;
        this->Destruct();
        if ((flags & 1) != 0) {
            if ((flags & 4) != 0) {
                crt_global_delete(this, 0x68);
            } else {
                void** manager = GMemory_pGlobalHeap;  // src: GUESS (low)
                ((GMemoryHeap*)manager)->vtbl->Free((GMemoryHeap*)manager, this);
            }
        }
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1405b8d40  name: LoadWaitSpinner::~LoadWaitSpinner  // src: GUESS (confidence: high) (rebinds vtable slots, unregisters event sinks, releases GFx object, tail-calls base dtor sub_14116ed)
// LoadWaitSpinner dtor: rebind vtables, unregister event sinks, tail-call base dtor (sub_1405b8d40).
void LoadWaitSpinner::Destruct_1405b8d40() {
    SKD_FN(1405b8d40);
    IMenu* self = (IMenu*)this;
    (*(void**)self) = LoadWaitSpinner_vftable;
    ((Struct_1405b8d40_self*)self)->systemEventSink = LoadWaitSpinner_vftable_BSTEventSink;
    ((Struct_1405b8d40_self*)self)->profileEventSink = LoadWaitSpinner_vftable_BSTEventSink_2;
    ((Struct_1405b8d40_self*)self)->saveLoadEventSink = LoadWaitSpinner_vftable_BSTEventSink_3;
    // sub_1405b9a40 = MenuEventSource::RemoveTarget
    ((void (*)(void* a, BSTEventSink* b))BSTEventSource_UnregisterSink_b9a40)(&(*(BGSSaveLoadManager**)&pSaveLoadManager)->sinks, (BSTEventSink*)&((Struct_1405b8d40_self*)self)->saveLoadEventSink);
    BSGamerProfile* manager = (BSGamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (low) singleton returned by sub_140cfac80 (BSWin32GamerProfile::GetSingleton)
    // sub_1405b9bd0 = MenuManager::UnregisterMenuPointer
    BSTEventSource_BSGamerProfileEvent_UnregisterSink(&manager->profileEventSource, &((Struct_1405b8d40_self*)self)->profileEventSink);
    BSWin32SystemUtility* bsSystem = BSWin32SystemUtility_func();  // src: GUESS (medium) returns the Win32 system utility
    // sub_1401b5f10 = BSTEventSource::RemoveEventSink; +8 is the sink array of the system utility
    ((void (*)(void* self, void* sink))BSTEventSource_RemoveEventSink_b5f10)(&bsSystem->sinks, &((Struct_1405b8d40_self*)self)->systemEventSink);
    // Flag bit 6 of the dword at +0x50 gates the release of the owned object at +0x48.
    if (((((Struct_1405b8d40_self*)self)->valueType) >> 6) & 1) {
        ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(((Struct_1405b8d40_self*)self)->objectInterface, &((Struct_1405b8d40_self*)self)->objectInterface, ((Struct_1405b8d40_self*)self)->valueHandle);
        ((Struct_1405b8d40_self*)self)->objectInterface = 0;
    }
    ((Struct_1405b8d40_self*)self)->saveLoadEventSink = BSTEventSink_BGSSaveLoadManagerEvent_vftable;
    ((Struct_1405b8d40_self*)self)->profileEventSink = BSTEventSink_BSGamerProfileEvent_vftable;
    ((Struct_1405b8d40_self*)self)->systemEventSink = BSTEventSink_BSSystemEvent_vftable;
    // sub_14116ed80 = IMenu::~IMenu (base dtor)
    self->Destruct();
}

// sub_1405b9170  name: LoadWaitSpinner::AddRef  // src: GUESS (confidence: medium) (atomic increment of self+0x60, on first ref sends a registration message to UIMessageQueue::AddMessa)
// sub_1405b9170: increments counter at +0x60 and registers event sink on first ref
void LoadWaitSpinner::AddRef() {
    SKD_FN(1405b9170);
    if (_InterlockedIncrement((volatile long*)&this->showRequestCount) == 1) {
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->loadWaitSpinner, 1, 0);
    }
}

// sub_1405b91b0  name: LoadWaitSpinner::DecRefCount  // src: GUESS (confidence: medium) (atomic decrement of +0x60 refcount; on zero posts type-3 message to UIMessageQueue::AddMessage; call)
// sub_1405b91b0: atomic decrement of refcount at +0x60, notifies global listener on reaching zero.
void LoadWaitSpinner::DecRefCount() {
    SKD_FN(1405b91b0);
    if (_InterlockedExchangeAdd((volatile long*)&this->showRequestCount, -1) == 1) {
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->loadWaitSpinner, 3, nullptr);
    }
}

// sub_1405b9520  name: LoadWaitSpinner::Create  // src: GUESS (confidence: medium) (allocates 0x68-byte object, registers two sinks)
// Allocates and initializes a LoadWaitSpinner (0x68 bytes) under a TLS tag scope; returns it or null.
// static
LoadWaitSpinner* LoadWaitSpinner::Create() {
    SKD_FN(1405b9520);
    TagScope scope;  // src: GUESS (medium)
    GMemoryHeap* memoryManager = (*(GMemoryHeap**)&GMemory_pGlobalHeap);  // src: GUESS (low)
    LoadWaitSpinner* spinner = (LoadWaitSpinner*)((void* (*)(void*, unsigned, int))memoryManager->vtbl->Alloc_A)(memoryManager, 0x68, 0);  // src: GUESS (medium)
    if (spinner) {
        spinner->IMenu::Construct();  // src: GUESS (low)
        *(void**)spinner = LoadWaitSpinner_vftable;
        *(void**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*spinner) = LoadWaitSpinner_vftable_BSTEventSink;
        *(void**)&static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*spinner) = LoadWaitSpinner_vftable_BSTEventSink_2;  // src: GUESS (confidence: medium) (read off the code: member BSTEventSinkT<BSGamerProfileEvent> (+0x38) and BSTEventSinkT<BGSSaveLoadM)
        *(void**)&static_cast<BSTEventSinkT<BGSSaveLoadManagerEvent>&>(*spinner) = LoadWaitSpinner_vftable_BSTEventSink_3;
        spinner->root.objectInterface = 0;
        spinner->root.type = 0;
        spinner->showRequestCount = 0;
        spinner->fadeIn = 0;
        if (BSScaleformManager_pInstance->LoadMovie(spinner, &spinner->uiMovie, DAT_1420b47e0, 2, 0.0f)) {
            ((GFxMovieView*)spinner->uiMovie)->vtbl->GetVariable((GFxMovieView*)spinner->uiMovie, &spinner->root, str_MenuMc);
        }
        spinner->menuFlags = 0x802;
        spinner->inputContext = 0x13;
        spinner->depthPriority = 0xA;
        BSWin32SystemUtility* sysUtil = BSWin32SystemUtility_func();  // src: GUESS (medium)
        BSTEventSource_AddEventSink(&sysUtil->sinks, &static_cast<BSTEventSinkT<BSSystemEvent>&>(*spinner));  // src: GUESS (low)
        BSGamerProfile* target = (BSGamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (low)
        BSTEventSource_BSGamerProfileEvent_RegisterSink(&target->profileEventSource, &static_cast<BSTEventSinkT<BSGamerProfileEvent>&>(*spinner));  // src: GUESS (low)
    }
    return spinner;  // src: GUESS (low)
}
