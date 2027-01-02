// name: GASObject::GASObject  // src: SCALEFORM_SDK (called from a matched function 0.912, 1 matched callees agree; declared GASObject::GASObject(GASRefCountCollector *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d10ed0: constructs object at a1 (vtables 0x141a27f20/0x141a27f68), releases old +0x30 ref, returns a1.
#include "types/GASObject.h"
#include "types/GRefCountBaseGC_323.h"
#include <windows.h>
#include <intrin.h>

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
    GRefCountBaseGC_323* oldPrototype = (GRefCountBaseGC_323*)*pv;
    if (oldPrototype) {
        int unk10 = oldPrototype->RefCount;
        if (unk10 & 0x3ffffff) {
            oldPrototype->RefCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldPrototype);
        }
    }
    self->pProto = 0;
    return self;
}
