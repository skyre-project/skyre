// name: ahkpBreakableConstraintData::ahkpBreakableConstraintData  // src: GUESS (confidence: medium) (constructor under allocation tag 0x32 that takes a counted reference to the wrapped constraint data)
#include "types/hkpConstraintData.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410bbd70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bbd70_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0x17];
    void* unk30;                        // 30
    short unk38;                        // 38
    short unk3A;                        // 3A
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1410bbd70_a1) == 0x40, "Struct_1410bbd70_a1 layout");
}
// sub_1410bbd70: swap ref at +0x30 under TLS tag 0x32, copy two words from vcall out-param, call sub_140b70360.
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    explicit TagScope(int* q) : p(q), old(*q) { *q = 0x32; }
    ~TagScope() { *p = old; }
};
}

extern "C" char* sub_1410bbd70(Struct_1410bbd70_a1* self, RefObj* object /* src: GUESS (low) */) {
    char* tls = *(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
    TagScope tg((int*)(tls + 0x768));
    if (object)
        hkReferencedObject_AddReference((char*)object);
    RefObj* unk30 = (RefObj*)self->unk30;
    if (unk30)
        hkReferencedObject_RemoveReference(unk30);
    self->unk30 = object;
    short buf[4];
    ((hkpConstraintData*)object)->getRuntimeInfo(1, buf);
    self->unk38 = buf[0];
    self->unk3A = buf[2];
    return hkpBridgeConstraintAtom_init((char*)&self->unk18, (char*)self);
}
