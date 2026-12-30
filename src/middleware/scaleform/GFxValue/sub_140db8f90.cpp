// name: GASAsBroadcaster::BroadcastMessageWithCallback  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.710, 9 matched callees agree; declared bool GASAsBroadcaster::BroadcastMessageWithCallback(GASEnvironment *,GASObjectInterface *,GASString const &,GASAsBroadcaster::InvokeCallback *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db8f90: Scaleform GFx: resolve a display object's child list for obj a2 (type-7 container) and invoke the visitor a4 on each child's resolved value.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASString.h"
#include "types/GASObjectInterface.h"
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"

namespace {
// Struct_140db8f90_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db8f90_v11 {
    unsigned char _pad_0[0x70];
    long long elements;                    // 70  src: GUESS (medium)
    unsigned int elementCount;                 // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140db8f90_v11) == 0x80, "Struct_140db8f90_v11 layout");
}

namespace {
// Struct_140db8f90_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db8f90_v17 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db8f90_v17) == 0x14, "Struct_140db8f90_v17 layout");
}

namespace {
// Struct_140db8f90_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db8f90_v18 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db8f90_v18) == 0xC, "Struct_140db8f90_v18 layout");
}

namespace {
// Struct_140db8f90_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db8f90_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    long long objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x50];
    int elementCount;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140db8f90_v9) == 0x80, "Struct_140db8f90_v9 layout");
}
extern "C" long long GASValue_ToObject(void* var, void* movie);  // 140d0e3b0
extern "C" long long GASArrayObject_ctor_6aaf0(long long mem, void* movie);  // 140d6aaf0
extern "C" void GASArrayObject_MakeDeepCopyFrom(long long self, long long heap, long long src);  // 140d6cab0
extern "C" long long GASValue_ToObjectInterface(long long item, void* movie);  // 140d0e5f0
extern "C" long long GASValue_ToASCharacter(long long item, void* movie);  // 140d0dda0
extern "C" void GASValue_ToFunction(void* var, void* out, void* movie);  // 140d0df40
extern "C" void GASValue_dtor(void* var);  // 140d0be30
extern "C" void GRefCountNTSImpl_Release(long long p);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(long long p);  // 140cf6c80

namespace {
struct Out {
    long long a;
    long long b;
    char flags;
};
struct Var {
    char b[32];
};
__forceinline void RelRef(long long p) {
    if (p) {
        int v = ((GRefCountBaseGC_323*)p)->RefCount;
        if ((v & 0x3FFFFFF) != 0) {
            ((GRefCountBaseGC_323*)p)->RefCount = v - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140db8f90(GASEnvironment* environment, GASEnvironment* pthis, GASObjectInterface* eventName, GASString* pcallback) {
    if (!pthis)
        return 0;
    Var var;
    var.b[0] = 0;
    long long ctx = *(int64_t*)&environment->StringContext_pContext;
    if ((*(unsigned char (**)(long long*, void*, long long, void*))((long long)pthis->__vftable + 0x58))((long long*)pthis, &environment->StringContext_pContext, ctx + 0x298, &var)) {
        Struct_140db8f90_v9* foundListeners = (Struct_140db8f90_v9*)GASValue_ToObject(&var, environment);
        Struct_140db8f90_v9* listenerArray = foundListeners;
        if (foundListeners) {
            if ((*(unsigned (**)(long long))(foundListeners->objectInterface + 0x10))((long long)&foundListeners->objectInterface) == 7) {
                listenerArray->refCount = (listenerArray->refCount + 1) & 0x8FFFFFFF;
                if (listenerArray->elementCount > 0) {
                    long long heap = *(long long*)&((GASGlobalContext*)(*(int64_t*)&environment->StringContext_pContext))->pHeap;
                    long long mem = (*(long long (**)(long long, long long, long long))(*(long long*)heap + 0x50))(heap, 0x98, 0);
                    Struct_140db8f90_v11* object = (Struct_140db8f90_v11*)(mem ? GASArrayObject_ctor_6aaf0(mem, environment) : 0);
                    GASArrayObject_MakeDeepCopyFrom((long long)object, *(long long*)&((GASGlobalContext*)(*(int64_t*)&environment->StringContext_pContext))->pHeap, (long long)listenerArray);
                    unsigned index = 0;
                    if (object->elementCount) {
                        unsigned unk78 = object->elementCount;
                        do {
                            long long arr = object->elements;
                            char* listenerSlot = ((char**)arr)[(int)index];
                            if (listenerSlot) {
                                long long* listenerInterface = (long long*)GASValue_ToObjectInterface((long long)listenerSlot, environment);
                                if (listenerInterface) {
                                    Struct_140db8f90_v17* listenerFunction = 0;
                                    Struct_140db8f90_v18* listenerCharacter = 0;
                                    if (*listenerSlot == 7) {
                                        listenerCharacter = (Struct_140db8f90_v18*)GASValue_ToASCharacter((long long)listenerSlot, environment);
                                        if (listenerCharacter)
                                            ++listenerCharacter->refCount;
                                    } else {
                                        listenerFunction = (Struct_140db8f90_v17*)GASValue_ToObject(listenerSlot, environment);
                                        if (listenerFunction)
                                            listenerFunction->refCount = (listenerFunction->refCount + 1) & 0x8FFFFFFF;
                                    }
                                    Var callbackSlot;
                                    callbackSlot.b[0] = 0;
                                    Out o;
                                    if ((*(unsigned char (**)(long long*, void*, long long, void*))(*listenerInterface + 0x58))(listenerInterface, &environment->StringContext_pContext, (long long)eventName, &callbackSlot)) {
                                        GASValue_ToFunction(&callbackSlot, &o, environment);
                                        if (o.a) {
                                            (*(void (**)(long long, void*, void*, void*))((long long)pcallback->pNode + 8))((long long)pcallback, environment, listenerInterface, &o);
                                        }
                                        char fl = o.flags;
                                        if ((fl & 2) == 0)
                                            RelRef(o.a);
                                        fl = o.flags;
                                        o.a = 0;
                                        if ((fl & 1) == 0)
                                            RelRef(o.b);
                                        o.b = 0;
                                    }
                                    GASValue_dtor(&callbackSlot);
                                    if (listenerCharacter)
                                        GRefCountNTSImpl_Release((long long)listenerCharacter);
                                    RelRef((long long)listenerFunction);
                                }
                            }
                            ++index;
                        } while (index < unk78);
                    }
                    RelRef((long long)object);
                }
                RelRef((long long)listenerArray);
            }
        }
    }
    GASValue_dtor(&var);
    return 1;
}
