// name: SkyrimScript::A0x0d8d4b7e::`anonymous namespace'::GiftMenuCallbackFunc::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IGiftMenuScriptCallback; the name our header has for it from CommonLib; LE: operator())
// Builds a 3-tagged Variant from a2 and dispatches it through the vtable of *(a1+0x18) at slot 0x158, then releases it.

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
struct Variant {
    long long type;
    unsigned long long value;
    long long pad[2];
};

extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00

extern "C" void sub_140a0c350(Struct_140a0c350_a1* callTarget /* src: GUESS (medium) */, unsigned int intValue /* src: GUESS (medium) */) {
    try {
        Variant v;
        volatile long long t = 0;
        *(volatile int*)&t = 3;
        char* obj = (char*)callTarget->unk18;
        v.type = t;
        v.value = intValue;
        (*(void (**)(void*, unsigned int, Variant*))(*(char**)obj + 0x158))(obj, callTarget->unk10, &v);
        BSScript_Variable_Cleanup(&v);
    } catch (...) {
        throw;
    }
}
