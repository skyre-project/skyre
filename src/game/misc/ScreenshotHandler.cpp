// ScreenshotHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScreenshotHandler.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1407b4e80.h"
#include "types/UserEvents.h"
#include "types/InputEvent.h"
#include "types/ScreenshotHandler.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418f02e0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned DAT_14369a278;
extern "C" UserEvents* DAT_1432048d0;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140960c80  name: ScreenshotHandler::~ScreenshotHandler  // src: COMMONLIB (vtable slot 0x0: ~ScreenshotHandler() override)
// MenuEventHandler scalar deleting destructor: set vptr; if (flags & 1) sized-delete(this, 0x18); return this.
ScreenshotHandler* ScreenshotHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140960c80);
    *(char**)this = MenuEventHandler_vftable;
    // bit 0 of flags selects the sized delete (deleting-destructor variant)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;
}

// sub_140961ea0  name: ScreenshotHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
char ScreenshotHandler::ProcessButton(float* ref /* src: GUESS (low) */) {
    SKD_FN(140961ea0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    TagScope tagGuard((unsigned*)&tls->memContext, 0x46);  // src: GUESS (medium)  // restores the TLS tag on return
    char result;  // src: GUESS (medium)
    if (ref[0xA] == 0.0f || ref[0xB] != 0.0f) {
        result = 0;
    } else {
        UserEvents* gameData = g_pUserEvents;  // src: GUESS (low)
        void* obj = (*(void* (**)(void*))(*(char**)ref + 0x10))(ref);  // src: GUESS (low)
        *((char*)&this->screenshotQueued) = *(void**)obj == (void*)gameData->screenshot.data;
        gameData = g_pUserEvents;
        obj = (*(void* (**)(void*))(*(char**)ref + 0x10))(ref);
        *((char*)&this->multiScreenshotQueued) = *(void**)obj == (void*)gameData->multiScreenshot.data;
        result = 1;
    }
    return result;
}

// sub_140962370  name: ScreenshotHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
bool ScreenshotHandler::CanProcess(InputEvent* a_event /* src: GUESS (high) */) {
    SKD_FN(140962370);
    UserEvents* manager = g_pUserEvents;  // src: GUESS (low)
    bool canProcess = true;  // src: GUESS (medium)
    // Event is rejected unless its key (vtable slot 0x10 getter) matches one of the two stored slots.
    if (*(void**)(a_event->QUserEvent()) != (void*)manager->screenshot.data) {
        UserEvents* manager2 = g_pUserEvents;  // src: GUESS (low)
        if (*(void**)(a_event->QUserEvent()) != (void*)manager2->multiScreenshot.data)
            return false;
    }
    return canProcess;  // src: GUESS (low)
}
