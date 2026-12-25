// name: GASTransformCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTransformCtorFunction's vtable 141a32090 in the GFx 3.3.94 library)
// sub_140daa7e0: calls sub_140d163b0(this); if (flags&1) { if (!(flags&4)) vcall[0x60] on DAT_143275ae0 else sub_141177a80(this,0x70) }; returns this.
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_143275ae0[];

extern "C" char* sub_140daa7e0(char* self, char flags) {
    GASFunctionObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            char* obj = *(char**)GMemory_pGlobalHeap;
            (*(void (**)(void*, char*))(*(char**)obj + 0x60))(obj, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)(self, 0x70);
    }
    return self;
}
