// name: ActionOutput::ActionOutput  // src: LE_MAP (matched by hand, confidence: medium: body, callers; ActionOutput::ActionOutput: two empty animation event names and a result of 0; callers make it next to an ActionInput for BGSActionData)
// sub_14023fea0 -- constructor of an object with two BSFixedString members (+0, +8) both initialised
// from the shared empty-string getter sub_14017eed0() via sub_140eb1040(member, str), followed by
// zeroed scalar fields (+0x10 dword, +0x18/+0x20 qword, +0x28 dword). The member dtors (sub_140eb1100)
// exist only for unwinding if the second member's ctor throws -> -2 EH frame + nop after the first.
#include <new>
typedef unsigned long long u64;
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0: empty BSFixedString getter
extern "C" void BSFixedString_ctor_b1040(void* self, void* s);  // 140eb1040: BSFixedString ctor from string
extern "C" void BSFixedString_Release(void* self);  // 140eb1100: BSFixedString dtor

namespace {
struct FixedStr {
    u64 p;
    FixedStr() { BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
    ~FixedStr() { BSFixedString_Release(this); }
};
struct Obj {
    FixedStr a;  // +0
    FixedStr b;  // +8
    unsigned f10;
    u64 f18;
    u64 f20;
    unsigned f28;
    Obj() {
        f10 = 0;
        f18 = 0;
        f20 = 0;
        f28 = 0;
    }
};
}

extern "C" Obj* sub_14023fea0(Obj* self) {
    return new (self) Obj();
}
