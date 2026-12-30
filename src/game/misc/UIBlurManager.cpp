// UIBlurManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UIBlurManager.h
#include "types/UIBlurManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSDefaultObjectManager;
struct BSTEventSink;

// Opaque_14098c9c0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098c9c0_value;
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);
extern "C" void* DAT_14219d180;
extern "C" void* DAT_14219d6f0;
extern "C" char DAT_14219ddea;
extern "C" int DAT_14219deb8;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_1419844a0[];
extern "C" char DAT_1418fd688[];
extern "C" UIBlurManager* DAT_143230018;
extern "C" void DefaultObjectsReadyEvent_UnregisterSink(BSTEventSink*);  // 14031b800
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14098c9c0  name: UIBlurManager::ProcessEvent  // src: LE_MAP (?ProcessEvent@UIBlurManager@@UAE?AW4NotifyControl@BSEvent@@ABUEvent@DefaultObjectsReadyEvent@@PAV?$BSTEventSource@UEvent@DefaultObjectsReadyEvent@@@@@Z, matched by vtable slot 0x1 of UIBlurManager)
// Thread-safe static init and store to a1 + 0x10
BSEventNotifyControl UIBlurManager::ProcessEvent() {
    SKD_FN(14098c9c0);
    UIBlurManager* const self_ = this;
    try {
        if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor(&g_BGSDefaultObjectManager);
                crt_atexit(dtor_14173c080);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        }
    } catch (...) {
        throw;
    }
    Opaque_14098c9c0_value* value = nullptr;  // src: GUESS (medium) (stored to this + 0x10)
    if (g_UIBlurManager_ProcessEvent_flag != 0) {
        value = (Opaque_14098c9c0_value*)g_UIBlurManager_ProcessEvent_ptr;
    }
    *(void**)&self_->blurEffect = value;
    return BSEventNotifyControl::kContinue;
}

// sub_14098cb10  name: UIBlurManager::~UIBlurManager  // src: COMMONLIB (vtable slot 0x0: ~UIBlurManager() override)
// sub_14098cb10: ~BSTEventSink<DefaultObjectsReadyEvent::Event> (scalar deleting dtor, size 0x20 free when a2&1)
UIBlurManager* UIBlurManager::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14098cb10);
    try {
        *(void**)this = UIBlurManager_vftable;
        DefaultObjectsReadyEvent_UnregisterSink(this);  // src: GUESS (low)
        *(void**)this = BSTEventSink_DefaultObjectsReadyEvent_Event_vftable;
        g_pUIBlurManager = 0;
        // deleting-dtor variant: bit 0 requests freeing the 0x20-byte object
        if (freeFlags & 1)
            operator_delete_sized(this, 0x20);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
