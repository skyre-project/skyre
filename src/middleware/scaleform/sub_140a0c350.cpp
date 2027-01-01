// name: SkyrimScript::A0x0d8d4b7e::`anonymous namespace'::GiftMenuCallbackFunc::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IGiftMenuScriptCallback; the name our header has for it from CommonLib; LE: operator())
// Builds a 3-tagged Variant from a2 and dispatches it through the vtable of *(a1+0x18) at slot 0x158, then releases it.

#include "script_arguments.h"
#include "types/BSScript__IVirtualMachine.h"

namespace {
// Struct_140a0c350_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a0c350_a1 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140a0c350_a1) == 0x20, "Struct_140a0c350_a1 layout");
}


extern "C" void sub_140a0c350(Struct_140a0c350_a1* callTarget /* src: GUESS (medium) */, unsigned int intValue /* src: GUESS (medium) */) throw(...) {
    auto vm = (BSScript__IVirtualMachine*)callTarget->unk18;
    vm->ReturnFromLatent(callTarget->unk10, &script::Returned<int>::Pack(intValue));
}
