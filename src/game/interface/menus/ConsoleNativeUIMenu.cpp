// ConsoleNativeUIMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConsoleNativeUIMenu.h
#include "types/IMenu.h"
#include "types/ConsoleNativeUIMenu.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419711d8[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete(void* block, int size) throw(...);  // 141177a80
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned* slot;  // src: GUESS (medium) TLS tag slot being overridden
    unsigned old;  // src: GUESS (medium) previous tag value, restored on exit
    TagScope(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};

// sets the menu's vtable on entry; the dtor does nothing more than end the scope
struct DtorScope14090f650 {
    explicit DtorScope14090f650(ConsoleNativeUIMenu* menu) { *(void**)menu = ConsoleNativeUIMenu_vftable; }
    ~DtorScope14090f650() {}
};
}

// sub_14090f5d0  name: ConsoleNativeUIMenu::ConsoleNativeUIMenu  // src: LE_MAP (??0ConsoleNativeUIMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ConsoleNativeUIMenu ctor: base ctor call, init +0x30 flag, vptr, +0x1c = 1; returns this.
ConsoleNativeUIMenu* ConsoleNativeUIMenu::Construct() {
    SKD_FN(14090f5d0);
    this->IMenu::Construct();
    this->unk30 = 0;
    *(void**)this = ConsoleNativeUIMenu_vftable;
    this->menuFlags = 1;
    return this;
}

// sub_14090f650  name: ConsoleNativeUIMenu::~ConsoleNativeUIMenu  // src: COMMONLIB (vtable slot 0x0: ~ConsoleNativeUIMenu() override)
// ConsoleNativeUIMenu scalar deleting destructor (sub_14090f650)
// body: MUDCRAB (unmapped/support/Obj90f650.cpp)
ConsoleNativeUIMenu* ConsoleNativeUIMenu::DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14090f650);
    DtorScope14090f650 scope(this);
    this->Destruct();
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
            return this;
        }
        crt_global_delete(this, 0x38);
    }
    return this;
}

// sub_14090f6c0  name: ConsoleNativeUIMenu::Create  // src: GUESS (confidence: medium) (allocates 0x38 bytes via global manager, sets vptr and state, returns the new menu object)
// sub_14090f6c0: TLS-tagged allocate of 0x38-byte ConsoleNativeUIMenu-like object; init vptr/flags, else null.
// static
ConsoleNativeUIMenu* ConsoleNativeUIMenu::Create() {
    SKD_FN(14090f6c0);
    TagScope tag(&core1_tlsAllocTag, 0x46);  // src: GUESS (medium) RAII guard for the allocation tag
    GMemoryHeap* allocator = GMemory_pGlobalHeap;  // src: GUESS (medium) global memory manager object
    // Allocate 0x38 bytes via the manager's vtable slot 0x50 (no header for the manager type).
    ConsoleNativeUIMenu* obj = (ConsoleNativeUIMenu*)((void* (*)(void*, unsigned, int))allocator->vtbl->Alloc_A)(allocator, 0x38, 0);  // src: GUESS (medium) freshly allocated object
    if (obj) {
        obj->IMenu::Construct();  // src: GUESS (low)
        *(void**)obj = ConsoleNativeUIMenu_vftable;  // vptr
        obj->unk30 = 0;  // clear flag byte
        obj->menuFlags = 1;  // initial state
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
