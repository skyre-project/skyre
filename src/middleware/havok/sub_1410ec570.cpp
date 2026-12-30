// name: hkScaledMoppBvTreeShape::~hkScaledMoppBvTreeShape_Base  // src: GUESS (confidence: high) (destructor body: called only by hkScaledMoppBvTreeShape::~hkScaledMoppBvTreeShape; releases its counted members and sets the vtable back)
// hkScaledMoppBvTreeShape dtor: set vtable, TLS tag scope around release of +0x70, chain to base dtor
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ec570_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ec570_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x68];
    void* childShape;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ec570_a1) == 0x78, "Struct_1410ec570_a1 layout");
}
struct RefObj;
extern "C" char DAT_141a8d948[];
extern "C" unsigned DAT_14369a278;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkpMoppBvTreeShape_dtor_41370(char* p);  // 140b41370
extern "C" void* sub_1410ec570(Struct_1410ec570_a1* self /* src: GUESS (high) */) {
    self->vtbl = hkScaledMoppBvTreeShape_vftable;
    try {
        int* slot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        int old = *slot;
        *slot = 0x39;
        RefObj* obj = (RefObj*)self->childShape;
        if (obj)
            hkReferencedObject_RemoveReference(obj);
        *slot = old;
    } catch (...) {
        throw;
    }
    return hkpMoppBvTreeShape_dtor_41370((char*)self);
}
