// name: GASObjectInterface::~GASObjectInterface  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.896, 1 matched callees agree; declared GASObjectInterface::~GASObjectInterface(void))
#include "types/GMemoryHeap.h"
#include "types/GASObjectInterface.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d117b0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d117b0_q {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d117b0_q) == 0x18, "Struct_140d117b0_q layout");
}

namespace {
// Struct_140d117b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d117b0_p {
    void* userData;                        // 00  src: GUESS (medium)
    void* userHandle;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d117b0_p) == 0x10, "Struct_140d117b0_p layout");
}
extern "C" char DAT_141a27e60[];
extern "C" char* DAT_143275ae0;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void sub_140cf8160(char* a, char* b, char* c, char* d);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d117b0(GASObjectInterface* self) {
    Struct_140d117b0_p* p = (Struct_140d117b0_p*)(*(void**)&self->pUserDataHolder);
    char r = 0;
    *(char**)self = DAT_141a27e60;
    if (p) {
        char* userHandle = (char*)p->userHandle;
        if (userHandle) {
            sub_140cf8160(userHandle, 0, 0, 0);
            (*(void (**)(char*, char*, void*))(*(char**)p->userHandle + 8))((char*)p->userHandle, (char*)p->userData, self);
            p = (Struct_140d117b0_p*)(*(void**)&self->pUserDataHolder);
        }
        r = ((char (*)(GMemoryHeap*, char*))((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free)((GMemoryHeap*)GMemory_pGlobalHeap, (char*)p);
    }
    Struct_140d117b0_q* q = (Struct_140d117b0_q*)(*(void**)&self->pProto);
    if (q) {
        unsigned v = q->refCount;
        if (v & 0x3ffffff) {
            q->refCount = v - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)q);
        }
    }
    return r;
}
