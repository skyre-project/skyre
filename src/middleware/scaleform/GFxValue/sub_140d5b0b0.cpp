// name: GASPrototype<GASMovieClipObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASMovieClipObject,GASEnvironment>'s vtable 141a2c020 in the GFx 3.3.94 library)
// Deleting destructor for class with 3 vtables: member dtor at +0x78, refcount release at +0x68, optional free (size 0xB8).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2c020.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d5b0b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d5b0b0_self {
    unsigned char _pad_0[0x78];
    unsigned char prototypeBase[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5b0b0_self) == 0x80, "Struct_140d5b0b0_self layout");
}
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a2c020[];
extern "C" char DAT_141a2c068[];
extern "C" char DAT_141a2c110[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a2c020* sub_140d5b0b0(GVClass_141a2c020* self, unsigned char flags) {
    *(void**)self = DAT_141a2c020;
    self->unk20 = DAT_141a2c068;
    char* sub = (char*)((Struct_140d5b0b0_self*)self)->prototypeBase;
    *(void**)sub = DAT_141a2c110;
    GASPrototypeBase_dtor((Rec*)sub);
    int* rc = (int*)self->unk68;
    if (rc) {
        if (--*rc == 0) {
            void* mgr = GMemory_pGlobalHeap;
            void** vt = *(void***)mgr;
            ((void (*)(void*, void*))vt[12])(mgr, rc);
        }
    }
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            void* mgr = GMemory_pGlobalHeap;
            void** vt = *(void***)mgr;
            ((void (*)(void*, void*))vt[12])(mgr, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0xB8);
    }
    return self;
}
