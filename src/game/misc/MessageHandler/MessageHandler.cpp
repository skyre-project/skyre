// MessageHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MessageHandler.h
#include "types/MessageHandler.h"
#include <stddef.h>
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BSCoreMessage;

namespace {
// Struct_140fdc660_subobject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fdc660_subobject {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fdc660_subobject) == 0x18, "Struct_140fdc660_subobject layout");
}
struct Opaque_140fdc970_cur;
extern "C" char DAT_141a6bdc8[];
extern "C" char* DAT_14332ded0;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" BSCoreMessage* BSCoreMessage_ctor(void* a);  // 140ce1bb0
extern "C" char vtbl_141a6bdc8[];
extern "C" void* DAT_143275140;
extern "C" void BSTArrayBase_dtor_e0ca0(void* p) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p) throw(...);  // 140ce0f30
extern "C" void BSCoreMessage_dtor_e16e0(void* a) throw(...);  // 140ce16e0
extern "C" void operator_delete_sized(void* p, unsigned long long size) throw(...);  // 1415a743c
namespace {

struct Base {
    void* vftable;
    __forceinline ~Base() throw(...) {
        BSCoreMessage_dtor_e16e0(&vftable);
    }
};

// +0x18: the array count, destroyed first (members are destroyed in reverse order)
struct Sub18 {
    int count;
    int pad;
    void* unk;
    __forceinline ~Sub18() throw(...) {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

// +0x08: the array holder that Deallocate frees
struct Sub08 {
    void* ptr;
    void* unk;
    __forceinline ~Sub08() throw(...) {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct MessageHandler_140fdd250 : Base {
    Sub08 m08;
    Sub18 m18;
    __forceinline ~MessageHandler_140fdd250() {
        vftable = vtbl_141a6bdc8;
        if (g_pCondDelObj == (void*)this)
            g_pCondDelObj = nullptr;
        if (g_pMessageHandler == (void*)this)
            g_pMessageHandler = nullptr;
        if (m08.ptr) {
            BSTArrayHeapAllocator_Deallocate(&m08.ptr);
            m18.count = 0;
        }
    }
};

}
extern "C" long long MessageHandler_ShowMessageBoxWithCBTHook(MessageHandler* self, const char* str, unsigned int flags);
extern "C" char DAT_14332ded9;
extern "C" char str_141a6be10[];
extern "C" void* DAT_14332def0;

// sub_140fdc660  name: MessageHandler::MessageHandler  // src: GUESS (confidence: high) (calls base ctor, stores vptr at +0, constructs members at +8/+0x18, sets flag at +0x20, publishes to)
// sub_140fdc660: MessageHandler ctor: base ctor, vptr, member ctors at +8/+0x18, flag at +0x20, publish to global singleton.
MessageHandler* MessageHandler::Construct(char flag /* src: GUESS (medium) */) {
    SKD_FN(140fdc660);
    try {
        BSCoreMessage_ctor(this /* src: GUESS (low) */);
    } catch (...) { throw; }
    *(char**)this = MessageHandler_vftable;
    Struct_140fdc660_subobject* subobject = (Struct_140fdc660_subobject*)&this->handlers;  // src: GUESS (medium) // member at +8
    try {
        BSTArrayHeapAllocator_ctor(subobject);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor(&subobject->arraySize);
    } catch (...) { throw; }
    ((char*)this)[0x20] = flag;  // +0x20 flag
    g_pCondDelObj = (char*)this;  // publish singleton
    return this;  // src: GUESS (low)
}

// sub_140fdc970  name: MessageHandler::~MessageHandler  // src: GUESS (confidence: high) (destructor pattern: resets vtable, unlinks self from two globals, releases members, tail-calls base )
// MessageHandler dtor: unlink from the two globals, release member at +8, destroy members, tail-call base dtor.
void MessageHandler::Destruct() {
    SKD_FN(140fdc970);
    (*(const MessageHandler_vtbl**)this) = (const MessageHandler_vtbl*)vtbl_141a6bdc8;
    Opaque_140fdc970_cur* cur = (Opaque_140fdc970_cur*)((*(void**)&g_pCondDelObj));  // src: GUESS (medium)
    if (cur == (void*)this) cur = 0;
    (*(void**)&g_pCondDelObj) = cur;
    cur = (Opaque_140fdc970_cur*)(g_pMessageHandler);
    if (cur == (void*)this) cur = 0;
    g_pMessageHandler = cur;
    if (*(void**)&this->handlers) {
        BSTArrayHeapAllocator_Deallocate(&this->handlers);  // src: GUESS (low)
        this->handlers.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->handlers.size);  // src: GUESS (low)
    BSTArrayHeapAllocator_dtor(&this->handlers);  // src: GUESS (low)
    BSCoreMessage_dtor_e16e0(this);
}

// sub_140fdd250  name: MessageHandler::~MessageHandler  // src: GUESS (confidence: high) (scalar deleting wrapper; runs the dtor body, then frees 0x28 bytes when flags&1)
// sub_140fdd250: MessageHandler scalar deleting destructor (size 0x28).
// body: MUDCRAB (unmapped/support/MessageHandler_fdd250.cpp)
MessageHandler* MessageHandler::DeletingDtor(unsigned int flags) noexcept {
    SKD_FN(140fdd250);
    MessageHandler_140fdd250* self = (MessageHandler_140fdd250*)this;
    self->MessageHandler_140fdd250::~MessageHandler_140fdd250();
    if (flags & 1)
        operator_delete_sized(self, 0x28);
    return (MessageHandler*)self;
}

// sub_140fdcc00  name: MessageHandler::MenuMessageBoxYesNoAll  // src: LE_MAP (?MenuMessageBoxYesNoAll@MessageHandler@@SAHPBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.6 above the next one)
// static
long long MessageHandler::MenuMessageBoxYesNoAll(MessageHandler* self /* src: GUESS (medium) */) {
    SKD_FN(140fdcc00);
    // global flag is raised for the duration of the call
    g_MessageHandler_flag_5 = 1;
    s64 handlerResult = MessageHandler_ShowMessageBoxWithCBTHook(self, str_Confirm, 0x2033);  // src: GUESS (low)
    g_MessageHandler_flag_5 = 0;
    return handlerResult;  // src: GUESS (low)
}

// sub_140fdcdb0  name: MessageHandler::UnhookWindowsHook  // src: GUESS (confidence: medium) (calls UnhookWindowsHookEx on a global hook handle, then nulls that global)
// sub_140fdcdb0: if (DAT_14332def0) { result = UnhookWindowsHookEx(hook); DAT_14332def0 = 0; } return result;
// static
int MessageHandler::UnhookWindowsHook() {
    SKD_FN(140fdcdb0);
    BOOL unhooked;  // src: GUESS (medium) holds the UnhookWindowsHookEx result
    if (MessageHandler_hMessageBoxHook) {
        unhooked = UnhookWindowsHookEx((HHOOK)MessageHandler_hMessageBoxHook);
        MessageHandler_hMessageBoxHook = nullptr;
    }
    return unhooked;  // src: GUESS (low)
}
