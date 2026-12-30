// name: AIProcedure_ExecuteScoped  // src: GUESS (confidence: low) (thin wrapper; sets TLS tag 0x20, calls one function on self fields, returns its result)
// sub_14152bb50: sets TLS scope tag 0x20 around sub_140fee650(a1->+0x30, a1->+0x48, a1->+0x10, a1->+0x61, 0) and restores it.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_14152bb50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14152bb50_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* cullingProcess;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    void* objects;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x11];
    char unk61;  // 61
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_14152bb50_self) == 0x68, "Struct_14152bb50_self layout");
}

// Known name: BSCullingProcess::ProcessObjectArray (comment only; symbol stays sub_140fee650)
extern "C" void* BSCullingProcess_ProcessObjectArray(void*, void*, void*, unsigned char, char) throw(...);  // 140fee650

namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v);
    ~TagScope();
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
__forceinline TagScope::TagScope(unsigned v) {
    old = core1_tlsAllocTag;
    core1_tlsAllocTag = v;
}
__forceinline TagScope::~TagScope() {
    core1_tlsAllocTag = old;
}
}

extern "C" void* sub_14152bb50(Struct_14152bb50_self* self /* src: GUESS (medium) */) throw(...) {
    TagScope tagScope(0x20);  // src: GUESS (high) scope tag 0x20 set for the callee's duration
    void* result = BSCullingProcess_ProcessObjectArray(self->cullingProcess,
                                                       self->objects,
                                                       self->unk10,
                                                       (unsigned char)self->unk61,
                                                       0);  // src: GUESS (medium) result is the callee's return value
    return result;  // src: GUESS (high) returned unchanged from the callee
}
