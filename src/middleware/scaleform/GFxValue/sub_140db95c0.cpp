// name: GASAsBroadcaster::InitializeInstance  // src: GUESS (confidence: medium) (gives an object the broadcaster functions and a new _listeners array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db95c0: null-check a2, register via sub_140d1d920, vtable-dispatch allocation/callback with scratch guard, release refcount on v5.
#include "types/GVClass_141a2c670.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140db95c0_stringContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140db95c0_stringContext {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140db95c0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db95c0_v6 {
    unsigned char _pad_0[0x298];
    unsigned char listenersName[0x8];  // 298  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140db95c0_v6) == 0x2A0, "Struct_140db95c0_v6 layout");
}
extern "C" char DAT_141a34660[];
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aba0(char* a, char* b);  // 140d6aba0

extern "C" char sub_140db95c0(long long* stringContext /* src: GUESS (medium) */, long long* pobj /* src: GUESS (medium) */) {
    if (!pobj)
        return 0;
    GASNameFunction_AddConstMembers((void**)pobj, stringContext, (long long*)GASAsBroadcaster_FunctionTable, 1);
    char* obj = ((Struct_140db95c0_stringContext*)(*stringContext))->heap;
    char* arrayMemory = (*(char* (**)(void*, unsigned int, int))(*(char**)obj + 0x50))(obj, 0x98, 0);
    GVClass_141a2c670* arrayObject;
    if (arrayMemory)
        arrayObject = GASArrayObject_ctor_6aba0(arrayMemory, (char*)stringContext);
    else
        arrayObject = 0;
    Struct_140db95c0_v6* globalContext = (Struct_140db95c0_v6*)*stringContext;
    char* objectVtable = (char*)*pobj;
    unsigned char flag = 1;
    unsigned char out[32];
    unsigned char* value = GASValue_ctor_0bb00(out, (char*)arrayObject);
    (*(void (**)(void*, void*, char*, unsigned char*, unsigned char*))(objectVtable + 0x50))(pobj, stringContext, (char*)&globalContext->listenersName, value, &flag);
    GASValue_dtor((char*)out);
    if (arrayObject) {
        int unk10 = arrayObject->refCount;
        if ((unk10 & 0x3FFFFFF) != 0) {
            arrayObject->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)arrayObject);
        }
    }
    return 1;
}
