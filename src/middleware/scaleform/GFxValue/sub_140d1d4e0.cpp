// name: GASGlobalContext::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable 141a28d10, runs the destructor and by the flags frees 0x568 bytes)
// sub_140d1d4e0: scalar deleting destructor for vtable 0x141a28d10 (object size 0x568)
#include "types/GVClass_141a290c0.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a28d10.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d1d4e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1d4e0_self {
    unsigned char _pad_0[0x10];
    unsigned char builtinStrings[0x4F0];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char prototypes[0x8];          // 500  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk508[0x8];          // 508  src: SHAPE (embedded object: address only)
    unsigned char registeredClasses[0x50];         // 510  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk560[0x8];          // 560  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d1d4e0_self) == 0x568, "Struct_140d1d4e0_self layout");
}

extern "C" char DAT_141a28d10[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GHashSetBase_dtor_1c880(void* a);  // 140d1c880
extern "C" void GHashSetBase_dtor_1c910(void* a);  // 140d1c910
extern "C" void GHashSetBase_dtor_1c9c0(void* a);  // 140d1c9c0
extern "C" void GHashSetBase_dtor_1cae0(void* a);  // 140d1cae0
extern "C" void GASStringBuiltinManager_dtor(void* a);  // 140d77c80
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a28d10* sub_140d1d4e0(GVClass_141a28d10* self, char flags) {
    *(void**)self = GASGlobalContext_vftable;
    GHashSetBase_dtor_1c880(((Struct_140d1d4e0_self*)self)->unk560);
    GVClass_141a290c0* unk550 = self->globalObject;
    if (unk550) {
        int unk10 = unk550->refCount;
        if ((unk10 & 0x3ffffff) != 0) {
            unk550->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk550);
        }
    }
    GHashSetBase_dtor_1c910(&self->classRegistrations);
    GHashSetBase_dtor_1c9c0(&self->registeredClasses);
    GHashSetBase_dtor_1cae0(&self->unk500);
    GASStringBuiltinManager_dtor(((Struct_140d1d4e0_self*)self)->builtinStrings);
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x568);
    }
    return self;
}
