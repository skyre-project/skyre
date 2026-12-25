// name: MessageBoxMenu::CloseMessage  // src: GUESS (confidence: medium) (calls RemoveMessageFromQueue on the global service, clears its flag at +0x30, then runs a follow-up )
// Resolves the global service with a1's ref-counted holder, then releases the holder reference on scope exit.
#include "polymorphic_object.h"
#include "types/MessageBoxData.h"
#include "types/IMenu.h"
#include "types/MessageBoxMenu.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

// sub_140963410 = MessageBoxMenu::RemoveMessageFromQueue (comment use only)
extern "C" void* DAT_1432583f8;

namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};

struct RefHold {
    RcObj* p;  // object whose vtable slot 0 is the release path
    RcObj* keep;  // holder that was ref-counted on construction
    ~RefHold() {
        if (keep) {
            (*(void (**)(void*, int))(*(char**)keep + 8))(keep, 0);
            if (_InterlockedExchangeAdd(&keep->rc, -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

extern "C" void sub_140963370(MessageBoxData* ref /* src: GUESS (medium) */) {
    MessageBoxMenu* service = (MessageBoxMenu*)g_pMessageBoxMenu;  // src: GUESS (medium) global service pointer
    if (service && ref) {
        RefHold hold;  // src: GUESS (medium) scope guard for the holder reference
        hold.p = nullptr;
        hold.keep = nullptr;
        RcObj* holder = (RcObj*)ref->callback;  // src: GUESS (medium) holder at +0x40
        if (holder) {
            hold.keep = holder;
            _InterlockedIncrement(&holder->rc);
            hold.p = holder;
        }
        service->RemoveMessageFromQueue(ref);
        *((char*)(&service->isPopulated)) = 0;  // clears the flag byte at +0x30
        ((MessageBoxMenu*)service)->ShowMessage();
    }
}
