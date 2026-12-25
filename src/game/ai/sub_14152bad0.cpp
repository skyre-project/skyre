// name: AIProcess_InvokeWithAllocTag  // src: GUESS (confidence: low) (sets TLS alloc tag 0x20 around one call, passes fields +0x30/+0x48/+0x10/+0x61 of self)
// sub_14152bad0: sets TLS tag word to 0x20, calls sub_140fee650 with fields of a1, restores tag, returns result.
#include "types/Struct_14152bad0.h"
#include <windows.h>

namespace {
// Struct_14152bad0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14152bad0_rec {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
    unsigned char _pad_38[0x10];
    void* unk48;  // 48
    unsigned char _pad_50[0x11];
    unsigned char unk61;  // 61
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_14152bad0_rec) == 0x68, "Struct_14152bad0_rec layout");
}

// sub_140fee650 is BSCullingProcess::ProcessObjectArray (known name from comments)
extern "C" void* BSCullingProcess_ProcessObjectArray(void* objects /* src: GUESS (low) */, void* context /* src: GUESS (low) */,
                                                     void* owner /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */,
                                                     bool useCulling /* src: GUESS (low) */);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    // Saves the previous TLS alloc tag and installs the new one for this scope.
    TagScope(unsigned tag /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" void* sub_14152bad0(Struct_14152bad0* self /* src: GUESS (medium) */) {
    TagScope t(0x20);
    Struct_14152bad0* rec = self;  // src: GUESS (medium)
    return BSCullingProcess_ProcessObjectArray(rec->unk30, rec->unk48, rec->unk10,
                                               rec->unk61, false);
}
