// name: GASMovieClipObject::GASMovieClipObject  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 3 matched callees agree; declared GASMovieClipObject::GASMovieClipObject(GASEnvironment *))
// sub_140d5d800: allocate 0x78-byte object via vcall, init sub-objects, vtable stores, zero tail fields.
#include "types/GASMovieClipObject.h"
#include "types/GASObject.h"
#include "types/Struct_140d16ab0.h"
#include "types/GASEnvironment.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140d5d800_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140d5d800_v4 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    unsigned long long spriteProxy;           // 68  src: GUESS (medium)
    unsigned short buttonEventMask;               // 70  src: GUESS (medium)
    unsigned char hasButtonHandlers;                // 72  src: GUESS (low)
    unsigned char _pad_73[0x5];
};
static_assert(sizeof(Struct_140d5d800_v4) == 0x78, "Struct_140d5d800_v4 layout");
}

extern "C" char DAT_141a2bf30[];
extern "C" char DAT_141a2bf78[];
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" GASObject* GASGlobalContext_GetActualPrototype(void* a, void* b, unsigned int c);  // 140d27540
extern "C" void GASMovieClipObject_Set_proto(void* self, void* src, void* r8);  // 140d672c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d5d800(GASMovieClipObject* a1, void** environment /* src: GUESS (medium) */) {
    GASEnvironment* p = (GASEnvironment*)environment;
    Struct_140d16ab0* f0 = (Struct_140d16ab0*)(*(int64_t*)&p->StringContext_pContext);
    void* o = f0->heap;
    void* result = (*(void* (**)(void*, unsigned int, unsigned int))(*(char**)o + 0x50))(o, 0x78u, 0u);
    Struct_140d5d800_v4* clipObject = (Struct_140d5d800_v4*)result;
    if (result) {
        GASObject_ctor_10f50((void**)clipObject, (char*)environment);
        clipObject->__vftable = DAT_141a2bf30;
        clipObject->objectInterfaceVtable = DAT_141a2bf78;
        clipObject->spriteProxy = 0;
        clipObject->buttonEventMask = 0;
        clipObject->hasButtonHandlers = 0;
        GASObject* protoObj = GASGlobalContext_GetActualPrototype((void*)(*(int64_t*)&p->StringContext_pContext), environment, 6u);
        GASMovieClipObject_Set_proto(&clipObject->objectInterfaceVtable, &p->StringContext_pContext, protoObj);
        return clipObject;
    }
    return result;
}
