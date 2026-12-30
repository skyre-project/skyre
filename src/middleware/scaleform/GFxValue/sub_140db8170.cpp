// name: GASAsBroadcaster::AddListener_FnCall  // src: GUESS (confidence: low) (ActionScript addListener: gives the first argument's object to the broadcaster's listener list)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db8170 -- ActionScript native method (a1 = FnCall): resolves arg0 to an object (sub_140d0e5f0), asks the target
// (a1+0x10) vfunc +0x58 for the member at env+0xf0+0x298 and, if that is an array object (type 7), appends the object to
// it unless an equal element is already present; returns boolean true.  (Verified against the retail asm; draft kept.)
#include "types/GASEnvironment.h"
#include "types/GASValue.h"
#include "types/Struct_140d0f0b0.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140db8170_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db8170_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db8170_unk20) == 0x18, "Struct_140db8170_unk20 layout");
}

namespace {
// Struct_140db8170_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db8170_v10 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    Struct_140db8170_unk20* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    void* elements;                        // 70  src: GUESS (medium)
    unsigned int elementCount;                 // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140db8170_v10) == 0x80, "Struct_140db8170_v10 layout");
}

extern "C" long long GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASValue_SetAsObjectInterface(char* p, long long v);  // 140d0d810
extern "C" void GASArrayObject_PushBack_6cd40(char* self, char* p);  // 140d6cd40
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140db8170(GASFnCall* self /* src: GUESS (medium) */) {
    if (self->NArgs >= 1) {
        char* argumentSlot = (char*)GASFnCall_Arg((char*)self, 0);
        long long listener = GASValue_ToObjectInterface(argumentSlot, (long long)self->Env);
        char* thisPtr = (char*)self->ThisPtr;
        long long listenerRef = listener;
        GASEnvironment* environment = self->Env;
        if (thisPtr && listener) {
            char buffer[0x20];
            buffer[0] = 0;
            unsigned char ok = (*(unsigned char (**)(char*, char*, long long, char*))(*(char**)thisPtr + 0x58))(
                thisPtr, (char*)(Struct_140d67a50**)&environment->StringContext_pContext, (long long)(Struct_140d67a50*)environment->StringContext_pContext + 0x298, buffer);
            if (ok) {
                Struct_140db8170_v10* listenerValue = (Struct_140db8170_v10*)GASValue_ToObject(buffer, (long long*)environment);
                if (listenerValue) {
                    if ((*(unsigned (**)(char*))(listenerValue->objectInterface)->unk10)((char*)&listenerValue->objectInterface) == 7) {
                        int index = 0;
                        listenerValue->refCount = (listenerValue->refCount + 1) & 0x8fffffff;
                        unsigned unk78 = listenerValue->elementCount;
                        bool found = false;
                        if (unk78) {
                            do {
                                char* existingListener = (char*)((long long*)listenerValue->elements)[index];
                                if (existingListener && GASValue_ToObjectInterface(existingListener, (long long)environment) == listenerRef) {
                                    found = true;
                                    break;
                                }
                                ++index;
                            } while ((unsigned)index < unk78);
                        }
                        if (!found) {
                            char storage[0x20];
                            storage[0] = 0;
                            GASValue_SetAsObjectInterface(storage, listenerRef);
                            GASArrayObject_PushBack_6cd40((char*)listenerValue, storage);
                            GASValue_dtor(storage);
                        }
                        int unk10 = listenerValue->refCount;
                        if ((unk10 & 0x3ffffff) != 0) {
                            listenerValue->refCount = unk10 - 1;
                            GRefCountBaseGC_323_ReleaseInternal((char*)listenerValue);
                        }
                    }
                }
            }
            GASValue_dtor(buffer);
        }
        GASValue* result = self->Result;
        GASValue_DropRefs((unsigned char*)result);
        result->T = 2;
        *(unsigned char*)&result->payload = 1;
    }
}
