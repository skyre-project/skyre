// name: GASStringProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASStringProto's vtable 141a334f8 in the GFx 3.3.94 library)
// sub_140db3210: object ctor/dtor with vtable resets, refcount release at +0x68, optional virtual teardown or sized free
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GASStringNode.h"
#include "types/GVClass_141a334f8.h"
#include "global_names.h"  // global names

struct Obj;
struct Rec;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" char vtbl_141a33400[];
extern "C" char vtbl_141a33448[];
extern "C" char vtbl_141a334f0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a334f8* sub_140db3210(GVClass_141a334f8* self, unsigned flags) {
    *(char**)self = vtbl_141a33400;
    self->unk20 = vtbl_141a33448;
    self->unk70 = vtbl_141a334f0;
    GASPrototypeBase_dtor((Rec*)&self->unk70);
    GASStringNode* unk68 = (GASStringNode*)self->unk68;
    if (--unk68->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)unk68);
    GASObject_dtor((char*)self);
    gfx::FinishDelete(self, flags, 0xB0);
    return self;
}
