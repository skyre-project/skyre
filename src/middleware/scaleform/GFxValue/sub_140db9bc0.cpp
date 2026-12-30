// name: GASAsBroadcaster::RemoveListener  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.762, 2 matched callees agree; declared bool GASAsBroadcaster::RegisterSink(GASEnvironment *,GASObjectInterface *,GASObjectInterface *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db9bc0: vcall-guarded node lookup at a1+0xf0, refcount adjust, list unlink, release.
#include "types/GASObjectInterface.h"
#include "types/GASEnvironment.h"
#include <stdint.h>

namespace {
// Struct_140db9bc0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db9bc0_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db9bc0_unk20) == 0x18, "Struct_140db9bc0_unk20 layout");
}

namespace {
// Struct_140db9bc0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db9bc0_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    Struct_140db9bc0_unk20* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    void* elements;                        // 70  src: GUESS (medium)
    int elementCount;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140db9bc0_v8) == 0x80, "Struct_140db9bc0_v8 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" void GASArrayObject_RemoveElements(char* self, int idx, int flag);  // 140d6d290

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140db9bc0(GASEnvironment* environment, GASEnvironment* pthis, GASObjectInterface* plistener) {
    if (pthis && plistener) {
        long long vftable = (long long)pthis->__vftable;
        long long globalContext = (int64_t)environment->StringContext_pContext;
        unsigned int lookupBuffer[10];
        *(char*)lookupBuffer = 0;
        if ((*(unsigned char (**)(long long*, char*, long long, unsigned int*, int))(vftable + 0x58))(
                (long long*)pthis, (char*)&environment->StringContext_pContext, globalContext + 0x298, lookupBuffer, 0)) {
            Struct_140db9bc0_v8* listenerList = (Struct_140db9bc0_v8*)GASValue_ToObject((char*)lookupBuffer, (long long*)environment);
            Struct_140db9bc0_v8* object = listenerList;
            char result;
            unsigned int unk10;
            if (listenerList) {
                if ((*(int (**)(char*))(object->objectInterface)->unk10)((char*)&object->objectInterface) == 7) {
                    unk10 = (object->refCount + 1) & 0x8fffffffu;
                    object->refCount = unk10;
                    int start = object->elementCount - 1;
                    long long lastIndex = start;
                    if (start >= 0) {
                        for (;;) {
                            char* listenerEntry = (char*)((long long*)object->elements)[lastIndex];
                            if (listenerEntry) {
                                if (GASValue_ToObjectInterface(listenerEntry, (long long)environment) == (long long)plistener)
                                    break;
                            }
                            --start;
                            if (--lastIndex < 0) {
                                unk10 = object->refCount;
                                goto LABEL_11;
                            }
                        }
                        GASArrayObject_RemoveElements((char*)object, start, 1);
                        unsigned int refCount = object->refCount;
                        if (refCount & 0x3ffffff) {
                            object->refCount = refCount - 1;
                            GRefCountBaseGC_323_ReleaseInternal((char*)object);
                        }
                        result = 1;
                        goto LABEL_14;
                    }
                LABEL_11:
                    if (unk10 & 0x3ffffff) {
                        object->refCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)object);
                    }
                }
            }
            result = 0;
        LABEL_14:
            GASValue_dtor((char*)lookupBuffer);
            return result;
        }
        GASValue_dtor((char*)lookupBuffer);
        return 0;
    }
    return 0;
}
