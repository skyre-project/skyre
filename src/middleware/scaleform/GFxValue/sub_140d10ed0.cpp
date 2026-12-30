// name: GASObject::GASObject  // src: SCALEFORM_SDK (called from a matched function 0.912, 1 matched callees agree; declared GASObject::GASObject(GASRefCountCollector *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d10ed0: constructs object at a1 (vtables 0x141a27f20/0x141a27f68), releases old +0x30 ref, returns a1.
#include "types/GASObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140d10ed0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10ed0_v3 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d10ed0_v3) == 0x18, "Struct_140d10ed0_v3 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" char DAT_141a27f20[];
extern "C" char DAT_141a27f68[];

extern "C" GASObject* sub_140d10ed0(GASObject* self, void* parent /* src: GUESS (low) */) {
    self->pRCC = parent;
    _ReadWriteBarrier();
    self->RefCount = 1;
    _ReadWriteBarrier();
    self->pUserDataHolder = 0;
    self->pProto = 0;
    _ReadWriteBarrier();
    *(void**)self = DAT_141a27f20;
    self->objectInterfaceVtable = DAT_141a27f68;
    self->Members = 0;
    self->ResolveHandler_Flags = 0;
    self->ResolveHandler_Function = 0;
    self->ResolveHandler_LocalFrame = 0;
    self->pWatchpoints = 0;
    self->ArePropertiesSet = 0;
    _ReadWriteBarrier();
    char* volatile* pv = (char* volatile*)&self->pProto;
    Struct_140d10ed0_v3* oldPrototype = (Struct_140d10ed0_v3*)*pv;
    if (oldPrototype) {
        int unk10 = oldPrototype->refCount;
        if (unk10 & 0x3ffffff) {
            oldPrototype->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldPrototype);
        }
    }
    self->pProto = 0;
    return self;
}
