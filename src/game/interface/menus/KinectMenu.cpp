// KinectMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/KinectMenu.h
#include "types/GMemoryHeap.h"
#include "types/BSTMessageQueue.h"
#include "types/Struct_140378e80.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/MemoryManager.h"
#include "types/IMenu.h"
#include "types/KinectMenu.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/BSTEventSink.h"
#include "types/UI.h"
#include "types/InterfaceStrings.h"
#include "types/GFxMovieView.h"
#include "global_names.h"  // global names

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1405b83f0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b83f0_slot {
    unsigned char _pad_0[0x8];
    int messageType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* payload;                        // 10  src: GUESS (medium)
    char isPooled;                         // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1405b83f0_slot) == 0x20, "Struct_1405b83f0_slot layout");
}

namespace {
// Struct_1405b83f0_msgQueue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b83f0_msgQueue {
    unsigned char _pad_0[0x8];
    char* messageQueue;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x368];
    unsigned int slotCount;  // 378  src: GUESS (low)
    unsigned char _pad_37C[0x4];
};
static_assert(sizeof(Struct_1405b83f0_msgQueue) == 0x380, "Struct_1405b83f0_msgQueue layout");
}

// Opaque_1405b83f0_templ: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405b83f0_templ;
extern "C" void KinectMenu_UpdateDisabledState(KinectMenu* self);  // 1405b8620
extern "C" void BSTEventSource_MenuOpenCloseEvent_RegisterSink(void* a, void* b);  // 1403ccde0
extern "C" char DAT_1418f4df0[];
extern "C" char DAT_1418f4e40[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char* DAT_14219e5c0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420b47d0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_1421a05c0;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void operator_delete_sized(void* p, unsigned int n);  // 1415a743c
extern "C" void KinectMenu_ProcessVoiceRecognitionEvent(IMenu* self, void* a2);  // 1405b8770
namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x46; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void BSTEventSource_UnregisterSink(char* self, void* a2);  // 1403cd9e0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80
extern "C" char vtbl_14185ec08[];
extern "C" char vtbl_1418f4df0[];
extern "C" char vtbl_1418f4e40[];
extern "C" void* DAT_143275ae0;
namespace {
struct BaseIMenu {
    void* vptr;
    char pad08[0x28];
    __forceinline ~BaseIMenu() {
        IMenu_dtor_6ed80(&vptr);
    }
};

struct BaseSink {
    void* vptr;
    __forceinline ~BaseSink() {
        vptr = vtbl_14185ec08;
    }
};

struct MemberGFxVal {
    void* unk38;
    unsigned int type40;
    unsigned int pad44;
    int* data48;
    __forceinline ~MemberGFxVal() {
        if ((type40 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(unk38, reinterpret_cast<char*>(this), data48);
            unk38 = nullptr;
        }
    }
};

struct KinectMenu_1405b8a40 : BaseIMenu, BaseSink {
    MemberGFxVal val;
    __forceinline ~KinectMenu_1405b8a40() {
        BaseIMenu::vptr = vtbl_1418f4df0;
        BaseSink::vptr = vtbl_1418f4e40;
        BSTEventSource_UnregisterSink(UI_pInstance + 8, static_cast<BaseSink*>(this));
    }
};
}
namespace {
// Struct_1405b8770_eventData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b8770_eventData {
    unsigned char _pad_0[0x10];
    int eventType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* command;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405b8770_eventData) == 0x20, "Struct_1405b8770_eventData layout");
}
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);  // 140cf6160
// class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {

struct GFxVal {
    void* pInterface;
    unsigned int type;
    union {
        int* pString;
        bool bVal;
    };

    __forceinline GFxVal(int* s /* src: GUESS (low) */) : pInterface(nullptr), type(4), pString(s) {}
    __forceinline GFxVal(bool b /* src: GUESS (low) */) : pInterface(nullptr), type(2), bVal(b) {}

    __forceinline ~GFxVal() {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pInterface, this, pString);
        }
    }
};

// Reads the display-object flag bits of the menu's movie-related state.
__forceinline char IsDisplayObj(char* menu /* src: GUESS (medium) */) {
    return ((*(unsigned int*)(menu + 0x40) & 0x8F) == 8);
}

// Forwards a method name and argument array to the movie's Invoke with the display-object flag.
__forceinline void Invoke(char* menu /* src: GUESS (medium) */, const char* name /* src: GUESS (high) */, GFxVal* args /* src: GUESS (medium) */, uintptr_t count /* src: GUESS (medium) */) {
    GFxValue_ObjectInterface_Invoke(
        *(void***)(menu + 0x38),
        *(char**)(menu + 0x48),
        0,
        name,
        args,
        count,
        IsDisplayObj(menu));
}

}
extern "C" char DAT_1418f4e50[];
extern "C" char DAT_1418f4e60[];
namespace {
struct TagScope_1405b8b10 {
    unsigned old;  // src: GUESS (medium) saved previous TLS tag
    explicit TagScope_1405b8b10(unsigned v /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1405b8b10() { core1_tlsAllocTag = old; }
};
}

// sub_1405b8270  name: KinectMenu::KinectMenu  // src: EXE (RTTI KinectMenu; constructor stores vtbl_1418f4df0)
// KinectMenu::KinectMenu(this) -- base init, vtable setup, menu registration, field init
KinectMenu* KinectMenu::Construct() {
    SKD_FN(1405b8270);
    this->IMenu::Construct();
    (*(void**)this) = KinectMenu_vftable;
    (*(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this)) = KinectMenu_vftable_BSTEventSink;
    *(void**)(&this->root) = 0;
    // offset 0x40 is inside the root GFxValue block; cleared as a raw dword
    this->root.type = 0;
    // uiMovie is the out-slot for the loaded movie
    if (BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, "KinectMenu", 3, 0.0f)) {
        void* obj = this->uiMovie;  // src: GUESS (medium)
        (*(void (**)(void*, void*, const char*))(*(char**)obj + 0x88))(obj, &this->root, "Menu_mc");
    }
    this->menuFlags = 0x18800;
    this->depthPriority = 6;
    this->UpdateDisabledState();
    ::BSTEventSource_MenuOpenCloseEvent_RegisterSink(&((UI*)UI_pInstance)->sinks, &(*(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this)));
    return this;
}

// sub_1405b83f0  name: KinectMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// Dispatches on a2->+8 state with a TLS-tagged scope guard (tag 0x46 at tls+0x768).
unsigned int KinectMenu::ProcessMessage_1405b83f0(UIMessage* message /* src: GUESS (medium) */) {
    SKD_FN(1405b83f0);
    TagScope tag;  // src: GUESS (low) RAII tag restore
    unsigned int result = 0;  // src: GUESS (medium) return value
    if (message) {
        int messageState = message->type;  // src: GUESS (medium) state field at +8
        if (messageState) {
            int stateIndex = messageState - 1;  // src: GUESS (low)
            if (stateIndex) {
                if (stateIndex == 1) {
                    if (!bUseKinect_Controls) {
                        InterfaceStrings* uiRoot = g_pInterfaceStrings;  // src: GUESS (low)
                        Struct_1405b83f0_msgQueue* msgQueue = (Struct_1405b83f0_msgQueue*)g_pUIMessageQueue;  // src: GUESS (low)
                        unsigned int slotCount = msgQueue->slotCount;  // src: GUESS (low) queue count
                        if (slotCount < 0x40) {
                            Struct_1405b83f0_slot* slot = (Struct_1405b83f0_slot*)&((Struct_Holder_cap_el*)msgQueue)[(unsigned long long)(slotCount + 0x1c)];  // src: GUESS (low)
                            BSFixedString_assign_b11e0((char**)slot, (char**)(uint64_t*)&uiRoot->kinectMenu.data);
                            slot->messageType = 3;
                            slot->payload = 0;
                            slot->isPooled = 1;
                            // queue append: new entry goes at the current count, then the count is bumped
                            char* loc = (char*)&((Struct_Holder_cap_el*)msgQueue)[(unsigned long long)(msgQueue->slotCount + 0x1c)];  // src: GUESS (low)
                            ((BSTMessageQueue*)&msgQueue->messageQueue)->Push(&loc);
                            ++*(int*)&msgQueue->slotCount;
                        } else {
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            Struct_1405b83f0_slot* slot = (Struct_1405b83f0_slot*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low)
                            if (slot) {
                                Opaque_1405b83f0_templ* templ = (Opaque_1405b83f0_templ*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
                                BSFixedString_ctor_b1040((void**)slot, (void* const*)templ);
                                slot->messageType = 0xE;
                                slot->payload = 0;
                                slot->isPooled = 1;
                            } else {
                                slot = 0;
                            }
                            char* loc = (char*)slot;  // src: GUESS (low)
                            BSFixedString_assign_b11e0((char**)slot, (char**)(uint64_t*)&uiRoot->kinectMenu.data);
                            slot->messageType = 3;
                            slot->payload = 0;
                            slot->isPooled = 0;
                            if (!((BSTMessageQueue*)&msgQueue->messageQueue)->Push(&loc)) {
                                slot = (Struct_1405b83f0_slot*)loc;
                                if (slot) {
                                    BSFixedString_Release((clib::BSFixedString*)slot);
                                    operator_delete_sized(slot, 0x20);
                                }
                            }
                        }
                    }
                } else {
                    result = 2;
                }
            } else {
                result = bUseKinect_Controls == 0;
            }
        } else if (*(char**)message == g_pInterfaceStrings->kinectMenu.data) {
            this->UpdateDisabledState();
            if (message->data)
                KinectMenu_ProcessVoiceRecognitionEvent(this, message->data);
        }
    }
    return result;
}

// sub_1405b8600  name: KinectMenu::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override)
// sub_1405b8600: calls sub_1405b8620(a1 - 0x30) and returns 0.
BSEventNotifyControl KinectMenu::ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSourceT<MenuOpenCloseEvent>* a_eventSource) {
    SKD_FN(1405b8600);
    BSTEventSink* self /* src: GUESS (medium) */ = (BSTEventSink*)(&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this));
    // Steps back from the BSEventNotifyControl subobject to the enclosing menu.
    KinectMenu_UpdateDisabledState((KinectMenu*)((char*)self - 0x30));
    return BSEventNotifyControl::kContinue;
}

// sub_1405b8a40  name: KinectMenu::~KinectMenu  // src: COMMONLIB (vtable slot 0x0: ~KinectMenu() override)
// sub_1405b8a40: KinectMenu scalar deleting destructor
KinectMenu* KinectMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405b8a40);
    KinectMenu_1405b8a40* self /* src: GUESS (high) */ = (KinectMenu_1405b8a40*)this;
    self->KinectMenu_1405b8a40::~KinectMenu_1405b8a40();
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete(reinterpret_cast<__int64>(self));
        } else {
            void* heap = GMemory_pGlobalHeap;  // src: GUESS (medium) (allocator object passed to its free slot)
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)self);
        }
    }
    return (KinectMenu*)self;
}

// sub_1405b8770  name: KinectMenu::ProcessVoiceRecognitionEvent  // src: GUESS (confidence: medium) (switch on event code invokes Scaleform SetNormal/SetNoisy/OnCommandSuccess methods; called from Kine)
// sub_1405b8770: dispatches voice recognition / Kinect status events to Scaleform movie methods
void KinectMenu::ProcessVoiceRecognitionEvent(void* eventData__p) {
    SKD_FN(1405b8770);
    IMenu* self /* src: GUESS (high) */ = (IMenu*)this;
    Struct_1405b8770_eventData* eventData /* src: GUESS (low) */ = (Struct_1405b8770_eventData*)eventData__p;
    if (!self->uiMovie)
        return;

    switch (eventData->eventType) {
    case 0:
        Invoke((char*)self, "SetNormal", nullptr, 0);
        break;
    case 1:
    case 3:
        Invoke((char*)self, "SetDisabled", nullptr, 0);
        break;
    case 2:
        Invoke((char*)self, "SetNoisy", nullptr, 0);
        break;
    case 4:
        Invoke((char*)self, "SetTooQuiet", nullptr, 0);
        break;
    case 5:
        Invoke((char*)self, "SetTooLoud", nullptr, 0);
        break;
    case 6:
        Invoke((char*)self, "SetTooFast", nullptr, 0);
        break;
    case 7:
        Invoke((char*)self, "SetTooSlow", nullptr, 0);
        break;
    case 8:
        Invoke((char*)self, "SetNotUnderstood", nullptr, 0);
        break;
    case 9: {
        GFxVal val((int*)eventData->command);  // src: GUESS (medium)
        Invoke((char*)self, "OnCommandSuccess", &val, 1);
        UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuOK.data);
        break;
    }
    case 10: {
        GFxVal val((int*)eventData->command);  // src: GUESS (medium)
        Invoke((char*)self, "OnCommandFail", &val, 1);
        UIUtils_PlayMenuSound_920a0(g_pInterfaceStrings->uiMenuCancel.data);
        break;
    }
    case 11: {
        GFxVal val(true);  // src: GUESS (medium)
        Invoke((char*)self, "SetShouting", &val, 1);
        break;
    }
    case 12: {
        GFxVal val(false);  // src: GUESS (medium)
        Invoke((char*)self, "SetShouting", &val, 1);
        break;
    }
    default:
        break;
    }
}

// sub_1405b8b10  name: KinectMenu::Create  // src: GUESS (confidence: medium) (allocates 0x50-byte object, constructs, calls LoadMovie, registers, returns it)
// sub_1405b8b10: KinectMenu factory: allocate 0x50-byte menu, construct, register, return (TLS tag 0x768 scoped to 0x46)
// static
void* KinectMenu::Create() {
    SKD_FN(1405b8b10);
    TagScope_1405b8b10 g(0x46);  // src: GUESS (low) RAII guard restoring the TLS alloc tag on return
    KinectMenu* menu = 0;  // src: GUESS (medium) KinectMenu instance being built
    char* memMgr = (*(char**)&GMemory_pGlobalHeap);  // src: GUESS (medium) allocator; slot 0x50 is alloc
    menu = (KinectMenu*)((void* (*)(void*, unsigned int, int))(*(const GMemoryHeap_vtbl**)memMgr)->Alloc_A)(memMgr, 0x50, 0);
    if (menu) {
        menu->IMenu::Construct();  // src: GUESS (low)
        (*(void**)menu) = KinectMenu_vftable;
        *(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*menu) = KinectMenu_vftable_BSTEventSink;
        menu->root.objectInterface = 0;
        menu->root.type = 0;
        // register with the scaleform manager; on success, hook the returned interface
        if (BSScaleformManager_pInstance->LoadMovie(menu, &menu->uiMovie, str_KinectMenu, 3, 0.0f)) {
            char* iface = (char*)menu->uiMovie;  // src: GUESS (medium) movie interface returned by LoadMovie
            ((GFxMovieView*)iface)->vtbl->GetVariable((GFxMovieView*)iface, &menu->root, str_MenuMc);
        }
        menu->menuFlags = 0x18800;
        menu->depthPriority = 6;
        menu->UpdateDisabledState();  // src: GUESS (low)
        BSTEventSource_MenuOpenCloseEvent_RegisterSink((char*)&((UI*)UI_pInstance)->sinks.data, &static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*menu));  // src: GUESS (low)
    }
    return menu;  // src: GUESS (low)
}
